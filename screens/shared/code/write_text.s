write_text_with_typewriter_flag:
                st      (text_typewriter_enable).l
                bsr.w   write_text
                clr.b   (text_typewriter_enable).l
                rts
; End of function write_text_with_typewriter_flag


write_text:                             ; CODE XREF: scroll_end_titles+1A   p
                                        ; scroll_end_titles+38   p ...
                movem.l a1-a2,-(sp)
                lea     (funchar_control_codes_table).w,a2
write_text_loop_test_skip_requested:    ; CODE XREF: write_text+26   j
                                        ; write_text+3E   j
                tst.b   (skip_requested).l
                bne.w   draw_funchar_text_restore_registers
                clr.w   d2
                move.b  (a0)+,d2
                cmpi.b  #FONT_FIRST_CHAR,d2 ; ' '
                bcc.s   write_text_sub_hex20_d2
                add.b   d2,d2
                add.b   d2,d2
                movea.l (a2,d2.w),a1    ; Zadampil
                jsr     (a1)
                bra.s   write_text_loop_test_skip_requested
; ---------------------------------------------------------------------------
write_text_sub_hex20_d2:                ; CODE XREF: write_text+1A   j
                subi.b  #FONT_FIRST_CHAR,d2 ; ' '
                tst.b   (text_typewriter_enable).l
                beq.s   write_text_call_write_char
                bsr.w   nullsub_3
write_text_call_write_char:             ; CODE XREF: write_text+32   j
                bsr.w   write_char
                addq.b  #TEXT_COLUMN_STEP,d0
                bra.s   write_text_loop_test_skip_requested
; End of function write_text
