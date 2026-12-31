dwn_level_init:                             ; DATA XREF: ROM:0025BF6C   o
                                        ; ROM:0025BFAC   o
                move.w  #$8B04,(VDP_CTRL).l
                rts
; End of function dwn_level_init
