; Стрельба из автомата
jim_fire:                               ; CODE XREF: game_main+26C   p
                move.b  (frame_counter).l,d7
                andi.b  #PLASMA_ICON_FRAME_MASK,d7
                bne.s   jim_fire_clear_is_new_shot_started
                move.b  (plasma_icon_anim_offset).l,d7
                addq.b  #PLASMA_ICON_TILE_STEP,d7
                cmpi.b  #PLASMA_ICON_TILE_LIMIT,d7 ; '*'
                bcs.s   jim_fire_write_plasma_icon_anim_offset
                clr.b   d7
jim_fire_write_plasma_icon_anim_offset:  ; CODE XREF: jim_fire+18   j
                move.b  d7,(plasma_icon_anim_offset).l
jim_fire_clear_is_new_shot_started:     ; CODE XREF: jim_fire+A   j
                clr.b   (is_new_shot_started).l
                tst.b   (is_jim_ropejumper).l
                bne.w   locret_24608E
                tst.b   (naked_worm_enable).l
                bne.w   locret_24608E
                tst.b   (is_jim_blocked_by_enemy).l
                bne.w   locret_24608E
                tst.b   (level_attack_enabled).l
                beq.w   locret_24608E
                tst.l   (jim_current_sprite_offset).l
                beq.w   locret_24608E
                cmpi.b  #JIM_STATE_JUMP,(jim_state).l ; Если в прыжке
                beq.w   locret_24608E
                cmpi.b  #JIM_WEAPON_STATE_LIMIT,(jim_state).l ; '<'
                bcc.w   jim_fire_clear_is_jim_fire
                cmpi.b  #RIDE_ID_SUBMARINE,(jim_ride_obj_id).l ; '@'
                beq.w   jim_fire_clear_is_jim_fire
                cmpi.b  #RIDE_ID_HAMSTER,(jim_ride_obj_id).l ; 'r'
                beq.w   jim_fire_clear_is_jim_fire
                tst.b   (is_jim_on_chain).l
                bne.w   jim_fire_compare_bullets_count_with_0000
                cmpi.b  #RIDE_ID_ZIPLINE_STRAIGHT,(jim_ride_obj_id).l ; '_'
                beq.w   jim_fire_compare_bullets_count_with_0000
                cmpi.b  #RIDE_ID_ZIPLINE,(jim_ride_obj_id).l ; '^'
                beq.w   jim_fire_compare_bullets_count_with_0000
                tst.b   (is_chicken_boss_fight).l
                beq.w   jim_fire_test_is_jim_jumping
                cmpi.b  #JIM_STATE_AIR_WHIP,(jim_state).l
                bne.w   jim_fire_compare_bullets_count_with_0000
jim_fire_test_is_jim_jumping:           ; CODE XREF: jim_fire+B2   j
                tst.b   (is_jim_jumping).l
                bne.w   locret_24608E
                tst.b   (platform_type_under_jim).l
                beq.w   locret_24608E
                tst.w   (jim_y_speed).l
                bmi.w   locret_24608E
jim_fire_compare_bullets_count_with_0000:  ; CODE XREF: jim_fire+90   j
                                        ; jim_fire+9C   j ...
                cmpi.l  #AMMO_EMPTY_ASCII,(bullets_count).l
                beq.s   jim_fire_clear_is_jim_fire
                bsr.w   is_fire_pressed
                beq.w   fire_start
jim_fire_clear_is_jim_fire:             ; CODE XREF: jim_fire+6E   j
                                        ; jim_fire+7A   j ...
                clr.b   (is_jim_fire).l
                rts
; ---------------------------------------------------------------------------
fire_start:                             ; CODE XREF: jim_fire+F0   j
                tst.b   (is_current_gun_plasma).l
                beq.s   jim_fire_test_is_jim_fire
                tst.b   (is_jim_fire).l
                bne.w   locret_24608E
                move.w  #SHOT_PLASMA_ID,d0
                bsr.w   find_obj_slot_by_id_ad96
                beq.w   locret_24608E
                bra.s   jim_fire_set_is_new_shot_started
; ---------------------------------------------------------------------------
jim_fire_test_is_jim_fire:              ; CODE XREF: jim_fire+102   j
                tst.b   (is_jim_fire).l
                bne.w   jim_fire_test_plasma_count_ammo
