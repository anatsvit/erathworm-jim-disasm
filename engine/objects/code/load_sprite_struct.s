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
                move.b  (a6)+,OBJ_HEALTH_OFFSET(a5)     ; health
                move.b  (a6)+,OBJ_FLAGS_OFFSET(a5)     ; obj_flags
                move.b  (a6)+,OBJ_DRAW_FLAGS_OFFSET(a5)     ; draw_flags
                clr.b   OBJ_SLOPE_ID_OFFSET(a5)
                addq.l  #OBJ_TEMPLATE_PAD_BYTES,a6           ; skipped_1
                move.b  (a6)+,OBJ_FLIP_X_OFFSET(a5)     ; flip_x
                move.l  (a6)+,OBJ_MOVE_PTR_OFFSET(a5)    ; move_script
                clr.b   OBJ_AUX_BYTE_OFFSET(a5)
                clr.l   OBJ_FRAME_PTR_OFFSET(a5)
                clr.w   OBJ_SPEED_X_OFFSET(a5)
                clr.w   OBJ_SPEED_Y_OFFSET(a5)
                clr.b   OBJ_DELTA_X_OFFSET(a5)
                clr.b   OBJ_DELTA_Y_OFFSET(a5)
                move.w  (a6)+,OBJ_SPRITE_ATTR_OFFSET(a5)    ; sprite_attr
                move.l  (a6)+,OBJ_ANIM_PTR_OFFSET(a5)    ; anim_address
                move.b  (a6)+,OBJ_VRAM_BLOCKS_MINUS_ONE_OFFSET(a5)    ; vram_blocks
                clr.l   OBJ_VRAM_ALLOC_PTR_OFFSET(a5)
                clr.l   OBJ_VRAM_ADDR_OFFSET(a5)
                clr.w   OBJ_SPAWNER_INDEX_OFFSET(a5)
                clr.b   OBJ_SPAWNER_ID_OFFSET(a5)
                move.b  (a6)+,OBJ_FLIP_Y_OFFSET(a5)    ; flip_y
                clr.b   OBJ_MOVE_DELAY_OFFSET(a5)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a5)
                move.b  (a6)+,OBJ_BEHAVIOR_OFFSET(a5)    ; behavior_flags
                clr.b   OBJ_ACTIVITY_OFFSET(a5)
                clr.l   OBJ_LINK_PTR_OFFSET(a5)
                addq.l  #OBJ_TEMPLATE_PAD_BYTES,a6           ; skipped_2
                move.l  (a6)+,OBJ_UPDATE_PROC_OFFSET(a5)    ; update_proc
                clr.b   OBJ_ATTACH_FLAGS_OFFSET(a5)
                clr.l   OBJ_AUX_LONG_OFFSET(a5)
                clr.w   OBJ_AUX_WORD1_OFFSET(a5)
                clr.w   OBJ_AUX_WORD2_OFFSET(a5)
                clr.b   OBJ_JIM_CONTACT_OFFSET(a5)
                rts
; End of function load_sprite_struct
