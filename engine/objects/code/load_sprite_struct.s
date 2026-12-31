; При отключении нет спрайтов и объектов на уровнях
; Копирует шаблон объекта (master_sprite, $18 байт) из ROM в слот объекта в RAM,
; остальные поля слота обнуляет.
; a6 = шаблон master_sprite, a5 = слот объекта
;
; master_sprite        шаблон   объект
;   obj_id          +$00 -> +$00  ID/тип объекта, 0 = слот свободен
;   health          +$01 -> +$01  здоровье, уменьшается при попадании
;   obj_flags       +$02 -> +$06  флаги объекта (как jim_obj_flags)
;   draw_flags      +$03 -> +$07  флаги отрисовки (как jim_obj_draw_flags)
;   skipped_1       +$04          не копируется
;   flip_x          +$05 -> +$09  отражение по X / смотрит влево (как is_jim_left_direction)
;   move_script     +$06 -> +$0A  указатель на move-скрипт (как jim_move_script_ptr)
;   sprite_attr     +$0A -> +$1E  атрибуты спрайта: бит 15 - приоритет, 13-14 - строка палитры (как jim_obj_sprite_attr)
;   anim_address    +$0C -> +$20  указатель на анимацию (как jim_anim_offset)
;   vram_blocks     +$10 -> +$29  число блоков vram_alloc_table минус 1 (alloc_obj_vram занимает $29+1)
;   flip_y          +$11 -> +$35  отражение по Y (вверх ногами)
;   behavior_flags  +$12 -> +$3C  битовые флаги поведения (бит 3 - проверка карты под объектом, ...)
;   skipped_2       +$13          не копируется
;   update_proc     +$14 -> +$42  обработчик объекта, вызывается каждый кадр из update_objects_motion
load_sprite_struct:                     ; CODE XREF: jim_fire:load_jim_shot_hitbox   p
                                        ; jim_fire+266   p ...
                move.b  (a6)+,(a5)      ; obj_id
                move.b  (a6)+,1(a5)     ; health
                move.b  (a6)+,6(a5)     ; obj_flags
                move.b  (a6)+,7(a5)     ; draw_flags
                clr.b   8(a5)
                addq.l  #1,a6           ; skipped_1
                move.b  (a6)+,9(a5)     ; flip_x
                move.l  (a6)+,10(a5)    ; move_script
                clr.b   19(a5)
                clr.l   20(a5)
                clr.w   24(a5)
                clr.w   26(a5)
                clr.b   28(a5)
                clr.b   29(a5)
                move.w  (a6)+,30(a5)    ; sprite_attr
                move.l  (a6)+,32(a5)    ; anim_address
                move.b  (a6)+,41(a5)    ; vram_blocks
                clr.l   42(a5)
                clr.l   46(a5)
                clr.w   50(a5)
                clr.b   52(a5)
                move.b  (a6)+,53(a5)    ; flip_y
                clr.b   54(a5)
                clr.b   55(a5)
                move.b  (a6)+,60(a5)    ; behavior_flags
                clr.b   61(a5)
                clr.l   62(a5)
                addq.l  #1,a6           ; skipped_2
                move.l  (a6)+,66(a5)    ; update_proc
                clr.b   70(a5)
                clr.l   72(a5)
                clr.w   80(a5)
                clr.w   82(a5)
                clr.b   84(a5)
                rts
; End of function load_sprite_struct
