snt_level_scroll:                             ; DATA XREF: ROM:0025BCF8   o
                                        ; ROM:0025BD38   o ...
                move.w  (camera_x).l,d0
                addi.w  #$10,d0
                addi.w  #$10,d0
                neg.w   d0
                andi.w  #SCROLL_WRAP_MASK,d0
                move.l  #VDP_HSCROLL_A,(VDP_CTRL).l
                move.w  d0,(VDP_DATA).l
                move.w  (camera_x).l,d0
                addi.w  #$10,d0
                subi.w  #$60,d0 ; '`'
                neg.w   d0
                andi.w  #SCROLL_WRAP_MASK,d0
                move.w  d0,(VDP_DATA).l
                move.w  (camera_y).l,d0
                addi.w  #$10,d0
                andi.w  #$FF,d0
                move.l  #VDP_VSCROLL_A,(VDP_CTRL).l
                move.w  d0,(VDP_DATA).l
                move.w  (camera_y).l,d0
                lsr.w   #2,d0
                add.w   (camera_y).l,d0
                andi.w  #$FF,d0
                move.w  d0,(VDP_DATA).l
                rts
; End of function snt_level_scroll