jim_fire_set_is_new_shot_started:       ; CODE XREF: jim_fire+11A   j
                st      (is_new_shot_started).l
                lea     (obj_pool_ad96).l,a5
                move.w  #SHOT_HITBOX_DBF,d4
                move.w  (jim_x).l,d0
                subq.w  #SHOT_ORIGIN_X_SUB,d0
                move.w  (jim_y).l,d1
                subi.w  #SHOT_ORIGIN_Y_SUB,d1
                move.b  #SHOT_FIRST_DIST,d2 ; ' '
jim_fire_test_a5_mem:                   ; CODE XREF: jim_fire+182   j
                tst.b   (a5)
                beq.s   select_jim_shot_hitbox
                movea.l a5,a1
                bsr.w   free_obj_vram_a1
select_jim_shot_hitbox:                             ; CODE XREF: jim_fire+14E   j
                lea     (object_jim_shot_hitbox).l,a6
                tst.b   (plasma_count_ammo).l
                beq.s   load_jim_shot_hitbox
                lea     (object_jim_plasma_hitbox).l,a6
load_jim_shot_hitbox:                             ; CODE XREF: jim_fire+162   j
                bsr.w   load_sprite_struct ; При отключении нет спрайтов и объектов на уровнях
                move.w  d0,OBJ_X_OFFSET(a5)
                move.w  d1,OBJ_Y_OFFSET(a5)
                move.b  d2,SHOT_DIST_OFFSET(a5)
                adda.w  #OBJ_SLOT_SIZE,a5 ; 'V'
                addi.b  #SHOT_DIST_STEP,d2
                dbf     d4,jim_fire_test_a5_mem
                st      (is_jim_fire).l
jim_fire_test_plasma_count_ammo:        ; CODE XREF: jim_fire+122   j
                tst.b   (plasma_count_ammo).l
                beq.s   jim_fire_clear_is_current_gun_plasma
                subq.b  #PLASMA_SHOT_COST,(plasma_count_ammo).l
                bra.s   jim_fire_test_is_jim_on_chain
; ---------------------------------------------------------------------------
jim_fire_clear_is_current_gun_plasma:   ; CODE XREF: jim_fire+192   j
                clr.b   (is_current_gun_plasma).l
                subq.w  #BULLET_SHOT_COST,(ammo_adding_buffer).l
jim_fire_test_is_jim_on_chain:          ; CODE XREF: jim_fire+19A   j
                tst.b   (is_jim_on_chain).l
                bne.w   jim_hang_fire
                cmpi.b  #RIDE_ID_ZIPLINE_STRAIGHT,(jim_ride_obj_id).l ; '_'
                beq.w   jim_hang_fire
                cmpi.b  #RIDE_ID_ZIPLINE,(jim_ride_obj_id).l ; '^'
                beq.w   jim_hang_fire
                tst.b   (is_chicken_boss_fight).l
                bne.w   jim_fire_set_shot_angle_target_to_hex10_2
                tst.b   (is_jim_upping).l
                bne.w   jim_fire_test_is_jim_left_direction
                tst.b   (is_jim_downing).l
                bne.w   jim_fire_test_is_jim_left_direction_2
jim_stand_fire_horizontal:
                cmpi.b  #JIM_STATE_SHOOT_HORIZONTAL,(jim_state).l
                beq.s   jim_fire_call_update_shot_positions
                move.l  #anim_jim_stand_shoot_horizontal,(jim_anim_offset).l ; Звук также не воспроизведет если тут затереть
                tst.b   (is_current_gun_plasma).l
                beq.s   jim_fire_set_shot_angle_target_to_hex10
                move.l  #anim_jim_stand_plasma_horizontal,(jim_anim_offset).l
jim_fire_set_shot_angle_target_to_hex10:  ; CODE XREF: jim_stand_fire_horizontal+1A   j
                move.w  #SHOT_ANGLE_HORIZONTAL,(shot_angle_target).l
                clr.b   (jim_idle_anim_delay).l
                move.b  #JIM_STATE_SHOOT_HORIZONTAL,(jim_state).l
                tst.b   (is_new_shot_started).l
                beq.s   jim_fire_call_update_shot_positions
                move.w  #SHOT_ANGLE_HORIZONTAL,(shot_angle_current).l
jim_fire_call_update_shot_positions:    ; CODE XREF: jim_stand_fire_horizontal+8   j
                                        ; jim_stand_fire_horizontal+42   j ...
                bsr.w   update_shot_positions
                clr.b   (jim_walking_direction).l
locret_24608E:                          ; CODE XREF: jim_fire+2E   j
                                        ; jim_fire+38   j ...
                rts
