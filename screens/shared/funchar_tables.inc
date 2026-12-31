funchar_control_codes_table: dc.l txtcode_00_end       ; DATA XREF: write_text+4   o
                                        ; draw_funchar_text+24   o
                                        ; $00 - Конец строки, выход из процедуры вывода
                dc.l txtcode_01_move_x  ; $01 - x += signed byte
                dc.l txtcode_02_move_y  ; $02 - y += signed byte
                dc.l txtcode_03_repeat_h ; $03 - Повторить символ n раз по горизонтали
                dc.l txtcode_04_repeat_v ; $04 - Повторить символ n раз по вертикали
                dc.l txtcode_05_fill_rect ; $05 - Залить прямоугольник w×h символом
                dc.l txtcode_06_wait_frames ; $06 - Пауза на n кадров, можно пропустить по skip_requested
                dc.l txtcode_07_newline ; $07 - y++, x = 0
                dc.l txtcode_08_palette0 ; $08 - font_params = $0000
                dc.l txtcode_09_palette1 ; $09 - font_params = $2000
                dc.l txtcode_0A_palette2 ; $0A - font_params = $4000
                dc.l txtcode_0B_palette3 ; $0B - font_params = $6000
                dc.l txtcode_0C_set_motion ; $0C - a4 = скрипт движения букв
                dc.l txtcode_0D_nop     ; $0D - Ничего не делает
                dc.l txtcode_0E_clear_screen ; $0E - Затемнение палитр, очистка plane A, загрузка палитры level_zero_palette в линию 3
                dc.l txtcode_0F_spawn_object ; $0F - Создать объект по спрайтовой структуре в точке (x, y)
funchar_sprites_table: dc.l 0           ; ' ' - пробел, обрабатывается отдельно (x += $10)
                                        ; DATA XREF: draw_funchar_text+28   o
                dc.l anim_funchar_exclam ; !
                dc.l 0                  ; двойной апостроф - нет графики
                dc.l 0                  ; # - нет графики
                dc.l 0                  ; $ - нет графики
                dc.l 0                  ; % - нет графики
                dc.l 0                  ; & - нет графики
                dc.l anim_funchar_apostrophe ; апостроф
                dc.l 0                  ; ( - нет графики
                dc.l 0                  ; ) - нет графики
                dc.l 0                  ; * - нет графики
                dc.l 0                  ; + - нет графики
                dc.l anim_funchar_comma ; ,
                dc.l 0                  ; - - нет графики
                dc.l anim_funchar_dot   ; .
                dc.l 0                  ; / - нет графики
                dc.l anim_funchar_0     ; 0
                dc.l anim_funchar_1     ; 1
                dc.l anim_funchar_2     ; 2
                dc.l anim_funchar_3     ; 3
                dc.l anim_funchar_4     ; 4
                dc.l anim_funchar_5     ; 5
                dc.l anim_funchar_6     ; 6
                dc.l anim_funchar_7     ; 7
                dc.l anim_funchar_8     ; 8
                dc.l anim_funchar_9     ; 9
                dc.l anim_funchar_colon ; :
                dc.l 0                  ; ; - нет графики
                dc.l 0                  ; < - нет графики
                dc.l 0                  ; = - нет графики
                dc.l 0                  ; > - нет графики
                dc.l anim_funchar_question ; ?
                dc.l 0                  ; @ - нет графики
                dc.l anim_funchar_A     ; A
                dc.l anim_funchar_B     ; B
                dc.l anim_funchar_C     ; C
                dc.l anim_funchar_D     ; D
                dc.l anim_funchar_E     ; E
                dc.l anim_funchar_F     ; F
                dc.l anim_funchar_G     ; G
                dc.l anim_funchar_H     ; H
                dc.l anim_funchar_I     ; I
                dc.l anim_funchar_J     ; J
                dc.l anim_funchar_K     ; K
                dc.l anim_funchar_L     ; L
                dc.l anim_funchar_M     ; M
                dc.l anim_funchar_N     ; N
                dc.l anim_funchar_O     ; O
                dc.l anim_funchar_P     ; P
                dc.l anim_funchar_Q     ; Q
                dc.l anim_funchar_R     ; R
                dc.l anim_funchar_S     ; S
                dc.l anim_funchar_T     ; T
                dc.l anim_funchar_U     ; U
                dc.l anim_funchar_V     ; V
                dc.l anim_funchar_W     ; W
                dc.l anim_funchar_X     ; X
                dc.l anim_funchar_Y     ; Y
                dc.l anim_funchar_Z     ; Z
