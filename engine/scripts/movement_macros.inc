; ------------- move script macros -------------
; Скрипты движения объектов ($A(obj)), интерпретатор update_objects_motion.
; Каждый кадр: читается пара fm_step dx,dy (signed, y растёт вниз),
; затем выполняются все команды ($80..$94) до следующей пары.
; Команда = индекс в obj_script_cmd_table (база $80; у анимаций та же таблица с базой $EA).

; условия для fm_if_* (биты 4-6 второго байта $8A)
FM_GT           equ $40 ; переход, если [addr] > val (беззнаково); $00 - то же
FM_EQ           equ $10 ; переход, если [addr] == val
FM_NE           equ $20 ; переход, если [addr] != val
FM_LE           equ $30 ; переход, если [addr] <= val (беззнаково)
; размер сравнения (биты 0-2)
FM_SIZE_B       equ 1
FM_SIZE_W       equ 2
FM_SIZE_L       equ 4

; кадр движения: x += dx, y += dy
fm_step macro dx,dy
        dc.b dx, dy
        endm

; $80: goto
fm_goto macro target
        dc.b $80, 0
        dc.l target
        endm

; $81 00: инвертировать отражение по X (9(obj))
fm_flip_x macro
        dc.b $81, 0
        endm

; $81 01: инвертировать отражение по Y ($35(obj))
fm_flip_y macro
        dc.b $81, 1
        endm

; $82 00: конец скрипта движения (clr.l $A(obj))
fm_end macro
        dc.b $82, 0
        endm

; $82 01: сбросить указатель анимации $20(obj), сохранив скрипт движения.
fm_stop_anim macro
        dc.b $82, 1
        endm

; $83: записать значение. Байт берётся из младшего байта слова val.
; fm_set_* - в RAM: [addr] = val; fm_set_obj_* - в поле объекта: obj+ofs = val
fm_set_b macro addr,val
        dc.b $83, FM_SIZE_B
        dc.w (addr)&$FFFF, val
        endm

fm_set_w macro addr,val
        dc.b $83, FM_SIZE_W
        dc.w (addr)&$FFFF, val
        endm

fm_set_l macro addr,val
        dc.b $83, FM_SIZE_L
        dc.w (addr)&$FFFF
        dc.l val
        endm

fm_set_obj_b macro ofs,val
        dc.b $83, $10|FM_SIZE_B
        dc.w ofs, val
        endm

fm_set_obj_w macro ofs,val
        dc.b $83, $10|FM_SIZE_W
        dc.w ofs, val
        endm

fm_set_obj_l macro ofs,val
        dc.b $83, $10|FM_SIZE_L
        dc.w ofs
        dc.l val
        endm

; $84 $8n: следующая пара fm_step выполняется ещё n кадров
fm_hold macro n
        dc.b $84, $80|(n)
        endm

; $84 n: начало цикла, тело до fm_next выполняется n+1 раз
fm_loop macro n
        dc.b $84, n
        endm

; $85 00: конец тела цикла fm_loop
fm_next macro
        dc.b $85, 0
        endm

; $86: goto target с вероятностью p/256
fm_rand_goto macro p,target
        dc.b $86, p
        dc.l target
        endm

; $87 00: x += dx (при отражении по X - x -= dx)
fm_move_x macro dx
        dc.b $87, 0
        dc.w dx
        endm

; $87 01: y += dy (при отражении по Y - y -= dy)
fm_move_y macro dy
        dc.b $87, 1
        dc.w dy
        endm

; $88: goto target, если бит bitn (0..7) байта установлен / сброшен.
; fm_if_bit_* - байт RAM [addr], fm_if_obj_bit_* - байт obj+ofs
fm_if_bit_set macro addr,bitn,target
        dc.b $88, $40|(bitn)
        dc.w (addr)&$FFFF
        dc.l target
        endm

fm_if_bit_clr macro addr,bitn,target
        dc.b $88, bitn
        dc.w (addr)&$FFFF
        dc.l target
        endm

fm_if_obj_bit_set macro ofs,bitn,target
        dc.b $88, $C0|(bitn)
        dc.w ofs
        dc.l target
        endm

fm_if_obj_bit_clr macro ofs,bitn,target
        dc.b $88, $80|(bitn)
        dc.w ofs
        dc.l target
        endm

; $89 n: запустить звук/песню n (если звуковые эффекты включены)
fm_sound macro n
        dc.b $89, n
        endm

; $89 $80|n: остановить звук/песню n
fm_sound_stop macro n
        dc.b $89, $80|(n)
        endm

