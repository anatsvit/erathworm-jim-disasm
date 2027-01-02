unpack_rnc:                             ; CODE XREF: load_level+F8   p
                                        ; pre_unpack_rnc+18   p
                movem.l d0-d7/a0-a4,-(sp)
                lea     -RNC_WORK_BYTES(sp),sp
                movea.l sp,a2
                lea     RNC_BLOCK_COUNT_OFFSET(a0),a3
                moveq   #RNC_BLOCK_COUNTER_INIT,d4
                move.b  (a3)+,d4
                subq.w  #RNC_COUNT_TO_DBF_SUB,d4
                movea.l a1,a4
                moveq   #RNC_WINDOW_START,d5
                moveq   #RNC_INITIAL_BITS_LEFT,d7
                move.b  RNC_WORD_HIGH_BYTE_OFFSET(a3),d6
                rol.w   #RNC_BYTE_SHIFT,d6
                move.b  (a3),d6
                moveq   #RNC_PREFIX_MASK,d0
                moveq   #RNC_PREFIX_BITS,d1
                bsr.w   input_bits
unpack_rnc_swap_d4:                     ; CODE XREF: unpack_rnc+158   j
                swap    d4
                movea.l a2,a0
                bsr.w   make_huftable
                lea     RNC_DIST_TABLE(a2),a0
                bsr.w   make_huftable
                lea     RNC_LENGTH_TABLE(a2),a0
                bsr.w   make_huftable
                moveq   #RNC_COUNT_READ_MASK,d0
                moveq   #RNC_COUNT_BITS,d1
                bsr.w   input_bits
                move.w  d0,d4
                subq.w  #RNC_COUNT_TO_DBF_SUB,d4
                bra.w   unpack_rnc_load_a2_into_a0
; ---------------------------------------------------------------------------
unpack_rnc_address_of_hex80_a2_mem:     ; CODE XREF: unpack_rnc:unpack_rnc_loop_d4   j
                lea     RNC_DIST_TABLE(a2),a0
                moveq   #RNC_DISTANCE_INIT,d0
                bsr.w   input_value
                move.w  d5,d3
                addq.w  #RNC_MATCH_DISTANCE_BIAS,d0
                sub.w   d0,d3
                lea     RNC_LENGTH_TABLE(a2),a0
                bsr.w   input_value
                addq.w  #RNC_MATCH_LENGTH_BIAS,d0
unpack_rnc_mask_hex3fff_d3:             ; CODE XREF: unpack_rnc+DC   j
                andi.w  #RNC_WINDOW_MASK,d3
                lea     (a4,d3.w),a0
                lea     (a4,d5.w),a1
                btst    #RNC_OUTPUT_PARITY_BIT,d5
                beq.s   unpack_rnc_load_d5_into_d2
                move.b  (a0)+,(a1)+
                move.w  -RNC_OUTPUT_WORD_BYTES(a1),(VDP_DATA).l
                addq.w  #RNC_ALIGN_BYTE_STEP,d5
                andi.w  #RNC_WINDOW_MASK,d5
                subq.w  #RNC_ALIGN_LENGTH_SUB,d0
                beq.s   unpack_rnc_load_a2_into_a0
                addq.w  #RNC_ALIGN_BYTE_STEP,d3
                andi.w  #RNC_WINDOW_MASK,d3
                lea     (a4,d3.w),a0
                lea     (a4,d5.w),a1
unpack_rnc_load_d5_into_d2:             ; CODE XREF: unpack_rnc+7C   j
                move.w  d5,d2
                cmp.w   d2,d3
                bcs.s   unpack_rnc_set_d1_to_hex4000
                move.w  d3,d2
unpack_rnc_set_d1_to_hex4000:           ; CODE XREF: unpack_rnc+A4   j
                move.l  #RNC_WINDOW_BYTES,d1
                sub.w   d2,d1
                cmp.w   d0,d1
                bcs.s   unpack_rnc_add_d1_d5
                move.w  d0,d1
unpack_rnc_add_d1_d5:                   ; CODE XREF: unpack_rnc+B2   j
                add.w   d1,d5
                sub.w   d1,d0
                add.w   d1,d3
                ror.l   #RNC_BYTE_COUNT_ROTATE,d1
                bra.s   unpack_rnc_loop_d1
; ---------------------------------------------------------------------------
unpack_rnc_write_a1_mem:                ; CODE XREF: unpack_rnc:unpack_rnc_loop_d1   j
                move.b  (a0)+,(a1)+
                move.b  (a0)+,(a1)+
                move.w  -RNC_OUTPUT_WORD_BYTES(a1),(VDP_DATA).l