; ---------------------------------------------------------------------------
                rts
; ---------------------------------------------------------------------------
jim_fire_set_shot_angle_target_to_hex10_2:  ; CODE XREF: jim_fire+1D0   j
                move.w  #SHOT_ANGLE_HORIZONTAL,(shot_angle_target).l
                move.b  (frame_counter).l,d7
                andi.b  #FRAME_MOD_4_MASK,d7
                cmpi.b  #GUNFIRE_SPAWN_PHASE,d7
                bne.s   jim_fire_call_update_shot_positions
                bsr.w   find_free_obj_slot_ad36      ; При отключении не рисует огонь, и нет звука стрельбы
                bne.s   jim_fire_call_update_shot_positions
                lea     (object_jim_gunfire_2).l,a6
                bsr.w   load_sprite_struct ; При отключении нет спрайтов и объектов на уровнях
                tst.b   (is_jim_left_direction).l
                beq.s   position_jim_gunfire
                move.b  #OBJ_FLIP_ON,OBJ_FLIP_X_OFFSET(a5)
position_jim_gunfire:                             ; CODE XREF: jim_fire+270   j
                move.w  d0,OBJ_X_OFFSET(a5)
                move.b  #GUNFIRE_ATTACH_FLAGS,OBJ_ATTACH_FLAGS_OFFSET(a5)
                bra.s   jim_fire_call_update_shot_positions
; ---------------------------------------------------------------------------
jim_fire_test_is_jim_left_direction:    ; CODE XREF: jim_fire+1DA   j
                tst.b   (is_jim_left_direction).l
                beq.s   jim_fire_test_is_jim_move_right
                tst.b   (is_jim_move_left).l
                bne.s   jim_stand_fire_diagonal_up
                bra.s   jim_stand_fire_up
; ---------------------------------------------------------------------------
jim_fire_test_is_jim_move_right:        ; CODE XREF: jim_fire+28A   j
                tst.b   (is_jim_move_right).l
                bne.s   jim_stand_fire_diagonal_up
jim_stand_fire_up:                             ; CODE XREF: jim_fire+294   j
                cmpi.b  #JIM_STATE_SHOOT_UP,(jim_state).l
                beq.s   jim_fire_call_update_shot_positions
                move.l  #anim_jim_stand_shoot_up,(jim_anim_offset).l
                tst.b   (is_current_gun_plasma).l
                beq.s   jim_fire_set_shot_angle_target_to_0
                move.l  #anim_jim_stand_plasma_up,(jim_anim_offset).l
jim_fire_set_shot_angle_target_to_0:    ; CODE XREF: jim_stand_fire_up+1A   j
                move.w  #SHOT_ANGLE_UP,(shot_angle_target).l
                clr.b   (jim_idle_anim_delay).l
                move.b  #JIM_STATE_SHOOT_UP,(jim_state).l
                tst.b   (is_new_shot_started).l
                beq.w   jim_fire_call_update_shot_positions
                move.w  #SHOT_ANGLE_UP,(shot_angle_current).l
                bra.w   jim_fire_call_update_shot_positions
; ---------------------------------------------------------------------------
jim_stand_fire_diagonal_up:                             ; CODE XREF: jim_fire+292   j
                                        ; jim_fire+29C   j
                cmpi.b  #JIM_STATE_SHOOT_UP_DIAG,(jim_state).l
                beq.w   jim_fire_call_update_shot_positions
                move.l  #anim_jim_stand_shoot_diagonal_up,(jim_anim_offset).l
                tst.b   (is_current_gun_plasma).l
                beq.s   jim_fire_set_shot_angle_target_to_6
                move.l  #anim_jim_stand_plasma_diagonal_up,(jim_anim_offset).l
jim_fire_set_shot_angle_target_to_6:    ; CODE XREF: jim_stand_fire_diagonal_up+1C   j
                move.w  #SHOT_ANGLE_UP_DIAG,(shot_angle_target).l
                clr.b   (jim_idle_anim_delay).l
                move.b  #JIM_STATE_SHOOT_UP_DIAG,(jim_state).l
                tst.b   (is_new_shot_started).l
                beq.w   jim_fire_call_update_shot_positions
                move.w  #SHOT_ANGLE_UP_DIAG,(shot_angle_current).l
                bra.w   jim_fire_call_update_shot_positions
