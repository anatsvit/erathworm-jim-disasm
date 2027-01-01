; Проекция объекта тоннеля (Andy Asteroids) на экран
; a1 - объект: $50(a1) - угол вокруг оси тоннеля, $52(a1) - дистанция
; Результат: 2(a1)/4(a1) - экранные X/Y, бит 5 в 7(a1) - "не рисовать"
project_tunnel_obj:                             ; CODE XREF: andy_control_rocket+174   p
                                        ; update_andy_super_bubble+10   p ...
                movem.l d0-d7/a0-a6,-(sp)
                move.w  OBJ_TUNNEL_ANGLE_OFFSET(a1),d0      ; угол объекта
                addi.w  #TUNNEL_QUARTER_TURN,d0       ; +90 градусов
                lsr.w   #TUNNEL_TRIG_SHIFT,d0
                andi.w  #TUNNEL_TRIG_MASK,d0        ; индекс в таблице (слова)
                lea     (sin_tbl).l,a0
                move.w  (a0,d0.w),d1    ; синус, амплитуда $7F
                lea     (cos_tbl).l,a0
                move.w  (a0,d0.w),d2    ; косинус (та же таблица, сдвиг на четверть)
                move.w  OBJ_TUNNEL_DIST_OFFSET(a1),d0      ; дистанция
                bpl.s   project_tunnel_obj_compare_d0_with_hex7ff
                clr.w   d0              ; отрицательную считаем нулём
project_tunnel_obj_compare_d0_with_hex7ff:  ; CODE XREF: project_tunnel_obj+2A   j
                cmpi.w  #TUNNEL_DIST_MAX,d0
                bcs.s   project_tunnel_obj_mask_hex7fe_d0
                move.w  #TUNNEL_DIST_MAX,d0        ; кламп сверху
project_tunnel_obj_mask_hex7fe_d0:      ; CODE XREF: project_tunnel_obj+32   j
                andi.w  #TUNNEL_SCALE_MASK,d0
                lea     (tunnel_scale_tbl).l,a0
                move.w  (a0,d0.w),d4    ; радиус/масштаб по дистанции (перспектива)
                tst.w   d1
                bpl.s   project_tunnel_obj_mulu_d4_d1
                neg.w   d1              ; mulu беззнаковое - знак снимаем вручную
                mulu.w  d4,d1
                neg.l   d1
                bra.s   project_tunnel_obj_shift_right_8_d1
; ---------------------------------------------------------------------------
project_tunnel_obj_mulu_d4_d1:          ; CODE XREF: project_tunnel_obj+48   j
                mulu.w  d4,d1
project_tunnel_obj_shift_right_8_d1:    ; CODE XREF: project_tunnel_obj+50   j
                lsr.l   #TUNNEL_PROJECTION_SHIFT,d1           ; sin * радиус / 256
                add.w   (vanish_point_x).l,d1
                move.w  d1,OBJ_X_OFFSET(a1)        ; экранный X = точка схода + смещение
                tst.w   d2
                bpl.s   project_tunnel_obj_mulu_d4_d2
                neg.w   d2
                mulu.w  d4,d2
                neg.l   d2
                bra.s   project_tunnel_obj_shift_right_8_d2
; ---------------------------------------------------------------------------
project_tunnel_obj_mulu_d4_d2:          ; CODE XREF: project_tunnel_obj+62   j
                mulu.w  d4,d2
project_tunnel_obj_shift_right_8_d2:    ; CODE XREF: project_tunnel_obj+6A   j
                lsr.l   #TUNNEL_PROJECTION_SHIFT,d2           ; cos * радиус / 256
                add.w   (vanish_point_y).l,d2
                move.w  d2,OBJ_Y_OFFSET(a1)        ; экранный Y = точка схода + смещение
                move.w  OBJ_TUNNEL_DIST_OFFSET(a1),d0      ; мёртвый код: d7 затирается movem в конце
                bmi.s   project_tunnel_obj_clear_bit_5_in_7_a1_mem
                cmpi.w  #TUNNEL_DIST_END_EXCL,d0
                bcc.s   project_tunnel_obj_clear_bit_5_in_7_a1_mem
                lsr.w   #TUNNEL_DIST_INDEX_SHIFT,d0
                add.w   d0,d0
                lea     (word_6926).w,a0
                move.w  (a0,d0.w),d7
project_tunnel_obj_clear_bit_5_in_7_a1_mem:  ; CODE XREF: project_tunnel_obj+7E   j
                                        ; project_tunnel_obj+84   j
                bclr    #OBJ_DRAW_BIT_HIDDEN,OBJ_DRAW_FLAGS_OFFSET(a1)        ; по умолчанию объект рисуется
                cmpi.w  #TUNNEL_HIDE_DIST,OBJ_TUNNEL_DIST_OFFSET(a1)
                bcs.s   project_tunnel_obj_restore_registers
                bset    #OBJ_DRAW_BIT_HIDDEN,OBJ_DRAW_FLAGS_OFFSET(a1)        ; пролетел мимо - скрыть (см. build_sprite_table)
project_tunnel_obj_restore_registers:   ; CODE XREF: project_tunnel_obj+9E   j
                movem.l (sp)+,d0-d7/a0-a6
                rts
; End of function project_tunnel_obj
