spr_brain_12:    dc.b   0,  0,$74,$82,$8F,$8D,$81,$88,$82,$88
                                        ; DATA XREF: ROM:frame_brain_12   o
                dc.w sprite_32_16
                dc.w $7281
                dc.w $9500 ! ((grp_51C00 / 2) & $00FF)
                dc.w $9600 ! (((grp_51C00 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((grp_51C00 / 2) >> 16)
                dc.w 8
