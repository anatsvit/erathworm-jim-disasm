wth_evl_level_scroll:                             ; DATA XREF: ROM:0025BCB8   o
                move.w  (camera_x).l,d0
                addi.w  #LEVEL_SCROLL_X_BIAS,d0
                neg.w   d0
                andi.w  #SCROLL_WRAP_MASK,d0
                addi.w  #EVIL_CAT_BG_SCROLL_X,d0 ; '@'
                move.l  #VDP_HSCROLL_B,(VDP_CTRL).l
                move.w  d0,(VDP_DATA).l
                move.w  (camera_x).l,d0
                addi.w  #LEVEL_SCROLL_X_BIAS,d0
                neg.w   d0
                andi.w  #SCROLL_WRAP_MASK,d0
                move.l  #VDP_HSCROLL_A,(VDP_CTRL).l
                move.w  d0,(VDP_DATA).l
                move.w  (camera_y).l,d0
                clr.w   d1
                addi.w  #LEVEL_SCROLL_Y_BIAS,d0
                move.l  #VDP_VSCROLL_A,(VDP_CTRL).l
                clr.w   (screen_shake_sprite_offset).l
                tst.b   (screen_shake_phase).l
                beq.s   wth_evl_level_scroll_write_vdp_data
                clr.w   d7
                move.b  (screen_shake_phase).l,d7
                lea     (screen_shake_table).l,a0
                move.b  (a0,d7.w),d1
                ext.w   d1
                addq.b  #SHAKE_PHASE_STEP,d7
                cmpi.b  #LEVEL_SHAKE_END_1,d7
                beq.s   wth_evl_level_scroll_clear_d7
                cmpi.b  #LEVEL_SHAKE_END_3,d7 ; '0'
                beq.s   wth_evl_level_scroll_clear_d7
                cmpi.b  #LEVEL_SHAKE_END_2,d7 ; ' '
                bne.s   wth_evl_level_scroll_write_screen_shake_phase
wth_evl_level_scroll_clear_d7:          ; CODE XREF: wth_evl_level_scroll+82   j
                                        ; wth_evl_level_scroll+88   j
                clr.w   d7
wth_evl_level_scroll_write_screen_shake_phase:  ; CODE XREF: wth_evl_level_scroll+8E   j
                move.b  d7,(screen_shake_phase).l
                add.w   d1,d0
                move.w  d1,(screen_shake_sprite_offset).l
                neg.w   (screen_shake_sprite_offset).l
                andi.w  #VSCROLL_WRAP_MASK,d0
wth_evl_level_scroll_write_vdp_data:    ; CODE XREF: wth_evl_level_scroll+66   j
                move.w  d0,(VDP_DATA).l
                move.w  #EVIL_CAT_BG_BASE_Y,d0
                sub.w   (evil_cat_bg_anchor_y).l,d0
                add.w   d1,d0
                move.l  #VDP_VSCROLL_B,(VDP_CTRL).l
                move.w  d0,(VDP_DATA).l
                rts
; End of function wth_evl_level_scroll