; $8A: if [addr] <cond> val -> goto target (байт сравнивается с младшим байтом слова val).
; fm_if_* - переменная RAM, fm_if_obj_* - поле объекта obj+ofs
fm_if_b macro cond,addr,val,target
        dc.b $8A, (cond)|FM_SIZE_B
        dc.w (addr)&$FFFF, val
        dc.l target
        endm

fm_if_w macro cond,addr,val,target
        dc.b $8A, (cond)|FM_SIZE_W
        dc.w (addr)&$FFFF, val
        dc.l target
        endm

fm_if_l macro cond,addr,val,target
        dc.b $8A, (cond)|FM_SIZE_L
        dc.w (addr)&$FFFF
        dc.l val, target
        endm

fm_if_obj_b macro cond,ofs,val,target
        dc.b $8A, $80|(cond)|FM_SIZE_B
        dc.w ofs, val
        dc.l target
        endm

fm_if_obj_w macro cond,ofs,val,target
        dc.b $8A, $80|(cond)|FM_SIZE_W
        dc.w ofs, val
        dc.l target
        endm

fm_if_obj_l macro cond,ofs,val,target
        dc.b $8A, $80|(cond)|FM_SIZE_L
        dc.w ofs
        dc.l val, target
        endm

; $8B: создать объект по шаблону tmpl в точке (x+dx, y+dy) с тем же отражением
; (dx/dy зеркалятся вместе с объектом).
; slot: 0..3 - группа свободных слотов (find_free_obj_slot_ad06/ad36/ad66/ad96), 4 - слот Джима.
; ascr/mscr - скрипты анимации и движения нового объекта (0 - оставить из шаблона).
fm_spawn macro slot,tmpl,dx,dy,ascr,mscr
        dc.b $8B, slot
        dc.l tmpl
        dc.b dx, dy
        dc.l ascr, mscr
        endm

; $8C 00: удалить объект
fm_delete macro
        dc.b $8C, 0
        endm

; $8D 00: повернуться к Джиму по X
fm_face_jim macro
        dc.b $8D, 0
        endm

; $8E 00: перейти на анимацию Джима по умолчанию для его состояния (scmd_0E_jim_default_anim)
fm_jim_default_anim macro
        dc.b $8E, 0
        endm

; $8F: разгон скорости $18/$1A(obj) в сторону Джима (scmd_0F_chase_jim).
; accel - ускорение по X (по Y в 1.5 раза больше), dy/dx - смещение точки сравнения от объекта
fm_chase_jim macro accel,dy,dx
        dc.b $8F, accel, dy, dx
        endm

; $90: прибавить / вычесть значение.
; fm_add_*/fm_sub_* - в RAM: [addr] +=/-= val; fm_add_obj_*/fm_sub_obj_* - в поле obj+ofs
fm_add_b macro addr,val
        dc.b $90, $01
        dc.w (addr)&$FFFF, val
        endm

fm_add_w macro addr,val
        dc.b $90, $02
        dc.w (addr)&$FFFF, val
        endm

fm_add_l macro addr,val
        dc.b $90, $04
        dc.w (addr)&$FFFF
        dc.l val
        endm

fm_sub_b macro addr,val
        dc.b $90, $81
        dc.w (addr)&$FFFF, val
        endm

fm_sub_w macro addr,val
        dc.b $90, $82
        dc.w (addr)&$FFFF, val
        endm

fm_sub_l macro addr,val
        dc.b $90, $84
        dc.w (addr)&$FFFF
        dc.l val
        endm

fm_add_obj_b macro ofs,val
        dc.b $90, $41
        dc.w ofs, val
        endm

fm_add_obj_w macro ofs,val
        dc.b $90, $42
        dc.w ofs, val
        endm

fm_add_obj_l macro ofs,val
        dc.b $90, $44
        dc.w ofs
        dc.l val
        endm

fm_sub_obj_b macro ofs,val
        dc.b $90, $C1
        dc.w ofs, val
        endm

fm_sub_obj_w macro ofs,val
        dc.b $90, $C2
        dc.w ofs, val
        endm

fm_sub_obj_l macro ofs,val
        dc.b $90, $C4
        dc.w ofs
        dc.l val
        endm

; $91: вызвать процедуру proc(a1 = объект)
fm_call macro proc
        dc.b $91, 0
        dc.l proc
        endm

; $92 00: gosub (адрес возврата в $4C(obj))
fm_gosub macro target
        dc.b $92, 0
        dc.l target
        endm

; $92 $80: return из fm_gosub
fm_return macro
        dc.b $92, $80
        endm

; $93: goto target, если |jim_x - x| <= n (n = $FF - 320 пикселей)
fm_if_jim_near_x macro n,target
        dc.b $93, n
        dc.l target
        endm

; $94: goto target, если |jim_y - y| <= n
fm_if_jim_near_y macro n,target
        dc.b $94, n
        dc.l target
        endm
