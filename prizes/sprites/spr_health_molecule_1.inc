spr_health_molecule_1:    dc.b   0,  0,$7D,$7D,$86,$83,$81,$80,$82,$80
                                        ; DATA XREF: ROM:frame_health_molecule_1   o
                dc.w sprite_16_16
                dc.w $7B7B
                dc.w $9500 ! ((grp_8AC80 / 2) & $00FF)
                dc.w $9600 ! (((grp_8AC80 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((grp_8AC80 / 2) >> 16)
                dc.w 4
