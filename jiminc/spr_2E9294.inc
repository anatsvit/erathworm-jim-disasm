spr_dark_enemy_2_3:    dc.b   0,  0,$79,$78,$84,$97,$7E,$86,$7F,$86
                                        ; DATA XREF: ROM:frame_dark_enemy_2_3   o
                dc.w sprite_16_8
                dc.w $7784
                dc.w $9500 ! ((grp_D6CC0 / 2) & $00FF)
                dc.w $9600 ! (((grp_D6CC0 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((grp_D6CC0 / 2) >> 16)
                dc.w 2
