psy_level_scroll:                             ; DATA XREF: ROM:0025C2F8   o
                move.w  (camera_x).l,d0
                addi.w  #LEVEL_SCROLL_X_BIAS,d0
                lsr.w   #BG_HALF_SPEED_SHIFT,d0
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
                lsr.w   #BG_VSCROLL_SLOW_SHIFT,d0
                andi.w  #VSCROLL_WRAP_MASK,d0
                move.l  #VDP_VSCROLL_B,(VDP_CTRL).l
                move.w  d0,(VDP_DATA).l
                move.w  (camera_y).l,d0
                addi.w  #LEVEL_SCROLL_Y_BIAS,d0
                andi.w  #VSCROLL_WRAP_MASK,d0
                move.l  #VDP_VSCROLL_A,(VDP_CTRL).l
                move.w  d0,(VDP_DATA).l
                rts
; End of function psy_level_scroll
