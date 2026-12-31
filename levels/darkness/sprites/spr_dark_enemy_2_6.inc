spr_dark_enemy_2_6:    dc.b   0,  0,$79,$78,$84,$97,$7E,$80,$7F,$80
                                        ; DATA XREF: ROM:frame_dark_enemy_2_6   o
                dc.w sprite_16_8
                dc.w $777E
                dc.w $9500 ! ((grp_D6CC0 / 2) & $00FF)
                dc.w $9600 ! (((grp_D6CC0 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((grp_D6CC0 / 2) >> 16)
                dc.w 2
