; Чит-коды (cheat_code): запись 9 байт - действие и 8 шагов ввода в паузе.
; Шаг - кнопки, нажатые вместе (PAD_* через +), затем все отпустить.
; Внимание: cheat_code проверяет $2F = 47 записей, а в таблице их 42 -
; последние 5 сравнений читают данные после таблицы (egg_rocket_direction_anims и далее).
; CHEAT_AMMO встречается дважды, CHEAT_AMMO_ONCE ($F5) нет - так в оригинале.
; Формат и CHEAT_* - screens/cheats/cheat_macros.inc.
cheat_codes_buttons:
                cheat_entry CHEAT_OPEN_MENU,    PAD_A+PAD_L, PAD_B, PAD_B, PAD_A, PAD_A+PAD_R, PAD_B, PAD_B, PAD_A
                cheat_entry CHEAT_LEVEL_SKIP,   PAD_A, PAD_B, PAD_B, PAD_A, PAD_A+PAD_C, PAD_B+PAD_C, PAD_B+PAD_C, PAD_A+PAD_C
                cheat_entry CHEAT_BEST_SCREEN,  PAD_A+PAD_C, PAD_A+PAD_B, PAD_C, PAD_C, PAD_B, PAD_B, PAD_A, PAD_A
                cheat_entry CHEAT_LIFE,         PAD_B+PAD_U, PAD_B, PAD_A, PAD_C, PAD_A, PAD_A, PAD_A, PAD_A
                cheat_entry CHEAT_LIFE_ONCE,    PAD_B, PAD_B, PAD_C, PAD_C, PAD_A, PAD_A, PAD_A, PAD_A
                cheat_entry CHEAT_HEALTH,       PAD_A+PAD_C, PAD_B, PAD_C, PAD_A, PAD_B, PAD_C, PAD_A, PAD_B
                cheat_entry CHEAT_HEALTH_ONCE,  PAD_A, PAD_C, PAD_C, PAD_A, PAD_B, PAD_B, PAD_A, PAD_C
                cheat_entry CHEAT_AMMO,         PAD_A+PAD_C, PAD_B, PAD_B, PAD_C, PAD_A+PAD_C, PAD_B, PAD_B, PAD_B
                cheat_entry CHEAT_AMMO,         PAD_A, PAD_B, PAD_B, PAD_B, PAD_C, PAD_A, PAD_C, PAD_C
                cheat_entry CHEAT_PLASMA,       PAD_C+PAD_D, PAD_A, PAD_B, PAD_C, PAD_A, PAD_B, PAD_A, PAD_C
                cheat_entry CHEAT_PLASMA_ONCE,  PAD_C, PAD_A, PAD_B, PAD_C, PAD_A, PAD_B, PAD_A, PAD_C
                cheat_entry CHEAT_CONTINUE,     PAD_A+PAD_U, PAD_A+PAD_D, PAD_A+PAD_L, PAD_A+PAD_R, PAD_A, PAD_A, PAD_A, PAD_B+PAD_C
                cheat_entry CHEAT_CONTINUE_ONCE, PAD_A, PAD_B+PAD_L, PAD_A, PAD_B, PAD_A, PAD_B, PAD_C, PAD_A
                cheat_entry CHEAT_TOGGLE_MODE,  PAD_A+PAD_B, PAD_A+PAD_B, PAD_C, PAD_A, PAD_L, PAD_R, PAD_R, PAD_L
                cheat_entry CHEAT_MAP_VIEW,     PAD_A+PAD_L, PAD_C, PAD_A, PAD_C, PAD_A+PAD_L, PAD_B, PAD_A, PAD_B
                cheat_entry $01,                PAD_L, PAD_R, PAD_A, PAD_B, PAD_C, PAD_L, PAD_R, PAD_A ; What the Heck?
                cheat_entry $02,                PAD_R, PAD_R, PAD_R, PAD_B, PAD_C, PAD_L, PAD_R, PAD_A ; What the Heck? - Snowman
                cheat_entry $03,                PAD_U, PAD_D, PAD_R, PAD_B, PAD_C, PAD_L, PAD_R, PAD_C ; What the Heck? - Evil the Cat
                cheat_entry $04,                PAD_A, PAD_B, PAD_C, PAD_L, PAD_R, PAD_L, PAD_A, PAD_B ; Snot a Problem, раунд 1
                cheat_entry $05,                PAD_U, PAD_B, PAD_C, PAD_L, PAD_R, PAD_D, PAD_A, PAD_C ; Snot a Problem, раунд 2
                cheat_entry $06,                PAD_A, PAD_U, PAD_C, PAD_L, PAD_L, PAD_L, PAD_C, PAD_A ; Snot a Problem, раунд 3
                cheat_entry $07,                PAD_A, PAD_B, PAD_C, PAD_A, PAD_B, PAD_C, PAD_L, PAD_R ; For Pete's Sake
                cheat_entry $08,                PAD_A, PAD_C, PAD_L, PAD_R, PAD_C, PAD_L, PAD_R, PAD_L ; Buttville - Slug for Butt
                cheat_entry $09,                PAD_C, PAD_C, PAD_D, PAD_D, PAD_A, PAD_L, PAD_R, PAD_L ; Buttville - Helicopter
                cheat_entry $0A,                PAD_A, PAD_B, PAD_C, PAD_L, PAD_L, PAD_R, PAD_L, PAD_R ; Level 5 - Prof's Lab
                cheat_entry $0B,                PAD_A, PAD_A, PAD_C, PAD_U, PAD_D, PAD_D, PAD_D, PAD_R ; Level 5 - Chicken boss
                cheat_entry $0C,                PAD_C, PAD_A, PAD_C, PAD_U, PAD_D, PAD_U, PAD_D, PAD_L ; Level 5 - Naked Worm
                cheat_entry $0D,                PAD_C, PAD_C, PAD_C, PAD_R, PAD_L, PAD_R, PAD_B, PAD_A ; Intestinal Distress
                cheat_entry $0E,                PAD_U, PAD_D, PAD_L, PAD_L, PAD_D, PAD_D, PAD_U, PAD_D ; Down the Tubes - Sea tunnels
                cheat_entry $0F,                PAD_U, PAD_D, PAD_L, PAD_R, PAD_D, PAD_L, PAD_U, PAD_A ; Down the Tubes - Pod races
                cheat_entry $10,                PAD_A, PAD_L, PAD_A, PAD_C, PAD_C, PAD_C, PAD_C, PAD_B ; Andy Asteroids 1
                cheat_entry $11,                PAD_C, PAD_D, PAD_A, PAD_A, PAD_D, PAD_B, PAD_C, PAD_D ; Andy Asteroids 2
                cheat_entry $12,                PAD_A, PAD_D, PAD_L, PAD_A, PAD_B, PAD_B, PAD_C, PAD_B ; Andy Asteroids 3
                cheat_entry $13,                PAD_A, PAD_D, PAD_A, PAD_A, PAD_B, PAD_B, PAD_C, PAD_B ; Andy Asteroids 4
                cheat_entry $14,                PAD_A, PAD_L, PAD_A, PAD_C, PAD_B, PAD_D, PAD_U, PAD_B ; Andy Asteroids 5
                cheat_entry $15,                PAD_A, PAD_R, PAD_A, PAD_A, PAD_D, PAD_B, PAD_U, PAD_B ; Andy Asteroids 6
                cheat_entry $17,                PAD_A+PAD_C, PAD_B, PAD_U, PAD_D, PAD_L, PAD_R, PAD_L, PAD_R ; Darkness 1
                cheat_entry $18,                PAD_A, PAD_B, PAD_U, PAD_B, PAD_L, PAD_R, PAD_B, PAD_U ; Darkness 2
                cheat_entry $19,                PAD_A, PAD_B, PAD_C, PAD_U, PAD_L, PAD_A, PAD_L, PAD_R ; Darkness 3
                cheat_entry $1A,                PAD_A, PAD_C, PAD_U, PAD_L, PAD_C, PAD_R, PAD_L, PAD_C ; Darkness 4
                cheat_entry $1B,                PAD_A, PAD_B, PAD_U, PAD_D, PAD_L, PAD_R, PAD_R, PAD_R ; Darkness 5
                cheat_entry $1C,                PAD_A, PAD_B, PAD_U, PAD_D, PAD_D, PAD_R, PAD_D, PAD_R ; Psy-Crow
