spr_ending_waves_3:    dc.b   0,  0,$72,$7F,$8E,$83,$80,$81,$81,$81
                                        ; DATA XREF: ROM:frame_ending_waves_3   o
                dc.w sprite_32_8
                dc.w $707D
                dc.w $9500 ! ((grp_9F380 / 2) & $00FF)
                dc.w $9600 ! (((grp_9F380 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((grp_9F380 / 2) >> 16)
                dc.w 4
