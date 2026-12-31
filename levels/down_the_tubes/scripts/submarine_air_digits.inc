; Для каждой секунды 00..99 хранятся смещения десятков и единиц
; в таблице указателей submarine_air_digit_anims (4 байта на указатель).
air_digit_row macro tens
                dc.b 4*tens, 0, 4*tens, 4, 4*tens, 8, 4*tens,12, 4*tens,16
                dc.b 4*tens,20, 4*tens,24, 4*tens,28, 4*tens,32, 4*tens,36
                endm

submarine_air_tens_offsets:
submarine_air_units_offsets equ submarine_air_tens_offsets+1
                air_digit_row 0
                air_digit_row 1
                air_digit_row 2
                air_digit_row 3
                air_digit_row 4
                air_digit_row 5
                air_digit_row 6
                air_digit_row 7
                air_digit_row 8
                air_digit_row 9
submarine_air_digit_anims: dc.l anim_submarine_air_digit_0         ; DATA XREF: update_submarine_air_tens+8   o
                                        ; update_submarine_air_units+8   o
                dc.l anim_submarine_air_digit_1
                dc.l anim_submarine_air_digit_2
                dc.l anim_submarine_air_digit_3
                dc.l anim_submarine_air_digit_4
                dc.l anim_submarine_air_digit_5
                dc.l anim_submarine_air_digit_6
                dc.l anim_submarine_air_digit_7
                dc.l anim_submarine_air_digit_8
                dc.l anim_submarine_air_digit_9
