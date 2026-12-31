/**
 * RNC Method 1 Packer - ported from PHP (based on decompiled ProPack source)
 * Usage: rnc_pack <input> <output>
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>

// ===================== CRC-16 =====================

static const uint16_t CRC_TABLE[256] = {
    0x0000,0xC0C1,0xC181,0x0140,0xC301,0x03C0,0x0280,0xC241,
    0xC601,0x06C0,0x0780,0xC741,0x0500,0xC5C1,0xC481,0x0440,
    0xCC01,0x0CC0,0x0D80,0xCD41,0x0F00,0xCFC1,0xCE81,0x0E40,
    0x0A00,0xCAC1,0xCB81,0x0B40,0xC901,0x09C0,0x0880,0xC841,
    0xD801,0x18C0,0x1980,0xD941,0x1B00,0xDBC1,0xDA81,0x1A40,
    0x1E00,0xDEC1,0xDF81,0x1F40,0xDD01,0x1DC0,0x1C80,0xDC41,
    0x1400,0xD4C1,0xD581,0x1540,0xD701,0x17C0,0x1680,0xD641,
    0xD201,0x12C0,0x1380,0xD341,0x1100,0xD1C1,0xD081,0x1040,
    0xF001,0x30C0,0x3180,0xF141,0x3300,0xF3C1,0xF281,0x3240,
    0x3600,0xF6C1,0xF781,0x3740,0xF501,0x35C0,0x3480,0xF441,
    0x3C00,0xFCC1,0xFD81,0x3D40,0xFF01,0x3FC0,0x3E80,0xFE41,
    0xFA01,0x3AC0,0x3B80,0xFB41,0x3900,0xF9C1,0xF881,0x3840,
    0x2800,0xE8C1,0xE981,0x2940,0xEB01,0x2BC0,0x2A80,0xEA41,
    0xEE01,0x2EC0,0x2F80,0xEF41,0x2D00,0xEDC1,0xEC81,0x2C40,
    0xE401,0x24C0,0x2580,0xE541,0x2700,0xE7C1,0xE681,0x2640,
    0x2200,0xE2C1,0xE381,0x2340,0xE101,0x21C0,0x2080,0xE041,
    0xA001,0x60C0,0x6180,0xA141,0x6300,0xA3C1,0xA281,0x6240,
    0x6600,0xA6C1,0xA781,0x6740,0xA501,0x65C0,0x6480,0xA441,
    0x6C00,0xACC1,0xAD81,0x6D40,0xAF01,0x6FC0,0x6E80,0xAE41,
    0xAA01,0x6AC0,0x6B80,0xAB41,0x6900,0xA9C1,0xA881,0x6840,
    0x7800,0xB8C1,0xB981,0x7940,0xBB01,0x7BC0,0x7A80,0xBA41,
    0xBE01,0x7EC0,0x7F80,0xBF41,0x7D00,0xBDC1,0xBC81,0x7C40,
    0xB401,0x74C0,0x7580,0xB541,0x7700,0xB7C1,0xB681,0x7640,
    0x7200,0xB2C1,0xB381,0x7340,0xB101,0x71C0,0x7080,0xB041,
    0x5000,0x90C1,0x9181,0x5140,0x9301,0x53C0,0x5280,0x9241,
    0x9601,0x56C0,0x5780,0x9741,0x5500,0x95C1,0x9481,0x5440,
    0x9C01,0x5CC0,0x5D80,0x9D41,0x5F00,0x9FC1,0x9E81,0x5E40,
    0x5A00,0x9AC1,0x9B81,0x5B40,0x9901,0x59C0,0x5880,0x9841,
    0x8801,0x48C0,0x4980,0x8941,0x4B00,0x8BC1,0x8A81,0x4A40,
    0x4E00,0x8EC1,0x8F81,0x4F40,0x8D01,0x4DC0,0x4C80,0x8C41,
    0x4400,0x84C1,0x8581,0x4540,0x8701,0x47C0,0x4680,0x8641,
    0x8201,0x42C0,0x4380,0x8341,0x4100,0x81C1,0x8081,0x4040,
};

static uint16_t rnc_crc16(const uint8_t *data, size_t len) {
    uint16_t crc = 0;
    for (size_t i = 0; i < len; i++) {
        crc = CRC_TABLE[(crc & 0xFF) ^ data[i]] ^ (crc >> 8);
    }
    return crc;
}

// ===================== Packer State =====================

typedef struct {
    uint8_t *output;
    size_t   output_size;
    size_t   output_cap;

    uint32_t pack_token;
    int      bit_count;

    uint8_t *tmp_data;
    size_t   tmp_size;
    size_t   tmp_cap;
} RNCPacker;

static void packer_init(RNCPacker *p) {
    p->output_cap = 65536;
    p->output = (uint8_t*)malloc(p->output_cap);
    p->output_size = 0;
    p->pack_token = 0;
    p->bit_count = 0;
    p->tmp_cap = 4096;
    p->tmp_data = (uint8_t*)malloc(p->tmp_cap);
    p->tmp_size = 0;
}

static void packer_free(RNCPacker *p) {
    free(p->output);
    free(p->tmp_data);
}

static void packer_grow_output(RNCPacker *p, size_t need) {
    while (p->output_size + need > p->output_cap) {
        p->output_cap *= 2;
        p->output = (uint8_t*)realloc(p->output, p->output_cap);
    }
}

static void packer_grow_tmp(RNCPacker *p, size_t need) {
    while (p->tmp_size + need > p->tmp_cap) {
        p->tmp_cap *= 2;
        p->tmp_data = (uint8_t*)realloc(p->tmp_data, p->tmp_cap);
    }
}

static void writeToOutput(RNCPacker *p, uint8_t byte) {
    packer_grow_output(p, 1);
    p->output[p->output_size++] = byte;
}

static void writeLiteralByte(RNCPacker *p, uint8_t byte) {
    if (p->bit_count) {
        packer_grow_tmp(p, 1);
        p->tmp_data[p->tmp_size++] = byte;
    } else {
        writeToOutput(p, byte);
    }
}

static void writeBits(RNCPacker *p, uint32_t value, int count) {
    for (int i = 0; i < count; i++) {
        p->pack_token >>= 1;
        if (value & 1) {
            p->pack_token |= 0x8000;
        }
        value >>= 1;
        p->bit_count++;

        if (p->bit_count == 16) {
            writeToOutput(p, (uint8_t)(p->pack_token & 0xFF));
            writeToOutput(p, (uint8_t)((p->pack_token >> 8) & 0xFF));

            for (size_t j = 0; j < p->tmp_size; j++) {
                writeToOutput(p, p->tmp_data[j]);
            }
            p->tmp_size = 0;

            p->bit_count = 0;
            p->pack_token = 0;
        }
    }
}

static void packer_finalize(RNCPacker *p) {
    if (p->bit_count > 0) {
        p->pack_token >>= (16 - p->bit_count);
    }

    if (p->bit_count || p->tmp_size) {
        writeToOutput(p, (uint8_t)(p->pack_token & 0xFF));
    }

    if (p->bit_count > 8 || p->tmp_size) {
        writeToOutput(p, (uint8_t)((p->pack_token >> 8) & 0xFF));
    }

    for (size_t j = 0; j < p->tmp_size; j++) {
        writeToOutput(p, p->tmp_data[j]);
    }
    p->tmp_size = 0;
}

// ===================== Huffman =====================

static int bits_count(uint32_t value) {
    int count = 1;
    while (value >>= 1) count++;
    return count;
}

static uint32_t inverse_bits(uint32_t value, int count) {
    uint32_t result = 0;
    while (count--) {
        result <<= 1;
        if (value & 1) result |= 1;
        value >>= 1;
    }
    return result;
}

typedef struct {
    uint32_t l1;        // frequency
    uint32_t l2;        // linked list next (0xFFFF = end)
    uint32_t l3;        // canonical code (bit-reversed)
    int      bit_depth; // code length
} HufEntry;

static void buildHufTable(HufEntry *table, int count) {
    int d4 = 0;
    int ve = 0;
    for (int i = 0; i < count; i++) {
        if (table[i].l1) {
            d4++;
            ve = i;
        }
    }
    if (!d4) return;
    if (d4 == 1) {
        table[ve].bit_depth++;
        return;
    }

    while (1) {
        uint32_t d6 = 0xFFFFFFFF;
        uint32_t d5 = 0xFFFFFFFF;
        int v20 = -1;
        int v21 = -1;

        for (int i = 0; i < count; i++) {
            if (table[i].l1) {
                if (table[i].l1 < d5) {
                    d6 = d5; v21 = v20;
                    d5 = table[i].l1; v20 = i;
                } else if (table[i].l1 < d6) {
                    d6 = table[i].l1; v21 = i;
                }
            }
        }

        if (d5 == 0xFFFFFFFF || d6 == 0xFFFFFFFF) break;

        table[v20].l1 += table[v21].l1;
        table[v21].l1 = 0;
        table[v20].bit_depth++;

        int idx = v20;
        while (table[idx].l2 != 0xFFFF) {
            idx = (int)table[idx].l2;
            table[idx].bit_depth++;
        }
        table[idx].l2 = (uint32_t)v21;
        table[v21].bit_depth++;

        idx = v21;
        while (table[idx].l2 != 0xFFFF) {
            idx = (int)table[idx].l2;
            table[idx].bit_depth++;
        }
    }

    // Assign canonical codes
    uint32_t val = 0;
    uint32_t div = 0x80000000u;
    for (int bitsCount = 1; bitsCount <= 16; bitsCount++) {
        for (int i = 0; i < count; i++) {
            if (table[i].bit_depth == bitsCount) {
                table[i].l3 = inverse_bits(val / div, bitsCount);
                val += div;
            }
        }
        div >>= 1;
    }
}

static void encodeHufTable(RNCPacker *p, HufEntry *table, int count) {
    int cnt = count;
    while (cnt > 0 && table[cnt - 1].bit_depth == 0) cnt--;
    writeBits(p, (uint32_t)cnt, 5);
    for (int i = 0; i < cnt; i++) {
        writeBits(p, (uint32_t)table[i].bit_depth, 4);
    }
}

static void encodeValue(RNCPacker *p, HufEntry *table, uint32_t value) {
    int bits;
    if (value > 1) {
        bits = bits_count(value);
    } else {
        bits = (int)value;
    }
    writeBits(p, table[bits].l3, table[bits].bit_depth);
    if (bits > 1) {
        writeBits(p, value - (1u << (bits - 1)), bits - 1);
    }
}

static void updateBitsTable(HufEntry *table, uint32_t value) {
    if (value <= 1) {
        table[value].l1++;
    } else {
        table[bits_count(value)].l1++;
    }
}

// ===================== LZ77 Matching =====================

#define RNC_MAX_DIST 0x3FFF

typedef struct {
    int count;
    int offset;
} Match;

static int findBestMatch(const uint8_t *data, int pos, int endPos, const int *prevTable, Match *out) {
    int bestLen = 1;
    int bestDist = 0;
    int maxLen = endPos - pos;
    if (maxLen > 0xFFFF) maxLen = 0xFFFF;
    if (maxLen < 2) return 0;

    int searchStart = pos - RNC_MAX_DIST;
    if (searchStart < 0) searchStart = 0;

    int i = prevTable[pos];
    while (i >= searchStart) {
        if (bestLen < 2 || data[i + bestLen] == data[pos + bestLen]) {
            int len = 2;
            while (len < maxLen && data[i + len] == data[pos + len]) len++;
            if (len > bestLen) {
                bestLen = len;
                bestDist = pos - i;
                if (bestLen >= maxLen) break;
            }
        }
        i = prevTable[i];
    }

    if (bestLen >= 2) {
        out->count  = bestLen;
        out->offset = bestDist;
        return 1;
    }
    return 0;
}

// ===================== Command list =====================

typedef struct {
    int lit_len;
    int match_count;
    int match_offset;
} Cmd;

// ===================== Main Packing =====================

#define RAW_TABLE_SIZE 32
#define LEN_TABLE_SIZE 32
#define POS_TABLE_SIZE 32

static void huf_init(HufEntry *table, int count) {
    for (int i = 0; i < count; i++) {
        table[i].l1 = 0;
        table[i].l2 = 0xFFFF;
        table[i].l3 = 0;
        table[i].bit_depth = 0;
    }
}

// Returns packed body in allocated buffer, sets *out_size and *out_chunks.
// Caller must free the returned buffer.
static uint8_t *packWithBlockSize(
    const uint8_t *data, int dataLen,
    int packBlockSize,
    const int *prevTable,
    int len2Threshold,
    size_t *out_size,
    int *out_chunks)
{
    RNCPacker packer;
    packer_init(&packer);

    int chunksCount = 0;
    int inputPos = 0;

    writeBits(&packer, 0, 2); // lock bits

    // Max commands per chunk: 0xFFFE + 1 terminal
    int cmds_cap = 0x10000;
    Cmd *commands = (Cmd*)malloc(cmds_cap * sizeof(Cmd));

    while (inputPos < dataLen) {
        HufEntry rawTable[RAW_TABLE_SIZE];
        HufEntry lenTable[LEN_TABLE_SIZE];
        HufEntry posTable[POS_TABLE_SIZE];
        huf_init(rawTable, RAW_TABLE_SIZE);
        huf_init(lenTable, LEN_TABLE_SIZE);
        huf_init(posTable, POS_TABLE_SIZE);

        int cmds_count = 0;
        int pos = inputPos;
        int chunkEnd = inputPos + packBlockSize;
        if (chunkEnd > dataLen) chunkEnd = dataLen;
        int litLen = 0;
        int v17 = 0;

        while (pos < chunkEnd - 1 && v17 < 0xFFFE) {
            Match match;
            int found = findBestMatch(data, pos, chunkEnd, prevTable, &match);

            if (found && pos + match.count <= chunkEnd) {
                if (match.count == 2 && match.offset > len2Threshold) {
                    pos++; litLen++;
                    continue;
                }
                // Lazy matching
                if (pos + 1 < chunkEnd - 1 && match.count < 0xFFFF) {
                    Match nextMatch;
                    if (findBestMatch(data, pos + 1, chunkEnd, prevTable, &nextMatch)
                        && nextMatch.count > match.count)
                    {
                        pos++; litLen++;
                        continue;
                    }
                }

                updateBitsTable(rawTable, (uint32_t)litLen);
                updateBitsTable(posTable, (uint32_t)(match.count - 2));
                updateBitsTable(lenTable, (uint32_t)(match.offset - 1));

                commands[cmds_count].lit_len      = litLen;
                commands[cmds_count].match_count  = match.count;
                commands[cmds_count].match_offset = match.offset;
                cmds_count++;

                pos  += match.count;
                litLen = 0;
                v17++;
            } else {
                pos++;
                litLen++;
            }
        }

        litLen += chunkEnd - pos;
        updateBitsTable(rawTable, (uint32_t)litLen);
        commands[cmds_count].lit_len      = litLen;
        commands[cmds_count].match_count  = 0;
        commands[cmds_count].match_offset = 0;
        cmds_count++;
        v17++;

        buildHufTable(rawTable, RAW_TABLE_SIZE);
        buildHufTable(lenTable, LEN_TABLE_SIZE);
        buildHufTable(posTable, POS_TABLE_SIZE);

        encodeHufTable(&packer, rawTable, RAW_TABLE_SIZE);
        encodeHufTable(&packer, lenTable, LEN_TABLE_SIZE);
        encodeHufTable(&packer, posTable, POS_TABLE_SIZE);

        writeBits(&packer, (uint32_t)v17, 16);

        int readPos = inputPos;
        for (int cmdIdx = 0; cmdIdx < v17; cmdIdx++) {
            Cmd *cmd = &commands[cmdIdx];

            encodeValue(&packer, rawTable, (uint32_t)cmd->lit_len);

            for (int j = 0; j < cmd->lit_len; j++) {
                writeLiteralByte(&packer, data[readPos++]);
            }

            if (cmdIdx < v17 - 1) {
                encodeValue(&packer, lenTable, (uint32_t)(cmd->match_offset - 1));
                encodeValue(&packer, posTable, (uint32_t)(cmd->match_count - 2));
                readPos += cmd->match_count;
            }
        }

        inputPos = readPos;
        chunksCount++;
    }

    packer_finalize(&packer);
    free(commands);

    // Transfer ownership
    uint8_t *result = packer.output;
    *out_size   = packer.output_size;
    *out_chunks = chunksCount;
    free(packer.tmp_data);
    // Don't free packer.output — we return it
    return result;
}

static int rncPack(const char *inputFile, const char *outputFile) {
    // Read input
    FILE *fp = fopen(inputFile, "rb");
    if (!fp) { fprintf(stderr, "Cannot open input: %s\n", inputFile); return -1; }
    fseek(fp, 0, SEEK_END);
    long dataLen = ftell(fp);
    rewind(fp);
    uint8_t *data = (uint8_t*)malloc((size_t)dataLen);
    fread(data, 1, (size_t)dataLen, fp);
    fclose(fp);

    printf("Input: %s, size: %ld\n", inputFile, dataLen);

    // Build 2-byte hash chain
    int *prevTable = (int*)malloc((size_t)dataLen * sizeof(int));
    for (int i = 0; i < dataLen; i++) prevTable[i] = -1;

    // hashHead: 65536 entries
    int *hashHead = (int*)malloc(65536 * sizeof(int));
    for (int i = 0; i < 65536; i++) hashHead[i] = -1;

    for (int i = 0; i < dataLen - 1; i++) {
        int key = (int)data[i] | ((int)data[i + 1] << 8);
        prevTable[i] = hashHead[key];
        hashHead[key] = i;
    }
    free(hashHead);

    // Block sizes to try
    int blockSizes[] = {
        7000,8000,9000,9400,9600,9700,9800,9900,10000,10200,10400,
        10700,11000,11500,12000,12500,13000,14000,16000,(int)dataLen,
        (int)((dataLen+0)/1), (int)((dataLen+1)/2), (int)((dataLen+2)/3),
        (int)((dataLen+3)/4), (int)((dataLen+4)/5), (int)((dataLen+5)/6),
        (int)((dataLen+6)/7), (int)((dataLen+7)/8)
    };
    int thresholds[] = {128, 256, 512, 1024};
    int numThresh = 4;

    // Deduplicate and sort block sizes
    int numBS = (int)(sizeof(blockSizes) / sizeof(blockSizes[0]));
    // Simple insertion sort + dedup
    for (int i = 1; i < numBS; i++) {
        int key = blockSizes[i], j = i - 1;
        while (j >= 0 && blockSizes[j] > key) { blockSizes[j+1] = blockSizes[j]; j--; }
        blockSizes[j+1] = key;
    }
    // Remove duplicates and zeros
    int uniqBS[64]; int uniqCount = 0;
    for (int i = 0; i < numBS; i++) {
        if (blockSizes[i] < 1) continue;
        if (uniqCount == 0 || uniqBS[uniqCount-1] != blockSizes[i]) {
            uniqBS[uniqCount++] = blockSizes[i];
        }
    }

    uint8_t *bestBody   = NULL;
    size_t   bestSize   = 0;
    int      bestChunks = 0;
    int      bestBS     = 0;
    int      bestThresh = 0;

    for (int ti = 0; ti < numThresh; ti++) {
        for (int bi = 0; bi < uniqCount; bi++) {
            size_t bodySize; int chunks;
            uint8_t *body = packWithBlockSize(data, (int)dataLen, uniqBS[bi],
                                              prevTable, thresholds[ti],
                                              &bodySize, &chunks);
            if (!bestBody || bodySize < bestSize) {
                free(bestBody);
                bestBody   = body;
                bestSize   = bodySize;
                bestChunks = chunks;
                bestBS     = uniqBS[bi];
                bestThresh = thresholds[ti];
            } else {
                free(body);
            }
        }
    }

    printf("Best block size: %d thresh: %d, chunks: %d, packed body: %zu\n",
           bestBS, bestThresh, bestChunks, bestSize);

    free(prevTable);

    // CRCs
    uint16_t unpackedCRC = rnc_crc16(data, (size_t)dataLen);
    uint16_t packedCRC   = rnc_crc16(bestBody, bestSize);

    // Build header (18 bytes): "RNC\x01" + unpackedLen(4BE) + packedLen(4BE) + unpackedCRC(2BE) + packedCRC(2BE) + leeway(1) + chunks(1)
    uint8_t header[18];
    header[0] = 'R'; header[1] = 'N'; header[2] = 'C'; header[3] = 0x01;
    header[4]  = (uint8_t)(dataLen >> 24);
    header[5]  = (uint8_t)(dataLen >> 16);
    header[6]  = (uint8_t)(dataLen >>  8);
    header[7]  = (uint8_t)(dataLen      );
    header[8]  = (uint8_t)(bestSize >> 24);
    header[9]  = (uint8_t)(bestSize >> 16);
    header[10] = (uint8_t)(bestSize >>  8);
    header[11] = (uint8_t)(bestSize      );
    header[12] = (uint8_t)(unpackedCRC >> 8);
    header[13] = (uint8_t)(unpackedCRC     );
    header[14] = (uint8_t)(packedCRC >> 8);
    header[15] = (uint8_t)(packedCRC     );
    header[16] = 0;                         // leeway
    header[17] = (uint8_t)bestChunks;

    FILE *out = fopen(outputFile, "wb");
    if (!out) { fprintf(stderr, "Cannot open output: %s\n", outputFile); free(data); free(bestBody); return -1; }
    fwrite(header, 1, 18, out);
    fwrite(bestBody, 1, bestSize, out);
    fclose(out);

    long totalSize = 18 + (long)bestSize;
    printf("Output: %s, size: %ld\n", outputFile, totalSize);

    free(data);
    free(bestBody);
    return (int)totalSize;
}

int main(int argc, char *argv[]) {
    if (argc < 3) {
        fprintf(stderr, "Usage: rnc_pack <input> <output>\n");
        return 1;
    }
    printf("=== RNC Packer Start ===\n");
    int size = rncPack(argv[1], argv[2]);
    if (size < 0) return 1;
    printf("=== Done, size: %d ===\n", size);
    printf("Packed to %s (%d bytes)\n", argv[2], size);
    return 0;
}
