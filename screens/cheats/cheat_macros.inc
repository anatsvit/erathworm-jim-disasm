; ------------- Cheat code macros -------------
; Таблица screens/cheats/cheat_codes.inc, проверяет cheat_code после 8 шагов ввода в паузе.
; Кнопки - PAD_* из engine/input/buttons.inc (в буфере ввода хранятся прямо: 1 = нажата).

; действие записи (байт 0); $00..$1C - переход на уровень selectedLevelOption
CHEAT_LIFE          equ $F0     ; +1 жизнь
CHEAT_LIFE_ONCE     equ $F1     ; +1 жизнь, один раз (cheat_extra_life_used)
CHEAT_HEALTH        equ $F2     ; здоровье 100%
CHEAT_HEALTH_ONCE   equ $F3     ; здоровье 100%, один раз (cheat_full_health_used)
CHEAT_AMMO          equ $F4     ; 1000 патронов
CHEAT_AMMO_ONCE     equ $F5     ; 1000 патронов, один раз (cheat_ammo_used); в таблице нет
CHEAT_PLASMA        equ $F6     ; плазма, 9 зарядов
CHEAT_PLASMA_ONCE   equ $F7     ; плазма, один раз (cheat_plasma_used)
CHEAT_CONTINUE      equ $F8     ; +1 continue (максимум 5)
CHEAT_CONTINUE_ONCE equ $F9     ; +1 continue, один раз (cheat_continue_used)
CHEAT_BEST_SCREEN   equ $FB     ; экран ure_the_best_screen
CHEAT_TOGGLE_MODE   equ $FC     ; переключить cheat_mode
CHEAT_MAP_VIEW      equ $FD     ; режим просмотра карты (map_view_mode)
CHEAT_LEVEL_SKIP    equ $FE     ; завершить уровень (level_end_timer)
CHEAT_OPEN_MENU     equ $FF     ; чит-меню (cheat_menu)

; запись: действие и 8 шагов (кнопки шага - PAD_* через +)
cheat_entry macro action, s1, s2, s3, s4, s5, s6, s7, s8
        dc.b action, s1, s2, s3, s4, s5, s6, s7, s8
        endm
