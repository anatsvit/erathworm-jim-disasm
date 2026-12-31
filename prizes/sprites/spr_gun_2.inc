spr_gun_2:    dc.b   0,  1,$77,$7F,$87,$8D,$7F,$86,$80,$86
                                        ; DATA XREF: ROM:frame_gun_2   o
                dc.w sprite_24_16
                dc.w $757D
                dc.w $9500 ! ((grp_165640 / 2) & $00FF)
                dc.w $9600 ! (((grp_165640 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((grp_165640 / 2) >> 16)
                dc.w 6
                dc.w sprite_16_8
                dc.w $758D
                dc.w $9500 ! ((grp_D97C0 / 2) & $00FF)
                dc.w $9600 ! (((grp_D97C0 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((grp_D97C0 / 2) >> 16)
                dc.w 2