; ---------------------------------------------------------------------------
jim_fire_test_is_jim_left_direction_2:  ; CODE XREF: jim_fire+1E4   j
                tst.b   (is_jim_left_direction).l
                beq.s   jim_fire_test_is_jim_move_right_2
                tst.b   (is_jim_move_left).l
                bne.s   jim_stand_fire_diagonal_down
                bra.s   jim_stand_fire_down
; ---------------------------------------------------------------------------
jim_fire_test_is_jim_move_right_2:      ; CODE XREF: jim_fire+34A   j
                tst.b   (is_jim_move_right).l
                bne.s   jim_stand_fire_diagonal_down
jim_stand_fire_down:                             ; CODE XREF: jim_fire+354   j
                cmpi.b  #JIM_STATE_SHOOT_DOWN,(jim_state).l
                beq.w   jim_fire_call_update_shot_positions
                move.l  #anim_jim_stand_shoot_down,(jim_anim_offset).l
                tst.b   (is_current_gun_plasma).l
                beq.s   jim_stand_set_down_angle
                move.l  #anim_jim_stand_plasma_down,(jim_anim_offset).l
jim_stand_set_down_angle:                             ; CODE XREF: jim_fire+37A   j
                move.w  #SHOT_ANGLE_DOWN,(shot_angle_target).l ; ' '
                clr.b   (jim_idle_anim_delay).l
                move.b  #JIM_STATE_SHOOT_DOWN,(jim_state).l
                tst.b   (is_new_shot_started).l
                beq.w   jim_fire_call_update_shot_positions
                move.w  #SHOT_ANGLE_DOWN,(shot_angle_current).l ; ' '
                bra.w   jim_fire_call_update_shot_positions
; ---------------------------------------------------------------------------
jim_stand_fire_diagonal_down:                             ; CODE XREF: jim_fire+352   j
                                        ; jim_fire+35C   j
                cmpi.b  #JIM_STATE_SHOOT_DOWN_DIAG,(jim_state).l
                beq.w   jim_fire_call_update_shot_positions
                move.l  #anim_jim_stand_shoot_diagonal_down,(jim_anim_offset).l
                tst.b   (is_current_gun_plasma).l
                beq.s   jim_stand_set_diagonal_down_angle
                move.l  #anim_jim_stand_plasma_diagonal_down,(jim_anim_offset).l
jim_stand_set_diagonal_down_angle:                             ; CODE XREF: jim_fire+3CE   j
                move.w  #SHOT_ANGLE_DOWN_DIAG,(shot_angle_target).l
                clr.b   (jim_idle_anim_delay).l
                move.b  #JIM_STATE_SHOOT_DOWN_DIAG,(jim_state).l
                tst.b   (is_new_shot_started).l
                beq.w   jim_fire_call_update_shot_positions
                move.w  #SHOT_ANGLE_DOWN_DIAG,(shot_angle_current).l
                bra.w   jim_fire_call_update_shot_positions
; ---------------------------------------------------------------------------
jim_hang_fire:                             ; CODE XREF: jim_fire+1AE   j
                                        ; jim_fire+1BA   j ...
                tst.b   (is_jim_downing).l
                bne.w   jim_hang_fire_select_down
                tst.b   (is_jim_upping).l
                bne.w   jim_hang_fire_select_up
jim_hang_fire_horizontal:
                cmpi.b  #JIM_STATE_SHOOT_HORIZONTAL,(jim_state).l
                beq.w   jim_fire_call_update_shot_positions
                move.l  #anim_jim_hang_shoot_horizontal,(jim_anim_offset).l
                tst.b   (is_current_gun_plasma).l
                beq.s   jim_fire_set_shot_angle_target_to_hex10_3
                move.l  #anim_jim_hang_plasma_horizontal,(jim_anim_offset).l
jim_fire_set_shot_angle_target_to_hex10_3:  ; CODE XREF: jim_hang_fire_horizontal+1C   j
                move.w  #SHOT_ANGLE_HORIZONTAL,(shot_angle_target).l
                clr.b   (jim_idle_anim_delay).l
                move.b  #JIM_STATE_SHOOT_HORIZONTAL,(jim_state).l
                tst.b   (is_new_shot_started).l
                beq.w   jim_fire_call_update_shot_positions
                move.w  #SHOT_ANGLE_HORIZONTAL,(shot_angle_current).l
                bra.w   jim_fire_call_update_shot_positions
; ---------------------------------------------------------------------------
jim_hang_fire_select_down:                             ; CODE XREF: jim_hang_fire+6   j
                tst.w   (is_jim_move_right).l ; В данном случае двигается ли вообще вправо/влево
                bne.w   jim_hang_fire_diagonal_down
