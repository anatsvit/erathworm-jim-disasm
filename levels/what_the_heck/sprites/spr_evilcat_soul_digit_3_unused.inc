spr_evilcat_soul_digit_3_unused: dc.b   0,  0,$81,$83,$81,$85,$81,$84,$82,$84
                                        ; DATA XREF: ROM:00000F88   o
                dc.w sprite_8_8
                dc.w $7F81
                dc.w $9500 ! ((grp_E46C0 / 2) & $00FF)
                dc.w $9600 ! (((grp_E46C0 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((grp_E46C0 / 2) >> 16)
                dc.w 1
