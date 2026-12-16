; Горизонтальное раскачивание Джима. Обработчик ropejump_update_swing.
; Выбор анимации не расходует кадр.
swing_anim macro id
        dc.w $100+id
        endm

; Шаг по X за кадр. Направление задаёт флаг 9(a1).
swing_move macro dx,frames
        rept frames
        dc.w dx
        endm
        endm

swing_end macro
        dc.w $80
        endm