jim_hang_fire_down:
                cmpi.b  #JIM_STATE_SHOOT_DOWN,(jim_state).l
                beq.w   jim_fire_call_update_shot_positions
                move.l  #anim_jim_hang_shoot_down,(jim_anim_offset).l
                tst.b   (is_current_gun_plasma).l
                beq.s   jim_fire_set_shot_angle_target_to_hex20
                move.l  #anim_jim_hang_plasma_down,(jim_anim_offset).l
jim_fire_set_shot_angle_target_to_hex20:  ; CODE XREF: jim_hang_fire_down+1C   j
                move.w  #SHOT_ANGLE_DOWN,(shot_angle_target).l ; ' '
                clr.b   (jim_idle_anim_delay).l
                move.b  #JIM_STATE_SHOOT_DOWN,(jim_state).l
                tst.b   (is_new_shot_started).l
                beq.w   jim_fire_call_update_shot_positions
                move.w  #SHOT_ANGLE_DOWN,(shot_angle_current).l ; ' '
                bra.w   jim_fire_call_update_shot_positions
; ---------------------------------------------------------------------------
jim_hang_fire_select_up:                             ; CODE XREF: jim_hang_fire+10   j
                tst.w   (is_jim_move_right).l ; В данном случае двигается ли вообще вправо/влево
                bne.w   jim_hang_fire_diagonal_up
jim_hang_fire_up:
                cmpi.b  #JIM_STATE_SHOOT_UP,(jim_state).l
                beq.w   jim_fire_call_update_shot_positions
                move.l  #anim_jim_hang_shoot_up,(jim_anim_offset).l
                tst.b   (is_current_gun_plasma).l
                beq.s   jim_fire_set_shot_angle_target_to_0_2
                move.l  #anim_jim_hang_plasma_up,(jim_anim_offset).l
jim_fire_set_shot_angle_target_to_0_2:  ; CODE XREF: jim_hang_fire_up+1C   j
                move.w  #SHOT_ANGLE_UP,(shot_angle_target).l
                clr.b   (jim_idle_anim_delay).l
                move.b  #JIM_STATE_SHOOT_UP,(jim_state).l
                tst.b   (is_new_shot_started).l
                beq.w   jim_fire_call_update_shot_positions
                move.w  #SHOT_ANGLE_UP,(shot_angle_current).l
                bra.w   jim_fire_call_update_shot_positions
; ---------------------------------------------------------------------------
jim_hang_fire_diagonal_down:                             ; CODE XREF: jim_hang_fire_select_down+6   j
                cmpi.b  #JIM_STATE_SHOOT_DOWN_DIAG,(jim_state).l
                beq.w   jim_fire_call_update_shot_positions
                move.l  #anim_jim_hang_shoot_diagonal_down,(jim_anim_offset).l
                tst.b   (is_current_gun_plasma).l
                beq.s   jim_hang_set_diagonal_down_angle
                move.l  #anim_jim_hang_plasma_diagonal_down,(jim_anim_offset).l
jim_hang_set_diagonal_down_angle:                             ; CODE XREF: jim_fire+546   j
                move.w  #SHOT_ANGLE_DOWN_DIAG,(shot_angle_target).l
                clr.b   (jim_idle_anim_delay).l
                move.b  #JIM_STATE_SHOOT_DOWN_DIAG,(jim_state).l
                tst.b   (is_new_shot_started).l
                beq.w   jim_fire_call_update_shot_positions
                move.w  #SHOT_ANGLE_DOWN_DIAG,(shot_angle_current).l
                bra.w   jim_fire_call_update_shot_positions
; ---------------------------------------------------------------------------
jim_hang_fire_diagonal_up:                             ; CODE XREF: jim_hang_fire_select_up+6   j
                cmpi.b  #JIM_STATE_SHOOT_UP_DIAG,(jim_state).l
                beq.w   jim_fire_call_update_shot_positions
                move.l  #anim_jim_hang_shoot_diagonal_up,(jim_anim_offset).l
                tst.b   (is_current_gun_plasma).l
                beq.s   jim_hang_set_diagonal_up_angle
                move.l  #anim_jim_hang_plasma_diagonal_up,(jim_anim_offset).l
