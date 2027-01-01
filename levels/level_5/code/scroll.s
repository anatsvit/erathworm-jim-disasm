lvl5_level_scroll:                             ; DATA XREF: ROM:0025BE78   o
                                        ; ROM:0025BEF8   o
                clr.w   d0
                move.l  #VDP_HSCROLL_B,(VDP_CTRL).l
                move.w  d0,(VDP_DATA).l
                move.w  (camera_x).l,d0
                addi.w  #LEVEL_SCROLL_X_BIAS,d0
                neg.w   d0
                andi.w  #SCROLL_WRAP_MASK,d0
                move.l  #VDP_HSCROLL_A,(VDP_CTRL).l
                move.w  d0,(VDP_DATA).l
                move.l  #VDP_VSCROLL_B,(VDP_CTRL).l
                clr.w   d0
                move.w  d0,(VDP_DATA).l
                move.w  (camera_y).l,d0
                addi.w  #LEVEL_SCROLL_Y_BIAS,d0
                andi.w  #VSCROLL_WRAP_MASK,d0
                move.l  #VDP_VSCROLL_A,(VDP_CTRL).l
                move.w  d0,(VDP_DATA).l
                rts
; End of function lvl5_level_scroll
