darkness_level_scroll:                             ; DATA XREF: ROM:0025C1B8   o
                                        ; ROM:0025C1F8   o ...
                move.w  (bg_b_auto_scroll).l,d2
                addq.w  #DARK_BG_AUTO_STEP,d2
                move.w  d2,(bg_b_auto_scroll).l
                move.w  (camera_x).l,d0
                addi.w  #LEVEL_SCROLL_X_BIAS,d0
                add.w   d2,d0
                neg.w   d0
                andi.w  #SCROLL_WRAP_MASK,d0
                move.l  #VDP_HSCROLL_B,(VDP_CTRL).l
                move.w  d0,(VDP_DATA).l
                move.w  (camera_x).l,d0
                addi.w  #LEVEL_SCROLL_X_BIAS,d0
                neg.w   d0
                andi.w  #SCROLL_WRAP_MASK,d0
                move.l  #VDP_HSCROLL_A,(VDP_CTRL).l
                move.w  d0,(VDP_DATA).l
                move.w  (camera_y).l,d0
                sub.w   d2,d0
                andi.w  #VSCROLL_WRAP_MASK,d0
                move.l  #VDP_VSCROLL_B,(VDP_CTRL).l
                move.w  d0,(VDP_DATA).l
                move.w  (camera_y).l,d0
                addi.w  #LEVEL_SCROLL_Y_BIAS,d0
                andi.w  #VSCROLL_WRAP_MASK,d0
                move.l  #VDP_VSCROLL_A,(VDP_CTRL).l
                move.w  d0,(VDP_DATA).l
                rts
; End of function darkness_level_scroll
