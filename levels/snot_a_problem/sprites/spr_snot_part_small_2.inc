spr_snot_part_small_2:    dc.b   0,  0,$7E,$80,$82,$83,$80,$81,$81,$81
                                        ; DATA XREF: ROM:frame_snot_part_small_2   o
                dc.w sprite_8_8
                dc.w $7D7E
                dc.w $9500 ! ((grp_E17E0 / 2) & $00FF)
                dc.w $9600 ! (((grp_E17E0 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((grp_E17E0 / 2) >> 16)
                dc.w 1
