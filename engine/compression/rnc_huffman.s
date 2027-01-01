rnc_decode_huffman_value:                             ; CODE XREF: unpack_rnc_v2+56   p
                                        ; unpack_rnc_v2+62   p ...
                move.w  (a0)+,d0
                and.w   d6,d0
                sub.w   (a0)+,d0
                bne.s   rnc_decode_huffman_value
                move.b  RNC_HUFF_BITLEN_REL(a0),d1
                sub.b   d1,d7
                bge.s   rnc_decode_huffman_value_shift_right_d1_d6
                bsr.s   rnc_refill_bit_buffer
rnc_decode_huffman_value_shift_right_d1_d6:  ; CODE XREF: rnc_decode_huffman_value+E   j
                lsr.l   d1,d6
                move.b  RNC_HUFF_SYMBOL_REL(a0),d0
                cmpi.b  #RNC_HUFF_EXTRA_FIRST,d0
                blt.s   locret_259CFA
                subq.b  #RNC_EXTRA_BITS_SUB,d0
                move.b  d0,d1
                move.b  d0,d2
                move.w  RNC_HUFF_EXTRA_MASK_REL(a0),d0
                and.w   d6,d0
                sub.b   d1,d7
                bge.s   rnc_decode_huffman_value_shift_right_d1_d6_2
                bsr.s   rnc_refill_bit_buffer
rnc_decode_huffman_value_shift_right_d1_d6_2:  ; CODE XREF: rnc_decode_huffman_value+2C   j
                lsr.l   d1,d6
                bset    d2,d0
locret_259CFA:                          ; CODE XREF: rnc_decode_huffman_value+1C   j
                rts
; End of function rnc_decode_huffman_value


rnc_read_bits:                             ; CODE XREF: unpack_rnc_v2+28   p
                                        ; unpack_rnc_v2+46   p ...
                and.w   d6,d0
                sub.b   d1,d7
                bge.s   rnc_read_bits_shift_right_d1_d6
                bsr.s   rnc_refill_bit_buffer
rnc_read_bits_shift_right_d1_d6:        ; CODE XREF: rnc_read_bits+4   j
                lsr.l   d1,d6
                rts
; End of function rnc_read_bits


rnc_refill_bit_buffer:                             ; CODE XREF: rnc_decode_huffman_value+10   p
                                        ; rnc_decode_huffman_value+2E   p ...
                add.b   d1,d7
                lsr.l   d7,d6
                swap    d6
                addq.w  #RNC_REFILL_ADVANCE,a3
                move.b  -(a3),d6
                rol.w   #RNC_BYTE_SHIFT,d6
                move.b  -(a3),d6
                swap    d6
                sub.b   d7,d1
                moveq   #RNC_WORD_BITS,d7
                sub.b   d1,d7
                rts
; End of function rnc_refill_bit_buffer


rnc_read_be32:                             ; CODE XREF: unpack_rnc_v2+C   p
                moveq   #RNC_BE32_BYTES_DBF,d1
rnc_read_be32_loop_shift_left_8_d0:     ; CODE XREF: rnc_read_be32+6   j
                lsl.l   #RNC_BYTE_SHIFT,d0
                move.b  (a0)+,d0
                dbf     d1,rnc_read_be32_loop_shift_left_8_d0
                rts
; End of function rnc_read_be32


rnc_build_huffman_table:                             ; CODE XREF: unpack_rnc_v2+2E   p
                                        ; unpack_rnc_v2+36   p ...
                moveq   #RNC_HUFF_COUNT_MASK,d0
                moveq   #RNC_HUFF_COUNT_BITS,d1
                bsr.s   rnc_read_bits
                subq.w  #RNC_HUFF_COUNT_SUB,d0
                bmi.s   locret_259DB2
                move.w  d0,d2
                move.w  d0,d3
                lea     -RNC_HUFF_LENGTH_BUF_BYTES(sp),sp
                movea.l sp,a1
rnc_build_huffman_table_loop_set_d0_to_hexf:  ; CODE XREF: rnc_build_huffman_table+1C   j
                moveq   #RNC_HUFF_LENGTH_MASK,d0
                moveq   #RNC_HUFF_LENGTH_BITS,d1
                bsr.s   rnc_read_bits
                move.b  d0,(a1)+
                dbf     d2,rnc_build_huffman_table_loop_set_d0_to_hexf
                moveq   #RNC_HUFF_STEP_SEED,d0
                ror.l   #RNC_HUFF_STEP_ROTATE,d0
                moveq   #RNC_HUFF_FIRST_LENGTH,d1
                moveq   #RNC_HUFF_FIRST_CODE,d2
                movem.l d5-d7,-(sp)
rnc_build_huffman_table_load_d3_into_d4:  ; CODE XREF: rnc_build_huffman_table+7C   j
                move.w  d3,d4
                lea     RNC_HUFF_LENGTHS_STACK_OFFSET(sp),a1
rnc_build_huffman_table_compare_d1_with_a1_mem:  ; CODE XREF: rnc_build_huffman_table:rnc_build_huffman_table_loop_d4   j
                cmp.b   (a1)+,d1
                bne.s   rnc_build_huffman_table_loop_d4
                moveq   #RNC_MASK_SEED,d5
                lsl.w   d1,d5
                subq.w  #RNC_MASK_SUB,d5
                move.w  d5,(a0)+
                move.l  d2,d5
                swap    d5
                move.w  d1,d7
                subq.w  #RNC_HUFF_REVERSE_DBF_SUB,d7
rnc_build_huffman_table_loop_roxl_1_d5:  ; CODE XREF: rnc_build_huffman_table+4A   j
                roxl.w  #RNC_HUFF_REVERSE_STEP,d5
                roxr.w  #RNC_HUFF_REVERSE_STEP,d6
                dbf     d7,rnc_build_huffman_table_loop_roxl_1_d5
                moveq   #RNC_WORD_BITS,d5
                sub.b   d1,d5
                lsr.w   d5,d6
                move.w  d6,(a0)+
                move.b  d1,RNC_HUFF_BITLEN_REL(a0)
                move.b  d3,d5
                sub.b   d4,d5
                move.b  d5,RNC_HUFF_SYMBOL_REL(a0)
                moveq   #RNC_MASK_SEED,d6
                subq.b  #RNC_EXTRA_BITS_SUB,d5
                lsl.w   d5,d6
                subq.w  #RNC_MASK_SUB,d6
                move.w  d6,RNC_HUFF_EXTRA_MASK_REL(a0)
                add.l   d0,d2
rnc_build_huffman_table_loop_d4:        ; CODE XREF: rnc_build_huffman_table+34   j
                dbf     d4,rnc_build_huffman_table_compare_d1_with_a1_mem
                lsr.l   #RNC_HUFF_STEP_SHIFT,d0
                addq.b  #RNC_HUFF_LENGTH_STEP,d1
                cmpi.b  #RNC_HUFF_LENGTH_END_EXCL,d1
                bne.s   rnc_build_huffman_table_load_d3_into_d4
                movem.l (sp)+,d5-d7
                lea     RNC_HUFF_LENGTH_BUF_BYTES(sp),sp
locret_259DB2:                          ; CODE XREF: rnc_build_huffman_table+8   j
                rts
; End of function rnc_build_huffman_table
