wth_level_init:                             ; DATA XREF: ROM:0025BC2C   o
                move.w  #$8B02,(VDP_CTRL).l
                jsr     set_planes_64x32(pc)
                rts
; End of function wth_level_init
