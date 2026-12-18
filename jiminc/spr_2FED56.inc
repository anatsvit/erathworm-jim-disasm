spr_psycrow_hook_horizontal_3: dc.b   0,  0,$72,$7E,$8A,$80,$7E,$7F,$7F,$7F
                                        ; DATA XREF: ROM:frame_psycrow_hook_horizontal_3   o
                dc.w sprite_32_8
                dc.w $6D7C
                dc.w $9500 ! ((grp_A1D80 / 2) & $00FF)
                dc.w $9600 ! (((grp_A1D80 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((grp_A1D80 / 2) >> 16)
                dc.w 4
