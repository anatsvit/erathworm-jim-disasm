activity_start_bucket_boss:                             ; DATA XREF: ROM:00005754   o
                tst.b   (bucket_boss_started).l
                bne.w   start_bucket_boss_return
                tst.b   (bucket_boss_cleared).l
                bne.w   start_bucket_boss_return
                move.w  (camera_x).l,(camera_target_x).l
                st      (camera_disable_value+CAMERA_DISABLE_BYTE_OFFSET).l
                st      (bucket_boss_started).l
                jsr     save_respawn_point(pc)
                lea     (obj_01).l,a1
                move.w  #OBJ_DISPATCH_DBF,d4
                jsr     destroy_objects_except_jim_test_a1_mem(pc)
                move.b  #BUCKET_PHASE_INACTIVE,(bucket_boss_phase).l
                move.b  #PAL2_BUCKET,(palette2_index).l
                jsr     find_free_obj_slot_ad4e(pc)
                bne.w   start_bucket_boss_return
                lea     (object_bucket_boss).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  #BUCKET_START_X,OBJ_X_OFFSET(a5)
                move.w  #BUCKET_START_Y,OBJ_Y_OFFSET(a5)
                movea.w a5,a2
                lea     (bucket_boss_pose_01).l,a0
                lea     (bucket_boss_part_anims).l,a1
                clr.w   d4
                move.b  (a0)+,d4
                subq.b  #BOSS_PART_COUNT_SUB,d4
                lea     (obj_01).l,a5
bucket_boss_init_parts_loop:                             ; CODE XREF: activity_start_bucket_boss+F0   j
                tst.b   (a5)
                beq.s   bucket_boss_load_part
                move.l  a1,-(sp)
                movea.l a5,a1
                jsr     free_obj_vram_a1(pc)
                movea.l (sp)+,a1
bucket_boss_load_part:                             ; CODE XREF: activity_start_bucket_boss+86   j
                lea     (object_bucket_boss_part).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                clr.w   d7
                move.b  (a0)+,d7
                add.w   OBJ_X_OFFSET(a2),d7
                subi.w  #BUCKET_PART_INIT_BIAS,d7
                move.w  d7,OBJ_X_OFFSET(a5)
                clr.w   d7
                move.b  (a0)+,d7
                add.w   OBJ_Y_OFFSET(a2),d7
                subi.w  #BUCKET_PART_INIT_BIAS,d7
                move.w  d7,OBJ_Y_OFFSET(a5)
                clr.w   d7
                move.b  (a0)+,d7
                beq.s   bucket_boss_init_part_flip_x
                add.w   d7,d7
                add.w   d7,d7
                move.l  (a1,d7.w),OBJ_ANIM_PTR_OFFSET(a5)
bucket_boss_init_part_flip_x:                             ; CODE XREF: activity_start_bucket_boss+C0   j
                move.b  (a0)+,d7
                clr.b   OBJ_FLIP_X_OFFSET(a5)
                btst    #BUCKET_PART_BIT_FLIP_X,d7
                beq.s   bucket_boss_init_part_flip_y
                st      OBJ_FLIP_X_OFFSET(a5)
bucket_boss_init_part_flip_y:                             ; CODE XREF: activity_start_bucket_boss+D6   j
                clr.b   OBJ_FLIP_Y_OFFSET(a5)
                btst    #BUCKET_PART_BIT_FLIP_Y,d7
                beq.s   bucket_boss_init_next_part
                st      OBJ_FLIP_Y_OFFSET(a5)
bucket_boss_init_next_part:                             ; CODE XREF: activity_start_bucket_boss+E4   j
                adda.l  #OBJ_SLOT_SIZE,a5 ; 'V'
                dbf     d4,bucket_boss_init_parts_loop
start_bucket_boss_return:                          ; CODE XREF: activity_start_bucket_boss+6   j
                                        ; activity_start_bucket_boss+10   j ...
                rts
; End of function activity_start_bucket_boss


activity_spawn_flying_car_tire:                             ; CODE XREF: activity_spawn_flying_car_tire+10   j
                                        ; activity_spawn_flying_car_tire+38   j ...
                jsr     (spawn_flying_car_tire).l
                rts
; ---------------------------------------------------------------------------
activity_tire_2:                             ; DATA XREF: ROM:00005638   o
                cmpi.b  #RIDE_ID_ZIPLINE,(jim_ride_obj_id).l ; '^'
                beq.s   activity_spawn_flying_car_tire
                tst.w   (jim_y_speed).l
                bmi.s   locret_24E016
                move.w  #KNOCKBACK_LEFT,(jim_delta_x_speed).l
                move.w  #TIRE_SOFT_BOUNCE_Y,(jim_y_speed).l
                bra.w   activity_spawn_flying_car_tire_set_is_jim_jumping
; ---------------------------------------------------------------------------
locret_24E016:                          ; CODE XREF: activity_spawn_flying_car_tire+18   j
                rts
; ---------------------------------------------------------------------------
activity_tire:                             ; DATA XREF: ROM:0000563C   o
                cmpi.b  #RIDE_ID_ZIPLINE,(jim_ride_obj_id).l ; '^'
                beq.s   activity_spawn_flying_car_tire
                tst.w   (jim_y_speed).l
                bmi.s   locret_24E03E
                move.w  #TIRE_BOUNCE_Y,(jim_y_speed).l
                move.w  #KNOCKBACK_LEFT,(jim_delta_x_speed).l
                bra.w   activity_spawn_flying_car_tire_set_is_jim_jumping
; ---------------------------------------------------------------------------
locret_24E03E:                          ; CODE XREF: activity_spawn_flying_car_tire+40   j
                rts
