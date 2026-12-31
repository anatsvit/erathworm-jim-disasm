; Демо-записи (attract mode): 8 записей, по кругу через demo_index (cmpi.w #8).
; demo_entry поток, уровень - 6 байт: указатель на поток и selectedLevelOption.
; Поток (play_demo_input_frame воспроизводит, record_demo_input_frame записывает при demo_mode = 2):
;   demo_start  - 4 слова, читаются в demo_start_jim_x..demo_start_camera_y и игрой не используются. Рекордер
;                 пишет туда то, что лежало в demo_start_jim_x..demo_start_camera_y (формат начала level_config:
;                 старт Джима X/Y, камеры X/Y); почти везде это значения New Junk City
;   demo_pad N, кнопки - N кадров (1..256) держать кнопки (PAD_* через +, PAD_NONE - ничего)
;   demo_end    - конец записи, демо переходит к следующему
; Запись ограничена $A8C = 2700 кадрами (demo_record_frame_count), отсюда ~2700 кадров в каждом демо.
demo_table:
                demo_entry demo_new_junk_city,    $00   ; New Junk City
                demo_entry demo_what_the_heck,    $01   ; What the Heck?
                demo_entry demo_snot_a_problem,   $06   ; Snot a Problem (3C)
                demo_entry demo_for_petes_sake,   $07   ; For Pete's Sake
                demo_entry demo_buttville,        $09   ; Buttville
                demo_entry demo_level_5,          $0B   ; Level 5 (2-я секция)
                demo_entry demo_down_the_tubes,   $0F   ; Down the Tubes (2-я секция)
                demo_entry demo_andy_asteroids,   $10   ; Andy Asteroids

    include "levels/new_junk_city/demo.inc"

    include "levels/what_the_heck/demo.inc"

    include "levels/snot_a_problem/demo.inc"

    include "levels/for_petes_sake/demo.inc"

    include "levels/buttville/demo.inc"

    include "levels/level_5/demo.inc"

    include "levels/down_the_tubes/demo.inc"

    include "levels/andy_asteroids/demo.inc"
