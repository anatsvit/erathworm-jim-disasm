dwn_level_init:                             ; DATA XREF: ROM:0025BF6C   o
                                        ; ROM:0025BFAC   o
                move.w  #VDP_SCROLL_COLUMNS,(VDP_CTRL).l
                rts
; End of function dwn_level_init
