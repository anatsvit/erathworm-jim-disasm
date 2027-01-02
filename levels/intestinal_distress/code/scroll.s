ints_level_scroll:                             ; DATA XREF: ROM:0025BF38   o
                move.b  (frame_counter).l,d0
                andi.w  #FRAME_MOD_2_MASK,d0
                move.w  #INTS_EVEN_FRAME_D7,d7
                cmpi.b  #INTS_EVEN_FRAME_PHASE,d0
                beq.s   ints_level_scroll_set_vdp_ctrl_to_hex70020003
                move.w  #INTS_ODD_FRAME_D7,d7
ints_level_scroll_set_vdp_ctrl_to_hex70020003:  ; CODE XREF: ints_level_scroll+12   j
                move.l  #VDP_HSCROLL_B,(VDP_CTRL).l
                move.w  d0,(VDP_DATA).l
                move.w  (camera_x).l,d0
                addi.w  #LEVEL_SCROLL_X_BIAS,d0
                neg.w   d0
                andi.w  #SCROLL_WRAP_MASK,d0
                move.l  #VDP_HSCROLL_A,(VDP_CTRL).l
                move.w  d0,(VDP_DATA).l
                move.b  (frame_counter).l,d0
                andi.w  #FRAME_MOD_2_MASK,d0
                move.l  #VDP_VSCROLL_B,(VDP_CTRL).l
                move.w  d0,(VDP_DATA).l
                move.w  (camera_y).l,d0
                addi.w  #LEVEL_SCROLL_Y_BIAS,d0
                move.l  #VDP_VSCROLL_A,(VDP_CTRL).l
                clr.w   (screen_shake_sprite_offset).l
                tst.b   (screen_shake_phase).l
                beq.s   ints_level_scroll_mask_hexff_d0
                clr.w   d7
                move.b  (screen_shake_phase).l,d7
                lea     (screen_shake_table).l,a0
                move.b  (a0,d7.w),d1
                ext.w   d1
                addq.b  #SHAKE_PHASE_STEP,d7
                cmpi.b  #LEVEL_SHAKE_END_1,d7
                beq.s   ints_level_scroll_clear_d7
                cmpi.b  #LEVEL_SHAKE_END_2,d7 ; ' '
                bne.s   ints_level_scroll_write_screen_shake_phase
ints_level_scroll_clear_d7:             ; CODE XREF: ints_level_scroll+9E   j
                clr.w   d7
ints_level_scroll_write_screen_shake_phase:  ; CODE XREF: ints_level_scroll+A4   j
                move.b  d7,(screen_shake_phase).l
                add.w   d1,d0
                neg.w   d1
                move.w  d1,(screen_shake_sprite_offset).l
ints_level_scroll_mask_hexff_d0:        ; CODE XREF: ints_level_scroll+82   j
                andi.w  #VSCROLL_WRAP_MASK,d0
                move.w  d0,(VDP_DATA).l
                rts
; End of function ints_level_scroll
