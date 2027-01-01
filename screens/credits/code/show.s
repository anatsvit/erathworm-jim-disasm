show_end_credits:                             ; CODE XREF: run_title_and_options_menu+688   p
                movem.l d0-d1/a0-a1/a6,-(sp)
                jsr     (gems_stop_all).l
                movem.l (sp)+,d0-d1/a0-a1/a6
                jsr     (fade_palettes_to_black).l
                tst.b   (music_enable).l
                beq.s   show_end_credits_call_reset_vscroll
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_END_1).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #4,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
show_end_credits_call_reset_vscroll:    ; CODE XREF: show_end_credits+1A   j
                jsr     (reset_vscroll).l
                move.w  #0,d2
                move.w  #0,d3
                jsr     (set_hscroll).l
                jsr     (load_ascii_font).l
                jsr     (clear_sprite_table).l
                jsr     (clear_plane_a).l
                jsr     (clear_plane_b).l
                lea     (green_palette).l,a0
                jsr     (load_palette_line1).l
                lea     (white_palette).l,a0
                jsr     (load_palette_line2).l
                lea     (blue_palette).l,a0
                jsr     (load_palette_line3).l
                lea     (end_titles).l,a0
                move.w  #0,d5
                move.w  #$1C,d1
show_end_credits_set_d0_to_0:           ; CODE XREF: show_end_credits+10A   j
                move.w  #0,d0
                move.l  a0,-(sp)
                lea     (credits_clear_line).l,a0
                jsr     (write_text).l
                movea.l (sp)+,a0
                move.w  #0,d0
                cmpi.b  #7,(a0)
                bne.s   show_end_credits_compare_a0_mem_with_hexfd
                addq.l  #1,a0
                bra.s   show_end_credits_set_d4_to_hexf
; ---------------------------------------------------------------------------
show_end_credits_compare_a0_mem_with_hexfd:  ; CODE XREF: show_end_credits+B0   j
                cmpi.b  #$FD,(a0)
                beq.w   show_end_credits_save_registers
                jsr     (write_text).l
show_end_credits_set_d4_to_hexf:        ; CODE XREF: show_end_credits+B4   j
                move.w  #$F,d4
show_end_credits_loop_add_1_frame_counter:  ; CODE XREF: show_end_credits+100   j
                addq.b  #1,(frame_counter).l
                movem.l d0-d5/a0,-(sp)
                jsr     (run_one_frame).l
                jsr     (run_one_frame).l
                movem.l (sp)+,d0-d5/a0
                tst.b   (skip_requested).l
                bne.s   show_end_credits_save_registers
                move.l  #VDP_VSCROLL_A,(VDP_CTRL).l
                move.w  d5,(VDP_DATA).l
                addq.w  #1,d5
                andi.w  #$FF,d5
                dbf     d4,show_end_credits_loop_add_1_frame_counter
                addq.w  #2,d1
                andi.w  #$1F,d1
                bra.s   show_end_credits_set_d0_to_0
; ---------------------------------------------------------------------------
show_end_credits_save_registers:        ; CODE XREF: show_end_credits+BA   j
                                        ; show_end_credits+E8   j
                movem.l d0-d1/a0-a1/a6,-(sp)
                jsr     (gems_stop_all).l
                movem.l (sp)+,d0-d1/a0-a1/a6
                jsr     (fade_palettes_to_black).l
                jsr     (reset_vscroll).l
                movem.l d0-d1/a0-a1/a6,-(sp)
                jsr     (gems_stop_all).l
                movem.l (sp)+,d0-d1/a0-a1/a6
                rts
; End of function show_end_credits
