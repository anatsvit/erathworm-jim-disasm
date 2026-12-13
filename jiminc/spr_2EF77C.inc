spr_sparks_9:    dc.b   0,  0,$8B,$51,$93,$56,$8F,$53,$90,$53
                                        ; DATA XREF: ROM:frame_sparks_9   o
                dc.w sprite_16_16
                dc.w $894F
                dc.w $9500 ! ((grp_8A680 / 2) & $00FF)
                dc.w $9600 ! (((grp_8A680 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((grp_8A680 / 2) >> 16)
                dc.w 4