unpack_rnc_loop_d1:                     ; CODE XREF: unpack_rnc+BE   j
                dbf     d1,unpack_rnc_write_a1_mem
                add.l   d1,d1
                bcc.s   unpack_rnc_mask_hex3fff_d5
                move.b  (a0)+,(a1)+
unpack_rnc_mask_hex3fff_d5:             ; CODE XREF: unpack_rnc+D2   j
                andi.w  #RNC_WINDOW_MASK,d5
                tst.w   d0
                bne.s   unpack_rnc_mask_hex3fff_d3
unpack_rnc_load_a2_into_a0:             ; CODE XREF: unpack_rnc+4E   j
                                        ; unpack_rnc+90   j
                movea.l a2,a0
                bsr.w   input_value
                tst.w   d0
                beq.s   unpack_rnc_loop_d4
unpack_rnc_address_of_a4_d5_mem:        ; CODE XREF: unpack_rnc+13C   j
                lea     (a4,d5.w),a1
                btst    #RNC_OUTPUT_PARITY_BIT,d5
                beq.s   unpack_rnc_set_d1_to_hex4000_2
                move.b  (a3)+,(a1)+
                move.w  -RNC_OUTPUT_WORD_BYTES(a1),(VDP_DATA).l
                addq.w  #RNC_ALIGN_BYTE_STEP,d5
                andi.w  #RNC_WINDOW_MASK,d5
                subq.w  #RNC_ALIGN_LENGTH_SUB,d0
                beq.s   unpack_rnc_load_1_a3_mem_into_d0
                lea     (a4,d5.w),a1
unpack_rnc_set_d1_to_hex4000_2:         ; CODE XREF: unpack_rnc+F0   j
                move.l  #RNC_WINDOW_BYTES,d1
                sub.w   d5,d1
                cmp.w   d1,d0
                bcc.s   unpack_rnc_add_d1_d5_2
                move.w  d0,d1
unpack_rnc_add_d1_d5_2:                 ; CODE XREF: unpack_rnc+114   j
                add.w   d1,d5
                sub.w   d1,d0
                ror.l   #RNC_BYTE_COUNT_ROTATE,d1
                bra.s   unpack_rnc_loop_d1_2
; ---------------------------------------------------------------------------
unpack_rnc_write_a1_mem_2:              ; CODE XREF: unpack_rnc:unpack_rnc_loop_d1_2   j
                move.b  (a3)+,(a1)+
                move.b  (a3)+,(a1)+
                move.w  -RNC_OUTPUT_WORD_BYTES(a1),(VDP_DATA).l
unpack_rnc_loop_d1_2:                   ; CODE XREF: unpack_rnc+11E   j
                dbf     d1,unpack_rnc_write_a1_mem_2
                add.l   d1,d1
                bcc.s   unpack_rnc_mask_hex3fff_d5_2
                move.b  (a3)+,(a1)+
unpack_rnc_mask_hex3fff_d5_2:           ; CODE XREF: unpack_rnc+132   j
                andi.w  #RNC_WINDOW_MASK,d5
                tst.w   d0
                bne.s   unpack_rnc_address_of_a4_d5_mem
unpack_rnc_load_1_a3_mem_into_d0:       ; CODE XREF: unpack_rnc+104   j
                move.b  RNC_WORD_HIGH_BYTE_OFFSET(a3),d0
                rol.w   #RNC_BYTE_SHIFT,d0
                move.b  (a3),d0
                lsl.l   d7,d0
                moveq   #RNC_MASK_SEED,d1
                lsl.w   d7,d1
                subq.w  #RNC_MASK_SUB,d1
                and.l   d1,d6
                or.l    d0,d6
unpack_rnc_loop_d4:                     ; CODE XREF: unpack_rnc+E6   j
                dbf     d4,unpack_rnc_address_of_hex80_a2_mem
                swap    d4
                dbf     d4,unpack_rnc_swap_d4
                lea     RNC_WORK_BYTES(sp),sp
                movem.l (sp)+,d0-d7/a0-a4
                rts
; End of function unpack_rnc


input_value:                             ; CODE XREF: unpack_rnc+58   p
                                        ; unpack_rnc+66   p ...
                move.w  (a0)+,d0
                and.w   d6,d0
                sub.w   (a0)+,d0
                bne.s   input_value
                move.b  RNC_HUFF_BITLEN_REL(a0),d1
                sub.b   d1,d7
                bge.s   input_value_shift_right_d1_d6
                bsr.s   do_input_bits
