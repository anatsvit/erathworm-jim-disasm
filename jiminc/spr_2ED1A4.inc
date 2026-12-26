spr_jump_spring_1:    dc.b   0,  0,$6C,$7F,$96,$8E,$80,$8C,$81,$8C
                                        ; DATA XREF: ROM:frame_jump_spring_1   o
                dc.w sprite_24_16
                dc.w $7587
                dc.w $9500 ! ((grp_164500 / 2) & $00FF)
                dc.w $9600 ! (((grp_164500 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((grp_164500 / 2) >> 16)
                dc.w 6
