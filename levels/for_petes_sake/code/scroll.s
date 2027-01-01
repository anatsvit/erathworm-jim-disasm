pete_level_scroll:                             ; DATA XREF: ROM:0025BDB8   o
                move.w  (pete_bg_hscroll_fast).l,d0
                addq.w  #1,d0
                move.b  (frame_counter).l,d7
                andi.b  #1,d7
                bne.s   pete_level_scroll_write_pete_bg_hscroll_fast
                addq.w  #1,d0
pete_level_scroll_write_pete_bg_hscroll_fast:  ; CODE XREF: pete_level_scroll+12   j
                move.w  d0,(pete_bg_hscroll_fast).l
                andi.w  #SCROLL_WRAP_MASK,d0
                move.w  (pete_bg_hscroll_medium).l,d1
                addq.w  #1,d1
                move.b  (frame_counter).l,d7
                andi.b  #FRAME_MOD_4_MASK,d7
                bne.s   pete_level_scroll_write_pete_bg_hscroll_medium
                addq.w  #1,d1
pete_level_scroll_write_pete_bg_hscroll_medium:  ; CODE XREF: pete_level_scroll+32   j
                move.w  d1,(pete_bg_hscroll_medium).l
                andi.w  #SCROLL_WRAP_MASK,d1
                move.w  (pete_bg_hscroll_slow).l,d2
                addq.w  #1,d2
                move.b  (frame_counter).l,d7
                andi.b  #FRAME_MOD_8_MASK,d7
                bne.s   pete_level_scroll_write_pete_bg_hscroll_slow
                addq.w  #1,d2
pete_level_scroll_write_pete_bg_hscroll_slow:  ; CODE XREF: pete_level_scroll+52   j
                move.w  d2,(pete_bg_hscroll_slow).l
                andi.w  #SCROLL_WRAP_MASK,d2
                move.w  (pete_bg_hscroll_slowest).l,d3
                addq.w  #1,d3
                move.b  (frame_counter).l,d7
                andi.b  #FRAME_MOD_16_MASK,d7
                bne.s   pete_level_scroll_write_pete_bg_hscroll_slowest
                addq.w  #1,d3
pete_level_scroll_write_pete_bg_hscroll_slowest:  ; CODE XREF: pete_level_scroll+72   j
                move.w  d3,(pete_bg_hscroll_slowest).l
                andi.w  #SCROLL_WRAP_MASK,d3
                move.w  #VDP_AUTOINC_32,(VDP_CTRL).l
                move.l  #VDP_HSCROLL_B,(VDP_CTRL).l
                move.w  d3,(VDP_DATA).l
                move.w  d2,(VDP_DATA).l
                move.w  d1,(VDP_DATA).l
                move.w  d0,(VDP_DATA).l
                move.w  d0,(VDP_DATA).l
                move.w  d0,(VDP_DATA).l
                move.w  d0,(VDP_DATA).l
                move.w  d0,(VDP_DATA).l
                move.w  d0,(VDP_DATA).l
                move.w  d0,(VDP_DATA).l
                move.w  d0,(VDP_DATA).l
                move.w  d0,(VDP_DATA).l
                move.w  d0,(VDP_DATA).l
                move.w  d0,(VDP_DATA).l
                move.w  d0,(VDP_DATA).l
                clr.w   d0
                move.w  d0,(VDP_DATA).l
                move.w  d0,(VDP_DATA).l
                move.w  d0,(VDP_DATA).l
                move.w  d0,(VDP_DATA).l
                move.w  d0,(VDP_DATA).l
                move.w  d0,(VDP_DATA).l
                move.w  d0,(VDP_DATA).l
                move.w  d0,(VDP_DATA).l
                move.w  d0,(VDP_DATA).l
                move.w  d0,(VDP_DATA).l
                move.w  d0,(VDP_DATA).l
                move.w  d0,(VDP_DATA).l
                move.w  d0,(VDP_DATA).l
                move.w  (camera_x).l,d0
                addi.w  #$10,d0
                neg.w   d0
                andi.w  #SCROLL_WRAP_MASK,d0
                move.l  #VDP_HSCROLL_A,(VDP_CTRL).l
                move.w  #$11,d4
                clr.w   d1
pete_level_scroll_loop_write_vdp_data:  ; CODE XREF: pete_level_scroll+162   j
                move.w  d1,(VDP_DATA).l
                dbf     d4,pete_level_scroll_loop_write_vdp_data
                move.w  #9,d4
pete_level_scroll_loop_write_vdp_data_2:  ; CODE XREF: pete_level_scroll+170   j
                move.w  d0,(VDP_DATA).l
                dbf     d4,pete_level_scroll_loop_write_vdp_data_2
                move.w  #VDP_AUTOINC_2,(VDP_CTRL).l
                move.l  #VDP_VSCROLL_A,(VDP_CTRL).l
                move.w  #$13,d4
                move.w  #$14,d0
                lea     word_25012E(pc),a1
                clr.w   d6
                movea.l (pete_screen_shake_ptr).l,a2
                cmpi.w  #$80,(a2)
                beq.s   pete_level_scroll_write_screen_shake_sprite_offset
                move.w  (a2)+,d6
                move.l  a2,(pete_screen_shake_ptr).l
pete_level_scroll_write_screen_shake_sprite_offset:  ; CODE XREF: pete_level_scroll+19E   j
                move.w  d6,(screen_shake_sprite_offset).l
                add.w   d6,d0
pete_level_scroll_loop_mask_hexff_d0:   ; CODE XREF: pete_level_scroll+1C6   j
                andi.w  #$FF,d0
                move.w  d0,(VDP_DATA).l
                move.w  d1,(VDP_DATA).l
                addq.w  #1,d0
                move.w  (a1)+,d1
                addq.w  #1,d1
                dbf     d4,pete_level_scroll_loop_mask_hexff_d0
                rts
; End of function pete_level_scroll
