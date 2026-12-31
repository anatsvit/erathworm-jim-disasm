scroll_end_titles:                             ; CODE XREF: ure_the_best_screen+268   p
                lea     (end_titles).l,a0
                move.w  #0,d5
                move.w  #$1C,d1
scroll_end_titles_set_d0_to_0:          ; CODE XREF: scroll_end_titles+94   j
                move.w  #0,d0
                move.l  a0,-(sp)
                lea     (credits_clear_line).l,a0
                jsr     (write_text).l
                movea.l (sp)+,a0
                move.w  #0,d0
                cmpi.b  #7,(a0)
                bne.s   scroll_end_titles_compare_a0_mem_with_hexfd
                addq.l  #1,a0
                bra.s   scroll_end_titles_set_d4_to_hexf
; ---------------------------------------------------------------------------
scroll_end_titles_compare_a0_mem_with_hexfd:  ; CODE XREF: scroll_end_titles+2A   j
                cmpi.b  #$FD,(a0)
                beq.w   locret_24C4E2
                jsr     (write_text).l
scroll_end_titles_set_d4_to_hexf:       ; CODE XREF: scroll_end_titles+2E   j
                move.w  #$F,d4
scroll_end_titles_add_1_frame_counter:  ; CODE XREF: scroll_end_titles+82   j
                addq.b  #1,(frame_counter).l
                movem.l d0-d5/a0,-(sp)
                jsr     (run_one_frame).l
                jsr     cycle_ending_palette(pc)
                jsr     (run_one_frame).l
                jsr     cycle_ending_palette(pc)
                movem.l (sp)+,d0-d5/a0
                tst.b   (skip_requested).l
                bne.s   locret_24C4E2
                move.l  #VDP_VSCROLL_A,(VDP_CTRL).l
                move.w  d5,(VDP_DATA).l
                addq.w  #1,d5
                andi.w  #$FF,d5
                dbf     d4,scroll_end_titles_add_1_frame_counter
                addq.w  #2,d1
                andi.w  #$1F,d1
                jsr     (is_joypad_button_start).l
                beq.s   locret_24C4E2
                bra.w   scroll_end_titles_set_d0_to_0
; ---------------------------------------------------------------------------
locret_24C4E2:                          ; CODE XREF: scroll_end_titles+34   j
                                        ; scroll_end_titles+6A   j ...
                rts
; End of function scroll_end_titles
