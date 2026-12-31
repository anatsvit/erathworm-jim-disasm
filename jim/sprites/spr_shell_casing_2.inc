spr_shell_casing_2:    dc.b   0,  0,$80,$8D,$7F,$8E,$7F,$8D,$80,$8D
                                        ; DATA XREF: ROM:frame_shell_casing_2   o
                dc.w sprite_8_8
                dc.w $7E8B
                dc.w $9500 ! ((grp_E1C00 / 2) & $00FF)
                dc.w $9600 ! (((grp_E1C00 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((grp_E1C00 / 2) >> 16)
                dc.w 1
