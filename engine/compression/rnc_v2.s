unpack_rnc_v2:                             ; CODE XREF: load_level+D2   p
                                        ; load_level+138   p ...
                movem.l d0-d7/a0-a5,-(sp)
                lea     -RNC_WORK_BYTES(sp),sp
                movea.l sp,a2
                addq.w  #RNC_SIGNATURE_BYTES,a0
                bsr.w   rnc_read_be32
                lea     RNC_HEADER_AFTER_SIZE_BYTES(a0),a3
                movea.l a1,a4
                lea     (a4,d0.l),a5
                moveq   #RNC_INITIAL_BITS_LEFT,d7
                move.b  RNC_WORD_HIGH_BYTE_OFFSET(a3),d6
                rol.w   #RNC_BYTE_SHIFT,d6
                move.b  (a3),d6
                moveq   #RNC_PREFIX_MASK,d0
                moveq   #RNC_PREFIX_BITS,d1
                bsr.w   rnc_read_bits
unpack_rnc_v2_load_a2_into_a0:          ; CODE XREF: unpack_rnc_v2+94   j
                movea.l a2,a0
                bsr.w   rnc_build_huffman_table
                lea     RNC_DIST_TABLE(a2),a0
                bsr.w   rnc_build_huffman_table
                lea     RNC_LENGTH_TABLE(a2),a0
                bsr.w   rnc_build_huffman_table
                moveq   #RNC_COUNT_READ_MASK,d0
                moveq   #RNC_COUNT_BITS,d1
                bsr.w   rnc_read_bits
                move.w  d0,d4
                subq.w  #RNC_COUNT_TO_DBF_SUB,d4
                bra.s   unpack_rnc_v2_load_a2_into_a0_2
; ---------------------------------------------------------------------------
unpack_rnc_v2_address_of_hex80_a2_mem:  ; CODE XREF: unpack_rnc_v2:unpack_rnc_v2_loop_d4   j
                lea     RNC_DIST_TABLE(a2),a0
                moveq   #RNC_DISTANCE_INIT,d0
                bsr.s   rnc_decode_huffman_value
                neg.l   d0
                lea     -RNC_MATCH_DISTANCE_BIAS(a4,d0.l),a1
                lea     RNC_LENGTH_TABLE(a2),a0
                bsr.s   rnc_decode_huffman_value
                move.b  (a1)+,(a4)+
unpack_rnc_v2_loop_write_a4_mem:        ; CODE XREF: unpack_rnc_v2+68   j
                move.b  (a1)+,(a4)+
                dbf     d0,unpack_rnc_v2_loop_write_a4_mem
unpack_rnc_v2_load_a2_into_a0_2:        ; CODE XREF: unpack_rnc_v2+4E   j
                movea.l a2,a0
                bsr.s   rnc_decode_huffman_value
                subq.w  #RNC_LITERAL_COUNT_SUB,d0
                bmi.s   unpack_rnc_v2_loop_d4
unpack_rnc_v2_loop_write_a4_mem_2:      ; CODE XREF: unpack_rnc_v2+76   j
                move.b  (a3)+,(a4)+
                dbf     d0,unpack_rnc_v2_loop_write_a4_mem_2
                move.b  RNC_WORD_HIGH_BYTE_OFFSET(a3),d0
                rol.w   #RNC_BYTE_SHIFT,d0
                move.b  (a3),d0
                lsl.l   d7,d0
                moveq   #RNC_MASK_SEED,d1
                lsl.w   d7,d1
                subq.w  #RNC_MASK_SUB,d1
                and.l   d1,d6
                or.l    d0,d6
unpack_rnc_v2_loop_d4:                  ; CODE XREF: unpack_rnc_v2+72   j
                dbf     d4,unpack_rnc_v2_address_of_hex80_a2_mem
                cmpa.l  a5,a4
                bcs.s   unpack_rnc_v2_load_a2_into_a0
                lea     RNC_WORK_BYTES(sp),sp
                movem.l (sp)+,d0-d7/a0-a5
                rts
; End of function unpack_rnc_v2
