spr_daemon_10:    dc.b   0,  0,$6E,$6E,$8B,$88,$7C,$7B,$7D,$7B
                                        ; DATA XREF: ROM:frame_daemon_10   o
                dc.w sprite_32_32
                dc.w $6D6C
                dc.w $9500 ! ((grp_40E00 / 2) & $00FF)
                dc.w $9600 ! (((grp_40E00 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((grp_40E00 / 2) >> 16)
                dc.w $10