input_value_shift_right_d1_d6:          ; CODE XREF: input_value+E   j
                lsr.l   d1,d6
                move.b  RNC_HUFF_SYMBOL_REL(a0),d0
                cmpi.b  #RNC_HUFF_EXTRA_FIRST,d0
                blt.s   locret_259B78
                subq.b  #RNC_EXTRA_BITS_SUB,d0
                move.b  d0,d1
                move.b  d0,d2
                move.w  RNC_HUFF_EXTRA_MASK_REL(a0),d0
                and.w   d6,d0
                sub.b   d1,d7
                bge.s   input_value_shift_right_d1_d6_2
                bsr.s   do_input_bits
input_value_shift_right_d1_d6_2:        ; CODE XREF: input_value+2C   j
                lsr.l   d1,d6
                bset    d2,d0
locret_259B78:                          ; CODE XREF: input_value+1C   j
                rts
; End of function input_value


input_bits:                             ; CODE XREF: unpack_rnc+26   p
                                        ; unpack_rnc+46   p ...
                and.w   d6,d0
                sub.b   d1,d7
                bge.s   input_bits_shift_right_d1_d6
                bsr.s   do_input_bits
input_bits_shift_right_d1_d6:           ; CODE XREF: input_bits+4   j
                lsr.l   d1,d6
                rts
; End of function input_bits


do_input_bits:                             ; CODE XREF: input_value+10   p
                                        ; input_value+2E   p ...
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
; End of function do_input_bits


make_huftable:                             ; CODE XREF: unpack_rnc+2E   p
                                        ; unpack_rnc+36   p ...
                moveq   #RNC_HUFF_COUNT_MASK,d0
                moveq   #RNC_HUFF_COUNT_BITS,d1
                bsr.s   input_bits
                subq.w  #RNC_HUFF_COUNT_SUB,d0
                bmi.s   locret_259C24
                move.w  d0,d2
                move.w  d0,d3
                lea     -RNC_HUFF_LENGTH_BUF_BYTES(sp),sp
                movea.l sp,a1
make_huftable_loop_set_d0_to_hexf:      ; CODE XREF: make_huftable+1C   j
                moveq   #RNC_HUFF_LENGTH_MASK,d0
                moveq   #RNC_HUFF_LENGTH_BITS,d1
                bsr.s   input_bits
                move.b  d0,(a1)+
                dbf     d2,make_huftable_loop_set_d0_to_hexf
                moveq   #RNC_HUFF_STEP_SEED,d0
                ror.l   #RNC_HUFF_STEP_ROTATE,d0
                moveq   #RNC_HUFF_FIRST_LENGTH,d1
                moveq   #RNC_HUFF_FIRST_CODE,d2
                movem.l d5-d7,-(sp)
make_huftable_load_d3_into_d4:          ; CODE XREF: make_huftable+7C   j
                move.w  d3,d4
                lea     RNC_HUFF_LENGTHS_STACK_OFFSET(sp),a1
make_huftable_compare_d1_with_a1_mem:   ; CODE XREF: make_huftable:make_huftable_loop_d4   j
                cmp.b   (a1)+,d1
                bne.s   make_huftable_loop_d4
                moveq   #RNC_MASK_SEED,d5
                lsl.w   d1,d5
                subq.w  #RNC_MASK_SUB,d5
                move.w  d5,(a0)+
                move.l  d2,d5
                swap    d5
                move.w  d1,d7
                subq.w  #RNC_HUFF_REVERSE_DBF_SUB,d7
make_huftable_loop_roxl_1_d5:           ; CODE XREF: make_huftable+4A   j
                roxl.w  #RNC_HUFF_REVERSE_STEP,d5
                roxr.w  #RNC_HUFF_REVERSE_STEP,d6
                dbf     d7,make_huftable_loop_roxl_1_d5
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
make_huftable_loop_d4:                  ; CODE XREF: make_huftable+34   j
                dbf     d4,make_huftable_compare_d1_with_a1_mem
                lsr.l   #RNC_HUFF_STEP_SHIFT,d0
                addq.b  #RNC_HUFF_LENGTH_STEP,d1
                cmpi.b  #RNC_HUFF_LENGTH_END_EXCL,d1
                bne.s   make_huftable_load_d3_into_d4
                movem.l (sp)+,d5-d7
                lea     RNC_HUFF_LENGTH_BUF_BYTES(sp),sp
locret_259C24:                          ; CODE XREF: make_huftable+8   j
                rts
; End of function make_huftable
