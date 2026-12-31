spr_submarine_air_digit_3: dc.b   0,  0,$76,$72,$8B,$8D,$80,$7F,$81,$7F
                                        ; DATA XREF: ROM:frame_submarine_air_digit_3   o
                dc.w sprite_32_32
                dc.w $7470
                dc.w $9500 ! ((grp_45000 / 2) & $00FF)
                dc.w $9600 ! (((grp_45000 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((grp_45000 / 2) >> 16)
                dc.w $10
