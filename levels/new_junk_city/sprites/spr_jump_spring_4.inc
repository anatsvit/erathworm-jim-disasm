spr_jump_spring_4:    dc.b   0,  0,$6C,$7F,$96,$8E,$7E,$84,$7F,$84
                                        ; DATA XREF: ROM:frame_jump_spring_4   o
                dc.w sprite_24_24
                dc.w $7479
                dc.w $9500 ! ((grp_14BD20 / 2) & $00FF)
                dc.w $9600 ! (((grp_14BD20 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((grp_14BD20 / 2) >> 16)
                dc.w 9