; ---------------------------------------------------------------------------
activity_tire_3:                             ; DATA XREF: ROM:00005640   o
                cmpi.b  #RIDE_ID_ZIPLINE,(jim_ride_obj_id).l ; '^'
                beq.s   activity_spawn_flying_car_tire
                tst.w   (jim_y_speed).l
                bmi.s   locret_24E0BE
                move.w  #TIRE_BOUNCE_Y,(jim_y_speed).l
activity_spawn_flying_car_tire_set_is_jim_jumping:  ; CODE XREF: activity_spawn_flying_car_tire+2A   j
                                        ; activity_spawn_flying_car_tire+52   j ...
                st      (is_jim_jumping).l
                tst.b   (sound_fx_enable).l
                beq.s   start_jim_tire_bounce
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_TIRE_JUMP).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
start_jim_tire_bounce:                             ; CODE XREF: activity_spawn_flying_car_tire+7E   j
                move.l  #anim_jim_vertical_jump,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                clr.b   (is_jim_crouching).l
                st      (is_jim_jumping).l ; Прыжок от шин
                clr.b   (is_jump_apex_reached).l
                move.b  #TIRE_JUMP_HOLD,(jump_hold_timer).l
                jsr     (spawn_flying_car_tire).l
                jsr     (spawn_flying_car_tire).l
                jsr     (spawn_flying_car_tire).l
locret_24E0BE:                          ; CODE XREF: activity_spawn_flying_car_tire+68   j
                rts
; End of function activity_spawn_flying_car_tire


; с вероятностью 50% создаёт object_car_tire в точке Джима: скорость X случайная ±$400..$7FF, Y вверх -$200..$9FF
spawn_flying_car_tire:                             ; CODE XREF: activity_spawn_flying_car_tire   p
                                        ; activity_spawn_flying_car_tire+C4   p ...
                jsr     random_function(pc)
                btst    #TIRE_SPAWN_RANDOM_BIT,d7
                beq.s   locret_24E11A
                jsr     find_free_obj_slot_ad06(pc)
                bne.s   locret_24E11A
                lea     (object_car_tire).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  (jim_x).l,OBJ_X_OFFSET(a5)
                move.w  (jim_y).l,OBJ_Y_OFFSET(a5)
                btst    #TIRE_DIRECTION_RANDOM_BIT,d7
                beq.s   spawn_flying_car_tire_mask_hex3ff_d7
                andi.w  #RANDOM_10BIT_MASK,d7
                addi.w  #TIRE_LAUNCH_BASE_X,d7
                bra.s   spawn_flying_car_tire_write_hex18_a5_mem
; ---------------------------------------------------------------------------
spawn_flying_car_tire_mask_hex3ff_d7:   ; CODE XREF: spawn_flying_car_tire+2E   j
                andi.w  #RANDOM_10BIT_MASK,d7
                addi.w  #TIRE_LAUNCH_BASE_X,d7
                neg.w   d7
spawn_flying_car_tire_write_hex18_a5_mem:  ; CODE XREF: spawn_flying_car_tire+38   j
                move.w  d7,OBJ_SPEED_X_OFFSET(a5)
                jsr     random_function(pc)
                andi.w  #RANDOM_11BIT_MASK,d7
                addi.w  #TIRE_LAUNCH_BASE_Y,d7
                neg.w   d7
                move.w  d7,OBJ_SPEED_Y_OFFSET(a5)
locret_24E11A:                          ; CODE XREF: spawn_flying_car_tire+8   j
                                        ; spawn_flying_car_tire+E   j
                rts
; End of function spawn_flying_car_tire


activity_tire_4:                             ; DATA XREF: ROM:00005644   o
                cmpi.b  #RIDE_ID_ZIPLINE,(jim_ride_obj_id).l ; '^'
                beq.w   activity_spawn_flying_car_tire
                tst.w   (jim_y_speed).l
                bmi.s   locret_24E144
                move.w  #TIRE_BOUNCE_Y,(jim_y_speed).l
                move.w  #KNOCKBACK_RIGHT,(jim_delta_x_speed).l
                bra.w   activity_spawn_flying_car_tire_set_is_jim_jumping
; ---------------------------------------------------------------------------
locret_24E144:                          ; CODE XREF: activity_tire_4+12   j
                rts
; ---------------------------------------------------------------------------
activity_tire_5:                             ; DATA XREF: ROM:00005648   o
                cmpi.b  #RIDE_ID_ZIPLINE,(jim_ride_obj_id).l ; '^'
                beq.w   activity_spawn_flying_car_tire
                tst.w   (jim_y_speed).l
                bmi.s   locret_24E16E
                move.w  #KNOCKBACK_RIGHT,(jim_delta_x_speed).l
                move.w  #TIRE_SOFT_BOUNCE_Y,(jim_y_speed).l
                bra.w   activity_spawn_flying_car_tire_set_is_jim_jumping
; ---------------------------------------------------------------------------
locret_24E16E:                          ; CODE XREF: activity_tire_4+3C   j
                rts
; ---------------------------------------------------------------------------
activity_tire_6:                             ; DATA XREF: ROM:0000564C   o
                cmpi.b  #RIDE_ID_ZIPLINE,(jim_ride_obj_id).l ; '^'
                beq.w   activity_spawn_flying_car_tire
                tst.w   (jim_y_speed).l
                bpl.s   locret_24E190
                move.w  #TIRE_DOWN_PUSH_Y,(jim_y_speed).l
                bra.w   activity_spawn_flying_car_tire_set_is_jim_jumping
; ---------------------------------------------------------------------------
locret_24E190:                          ; CODE XREF: activity_tire_4+66   j
                rts
; End of function activity_tire_4
