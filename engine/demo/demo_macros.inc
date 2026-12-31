; ------------- Demo (attract mode) macros -------------
; Демо-записи levels/demo_table.inc, переведены утилитой demo_to_macros.py.
; demo_pad инвертирует маску из engine/input/buttons.inc для joypad_state.

; запись demo_table: поток демо и уровень (selectedLevelOption)
demo_entry macro stream, level
        dc.l stream
        dc.b level, 0
        endm

; заголовок потока: 4 слова в demo_start_jim_x..demo_start_camera_y (игрой не используются)
demo_start macro w0, w1, w2, w3
        dc.w w0, w1, w2, w3
        endm

; frames кадров (1..256) держать кнопки btns (PAD_* через +; PAD_NONE - ничего не нажато)
demo_pad macro frames, btns
        dc.b (frames)-1, $FF-(btns)
        endm

; конец потока: пара с джойпадом 0 + 2 нулевых байта от рекордера
demo_end macro
        dc.b 0, 0, 0, 0
        endm
