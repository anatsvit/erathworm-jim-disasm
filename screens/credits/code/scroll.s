scroll_end_titles:                             ; CODE XREF: ure_the_best_screen+268   p
                lea     (end_titles).l,a0
                move.w  #CREDITS_INITIAL_SCROLL,d5
                move.w  #CREDITS_FIRST_ROW,d1
scroll_end_titles_set_d0_to_0:          ; CODE XREF: scroll_end_titles+94   j
                move.w  #CREDITS_COLUMN,d0
                move.l  a0,-(sp)
                lea     (credits_clear_line).l,a0
                jsr     (write_text).l
                movea.l (sp)+,a0
                move.w  #CREDITS_COLUMN,d0
                cmpi.b  #CREDITS_BLANK_CODE,(a0)
                bne.s   scroll_end_titles_compare_a0_mem_with_hexfd
                addq.l  #CREDITS_BLANK_CODE_BYTES,a0
                bra.s   scroll_end_titles_set_d4_to_hexf
; ---------------------------------------------------------------------------
scroll_end_titles_compare_a0_mem_with_hexfd:  ; CODE XREF: scroll_end_titles+2A   j
                cmpi.b  #CREDITS_END_CODE,(a0)
                beq.w   locret_24C4E2
                jsr     (write_text).l
scroll_end_titles_set_d4_to_hexf:       ; CODE XREF: scroll_end_titles+2E   j
                move.w  #CREDITS_SCROLL_DBF,d4
scroll_end_titles_add_1_frame_counter:  ; CODE XREF: scroll_end_titles+82   j
                addq.b  #FRAME_COUNTER_STEP,(frame_counter).l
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
                addq.w  #CREDITS_PIXEL_STEP,d5
                andi.w  #CREDITS_SCROLL_MASK,d5
                dbf     d4,scroll_end_titles_add_1_frame_counter
                addq.w  #CREDITS_ROW_STEP,d1
                andi.w  #MAP_TILE_Y_MASK,d1
                jsr     (is_joypad_button_start).l
                beq.s   locret_24C4E2
                bra.w   scroll_end_titles_set_d0_to_0
; ---------------------------------------------------------------------------
locret_24C4E2:                          ; CODE XREF: scroll_end_titles+34   j
                                        ; scroll_end_titles+6A   j ...
                rts
; End of function scroll_end_titles