jim_hang_set_diagonal_up_angle:                             ; CODE XREF: jim_fire+59A   j
                move.w  #SHOT_ANGLE_UP_DIAG,(shot_angle_target).l
                clr.b   (jim_idle_anim_delay).l
                move.b  #JIM_STATE_SHOOT_UP_DIAG,(jim_state).l
                tst.b   (is_new_shot_started).l
                beq.w   jim_fire_call_update_shot_positions
                move.w  #SHOT_ANGLE_UP_DIAG,(shot_angle_current).l
                bra.w   jim_fire_call_update_shot_positions
; End of function jim_fire


; Вызывается при стрельбе, отвечает за попадание пуль во что либо
update_shot_positions:                  ; CODE XREF: jim_fire:jim_fire_call_update_shot_positions   p
                move.w  (jim_x).l,d0
                subq.w  #SHOT_ORIGIN_X_SUB,d0
                move.w  (jim_y).l,d1
                tst.b   (is_chicken_boss_fight).l
                beq.s   update_shot_positions_sub_hex10_d1
                addi.w  #SHOT_CHICKEN_Y,d1 ; ' '
update_shot_positions_sub_hex10_d1:     ; CODE XREF: update_shot_positions+14   j
                subi.w  #SHOT_ORIGIN_Y_SUB,d1
                lea     (obj_pool_ad96).l,a5
                move.w  #SHOT_HITBOX_DBF,d4
                move.w  (shot_angle_current).l,d5
                cmp.w   (shot_angle_target).l,d5
                beq.s   update_shot_positions_add_d5_d5
                bcs.s   update_shot_positions_add_1_d5
                subq.b  #SHOT_ANGLE_STEP,d5
                bra.s   update_shot_positions_write_shot_angle_current
; ---------------------------------------------------------------------------
update_shot_positions_add_1_d5:         ; CODE XREF: update_shot_positions+36   j
                addq.b  #SHOT_ANGLE_STEP,d5
update_shot_positions_write_shot_angle_current:  ; CODE XREF: update_shot_positions+3A   j
                move.w  d5,(shot_angle_current).l
update_shot_positions_add_d5_d5:        ; CODE XREF: update_shot_positions+34   j
                add.w   d5,d5
                add.w   d5,d5
                lea     (shot_angle_sin_table).w,a0
                lea     (shot_angle_neg_cos_table).w,a1
                clr.w   d2
update_shot_positions_compare_a5_mem_with_hex7b:  ; CODE XREF: update_shot_positions+A0   j
                cmpi.b  #OBJ_ID_SHOT_HITBOX,(a5) ; '{'
                bne.s   update_shot_positions_add_hex56_a5
                move.b  SHOT_DIST_OFFSET(a5),d2
                move.l  (a0,d5.w),d3
                bpl.s   update_shot_positions_mulu_d2_d3
                neg.l   d3
                mulu.w  d2,d3
                swap    d3
                neg.w   d3
                bra.s   update_shot_positions_test_is_jim_left_direction
; ---------------------------------------------------------------------------
update_shot_positions_mulu_d2_d3:       ; CODE XREF: update_shot_positions+60   j
                mulu.w  d2,d3
                swap    d3
update_shot_positions_test_is_jim_left_direction:  ; CODE XREF: update_shot_positions+6A   j
                tst.b   (is_jim_left_direction).l
                beq.s   update_shot_positions_add_d0_d3
                neg.w   d3
update_shot_positions_add_d0_d3:        ; CODE XREF: update_shot_positions+76   j
                add.w   d0,d3
                move.w  d3,OBJ_X_OFFSET(a5)
                subq.b  #SHOT_Y_DISTANCE_SUB,d2
                move.l  (a1,d5.w),d3
                bpl.s   update_shot_positions_mulu_d2_d3_2
                neg.l   d3
                mulu.w  d2,d3
                swap    d3
                neg.w   d3
                bra.s   update_shot_positions_add_d1_d3
; ---------------------------------------------------------------------------
update_shot_positions_mulu_d2_d3_2:     ; CODE XREF: update_shot_positions+86   j
                mulu.w  d2,d3
                swap    d3
update_shot_positions_add_d1_d3:        ; CODE XREF: update_shot_positions+90   j
                add.w   d1,d3
                move.w  d3,OBJ_Y_OFFSET(a5)
update_shot_positions_add_hex56_a5:     ; CODE XREF: update_shot_positions+56   j
                adda.w  #OBJ_SLOT_SIZE,a5 ; 'V'
                dbf     d4,update_shot_positions_compare_a5_mem_with_hex7b
                rts
; End of function update_shot_positions
