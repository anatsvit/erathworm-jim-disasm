njc_level_scroll:                             ; DATA XREF: ROM:0025BBF8   o
                move.w  (camera_x).l,d0
                addi.w  #LEVEL_SCROLL_X_BIAS,d0
                lsr.w   #NJC_BG_SCROLL_SHIFT,d0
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
; End of function njc_level_scroll
