spr_box_4:    dc.b   0,  0,$72,$7B,$8A,$8D,$7E,$84,$7F,$84
                                        ; DATA XREF: ROM:frame_box_4   o
                dc.w sprite_32_24
                dc.w $7178
                dc.w $9500 ! ((grp_11F440 / 2) & $00FF)
                dc.w $9600 ! (((grp_11F440 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((grp_11F440 / 2) >> 16)
                dc.w $C
