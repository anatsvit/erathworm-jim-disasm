snt_level_scroll:                             ; DATA XREF: ROM:0025BCF8   o
                                        ; ROM:0025BD38   o ...
                move.w  (camera_x).l,d0
                addi.w  #LEVEL_SCROLL_X_BIAS,d0
                addi.w  #SNOT_SCROLL_A_EXTRA_X,d0
                neg.w   d0
                andi.w  #SCROLL_WRAP_MASK,d0
                move.l  #VDP_HSCROLL_A,(VDP_CTRL).l
                move.w  d0,(VDP_DATA).l
                move.w  (camera_x).l,d0
                addi.w  #LEVEL_SCROLL_X_BIAS,d0
                subi.w  #SNOT_SCROLL_B_SUB_X,d0 ; '`'
                neg.w   d0
                andi.w  #SCROLL_WRAP_MASK,d0
                move.w  d0,(VDP_DATA).l
                move.w  (camera_y).l,d0
                addi.w  #LEVEL_SCROLL_Y_BIAS,d0
                andi.w  #VSCROLL_WRAP_MASK,d0
                move.l  #VDP_VSCROLL_A,(VDP_CTRL).l
                move.w  d0,(VDP_DATA).l
                move.w  (camera_y).l,d0
                lsr.w   #SNOT_BG_Y_EXTRA_SHIFT,d0
                add.w   (camera_y).l,d0
                andi.w  #VSCROLL_WRAP_MASK,d0
                move.w  d0,(VDP_DATA).l
                rts
; End of function snt_level_scroll
