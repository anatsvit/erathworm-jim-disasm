; Jim читает карту уровня и взаимодействует с платформами
jim_platform_collision:                             ; CODE XREF: game_main+1E4   p
                tst.l   (jim_current_sprite_offset).l
                beq.w   jim_platform_collision_clear_platform_type_under_jim_2
                tst.b   (is_jim_ropejumper).l
                bne.s   ropejump_apply_gravity
                tst.b   (is_jim_on_rocket).l
                bne.w   jim_platform_collision_clear_platform_type_under_jim_2
                cmpi.b  #JIM_STATE_PETE_CARRY,(jim_state).l ; Если в зубах у щенка
                beq.w   jim_platform_collision_set_platform_type_under_jim
                cmpi.b  #JIM_STATE_HOOK_SWING,(jim_state).l ; Если кнут на крючке
                beq.w   jim_platform_collision_clear_platform_type_under_jim_2
                cmpi.b  #JIM_STATE_EXIT_ROCKET,(jim_state).l ; Если в конце уровня садится на ракету
                beq.w   jim_platform_collision_clear_platform_type_under_jim_2
                cmpi.b  #JIM_STATE_FAN_SPIN,(jim_state).l ; Если голый червяк вертится на вентиляторе
                beq.w   jim_platform_collision_clear_platform_type_under_jim_2
                cmpi.b  #JIM_STATE_BITTEN_IN_HALF,(jim_state).l ; Если смерть в результате перекуса пополам
                beq.w   jim_platform_collision_load_jim_y_speed_into_d0
                tst.b   (is_jim_hanging).l
                bne.w   locret_24A46C
                tst.b   (is_jim_off_gravity).l
                bne.w   jim_platform_collision_clear_platform_type_under_jim_2
                move.w  (jim_collider_y).l,d6
                add.w   (camera_y).l,d6
                move.w  d6,d7
                subi.w  #MAP_BLOCK_PIXELS,d7
                subi.w  #JIM_PLATFORM_MAP_Y_SUB,d6
                bmi.w   jim_platform_collision_clear_jim_slope_under
                move.w  (map_height_x16).l,d0
                subi.w  #JIM_PLATFORM_BOTTOM_MARGIN,d0 ; ' '
                cmp.w   d0,d6
                bcc.w   jim_platform_collision_clear_jim_slope_under
                andi.w  #MAP_BLOCK_ALIGN_MASK,d6
                lsr.w   #MAP_ROW_PTR_SHIFT,d6
                lea     (unk_FFB54C).l,a3
                movea.l (a3,d6.w),a0
                move.w  (camera_x).l,d0
                add.w   (jim_collider_x).l,d0
                move.w  d0,d2
                addi.w  #MAP_BLOCK_PIXELS,d0
                andi.w  #SLOPE_LOCAL_X_MASK,d2
                lsr.w   #MAP_BLOCK_PIXEL_SHIFT,d0
                adda.w  d0,a0
                adda.w  d0,a0
                lea     (objects_map_memory).l,a1
                adda.w  (collision_layer).l,a1
                lea     (platforms).w,a2
                move.w  a0,d3
                cmp.w   (map_size_x2).l,d3
                bcc.w   jim_platform_collision_clear_jim_slope_under
                move.b  #PLATFORM_PROBE_FIRST_ROW,d1
                move.w  (a0),d3
                lsr.w   #MAP_COLLISION_INDEX_SHIFT,d3
                bsr.w   nullsub_1
                clr.w   d5
                move.b  (a1,d3.w),d5
                move.b  d5,(jim_slope_under).l
                lsl.w   #SLOPE_INDEX_SHIFT,d5
                add.w   d2,d5
                move.b  (a2,d5.w),d0
                andi.b  #SLOPE_HEIGHT_MASK,d0 ; '?'
                bne.w   jim_platform_collision_clear_d6
                adda.w  (map_width_x2).l,a0
                addi.w  #MAP_BLOCK_PIXELS,d7
                move.w  a0,d3
                cmp.w   (map_size_x2).l,d3
                bcc.w   jim_platform_collision_clear_jim_slope_under
                move.b  #PLATFORM_PROBE_SECOND_ROW,d1
                move.w  (a0),d3
                lsr.w   #MAP_COLLISION_INDEX_SHIFT,d3
                bsr.w   nullsub_1
                clr.w   d5
                move.b  (a1,d3.w),d5
                move.b  d5,(jim_slope_under).l
                lsl.w   #SLOPE_INDEX_SHIFT,d5
                add.w   d2,d5
                move.b  (a2,d5.w),d0
                andi.b  #SLOPE_HEIGHT_MASK,d0 ; '?'
                bne.s   jim_platform_collision_clear_d6
                adda.w  (map_width_x2).l,a0
                addi.w  #MAP_BLOCK_PIXELS,d7
                move.w  a0,d3
                cmp.w   (map_size_x2).l,d3
                bcc.w   jim_platform_collision_clear_jim_slope_under
                move.b  #PLATFORM_PROBE_THIRD_ROW,d1
                move.w  (a0),d3
                lsr.w   #MAP_COLLISION_INDEX_SHIFT,d3
                bsr.w   nullsub_1
                clr.w   d5
                move.b  (a1,d3.w),d5
                move.b  d5,(jim_slope_under).l
                lsl.w   #SLOPE_INDEX_SHIFT,d5
                add.w   d2,d5
                move.b  (a2,d5.w),d0
                andi.b  #SLOPE_HEIGHT_MASK,d0 ; '?'
                bne.s   jim_platform_collision_clear_d6
jim_platform_collision_clear_platform_type_under_jim:  ; CODE XREF: jim_platform_collision+1DC   j
                                        ; jim_platform_collision+202   j
                clr.b   (platform_type_under_jim).l
                bra.w   jim_platform_collision_clear_jim_slope_under
; ---------------------------------------------------------------------------
jim_platform_collision_clear_d6:        ; CODE XREF: jim_platform_collision+102   j
                                        ; jim_platform_collision+140   j ...
                clr.w   d6
                move.b  (jim_slope_under).l,d6
                lea     (tile_slope_tbl).w,a2
                move.b  (a2,d6.w),(jim_slope_under).l
                tst.b   (jim_platforms_disabled).l
                bne.w   jim_platform_collision_clear_jim_slope_under
                move.b  d0,(platform_type_under_jim).l
                subq.b  #SURFACE_HEIGHT_BIAS,d0
                andi.b  #PLATFORM_ALIGN_BYTE_MASK,d7
                or.b    d0,d7
                sub.w   (camera_y).l,d7
                move.w  (jim_collider_y).l,d4
                cmp.w   d7,d4
                beq.w   jim_platform_collision_test_is_jim_sliding
                bcc.w   jim_platform_collision_sub_d7_d4
                tst.w   (jim_y_speed).l
                bmi.w   jim_platform_collision_set_platform_type_under_jim
                move.w  d7,d6
                sub.w   d4,d6
                cmpi.w  #PLATFORM_CONTACT_Y_THRESHOLD,d6
                bcc.s   jim_platform_collision_clear_platform_type_under_jim
                tst.b   (is_jim_sliding).l
                beq.w   jim_platform_collision_write_jim_collider_y
                tst.b   (is_jim_upping).l
                bne.w   jim_platform_collision_set_platform_type_under_jim
jim_platform_collision_write_jim_collider_y:  ; CODE XREF: jim_platform_collision+1E4   j
                move.w  d7,(jim_collider_y).l
                bra.s   jim_platform_collision_test_is_jim_sliding
; ---------------------------------------------------------------------------
jim_platform_collision_sub_d7_d4:       ; CODE XREF: jim_platform_collision+1C6   j
                sub.w   d7,d4
                cmpi.w  #PLATFORM_CONTACT_Y_THRESHOLD,d4
                beq.s   jim_platform_collision_write_jim_collider_y_2
                bcc.w   jim_platform_collision_clear_platform_type_under_jim
jim_platform_collision_write_jim_collider_y_2:  ; CODE XREF: jim_platform_collision+200   j
                move.w  d7,(jim_collider_y).l
jim_platform_collision_test_is_jim_sliding:  ; CODE XREF: jim_platform_collision+1C2   j
                                        ; jim_platform_collision+1F8   j
                tst.b   (is_jim_sliding).l
                bne.w   jim_platform_collision_test_jim_y_speed_2
                tst.b   (is_jim_jumping).l
                bne.w   jim_platform_collision_test_jim_y_speed
                move.b  (jim_timer_in_air).l,d2
                cmpi.b  #JIM_LAND_AIR_MIN,d2
                bcs.w   locret_24A46C
                clr.b   (jim_timer_in_air).l
                cmpi.b  #JIM_HARD_LAND_AIR_MIN,d2 ; '<'
                bcs.w   jim_platform_collision_clear_is_jim_jumping
                tst.b   (is_jim_blocked_by_enemy).l
                bne.s   jim_platform_collision_clear_jim_y_speed
                move.l  #anim_jim_land_hard_short,(jim_anim_offset).l
                cmpi.w  #JIM_HARD_LAND_SPEED_MIN,(jim_y_speed).l
                bcs.s   jim_platform_collision_clear_jim_y_speed
                move.l  #anim_jim_land_hard,(jim_anim_offset).l
jim_platform_collision_clear_jim_y_speed:  ; CODE XREF: jim_platform_collision+242   j
                                        ; jim_platform_collision+256   j
                clr.w   (jim_y_speed).l
                tst.b   (naked_worm_enable).l
                beq.s   jim_platform_collision_compare_jim_state_with_hex48
                move.l  #anim_naked_worm_land,(jim_anim_offset).l
jim_platform_collision_compare_jim_state_with_hex48:  ; CODE XREF: jim_platform_collision+26E   j
                cmpi.b  #JIM_STATE_EXIT_ROCKET,(jim_state).l ; 'H'
                beq.w   locret_24A46C
                clr.b   (jim_idle_anim_delay).l
                clr.b   (jim_walking_direction).l
                clr.b   (jim_timer_in_air).l
                clr.w   (jim_walking_speed).l
                rts
; ---------------------------------------------------------------------------
jim_platform_collision_test_jim_y_speed:  ; CODE XREF: jim_platform_collision+21C   j
                tst.w   (jim_y_speed).l
                bmi.w   jim_platform_collision_clear_platform_type_under_jim_2
jim_platform_collision_clear_is_jim_jumping:  ; CODE XREF: jim_platform_collision+238   j
                clr.b   (is_jim_jumping).l
                clr.w   (jim_y_speed).l
                tst.w   (is_jim_move_right).l ; В данном случае двигается ли вообще вправо/влево
                bne.s   select_jim_platform_landing
                clr.b   (jim_walking_direction).l
select_jim_platform_landing:                             ; CODE XREF: jim_platform_collision+2BC   j
                tst.b   (jim_walking_direction).l
                bne.s   jim_land_in_motion_on_platform
                tst.b   (is_jim_blocked_by_enemy).l
                bne.s   jim_platform_collision_compare_jim_state_with_hex46
                move.l  #anim_jim_land,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                tst.b   (naked_worm_enable).l
                beq.s   jim_platform_collision_compare_jim_state_with_hex46
                move.l  #anim_naked_worm_land,(jim_anim_offset).l
jim_platform_collision_compare_jim_state_with_hex46:  ; CODE XREF: select_jim_platform_landing+E   j
                                        ; select_jim_platform_landing+26   j
                cmpi.b  #JIM_STATE_HOOK_SWING,(jim_state).l ; 'F'
                beq.w   locret_24A46C
                clr.b   (timer_whip_blocking).l
                rts
; ---------------------------------------------------------------------------
jim_land_in_motion_on_platform:                             ; CODE XREF: select_jim_platform_landing+6   j
                tst.b   (is_jim_blocked_by_enemy).l
                bne.s   jim_platform_collision_compare_jim_state_with_hex46_2
                move.l  #anim_jim_land_moving,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                tst.b   (naked_worm_enable).l
                beq.s   jim_platform_collision_compare_jim_state_with_hex46_2
                move.l  #anim_naked_worm_land_moving,(jim_anim_offset).l
jim_platform_collision_compare_jim_state_with_hex46_2:  ; CODE XREF: jim_land_in_motion_on_platform+6   j
                                        ; jim_land_in_motion_on_platform+1E   j
                cmpi.b  #JIM_STATE_HOOK_SWING,(jim_state).l ; 'F'
                beq.w   locret_24A46C
                clr.b   (timer_whip_blocking).l
                rts
; ---------------------------------------------------------------------------
jim_platform_collision_clear_jim_slope_under:  ; CODE XREF: jim_platform_collision+82   j
                                        ; jim_platform_collision+92   j ...
                clr.b   (jim_slope_under).l
                tst.b   (is_jim_sliding).l
                beq.s   jim_platform_collision_test_is_jim_jumping
                tst.b   (is_jim_upping).l
                bne.w   jim_platform_collision_clear_platform_type_under_jim_2
jim_platform_collision_test_is_jim_jumping:  ; CODE XREF: jim_platform_collision+354   j
                tst.b   (is_jim_jumping).l
                beq.s   jim_platform_collision_test_is_jim_on_chain
                tst.b   (is_jump_apex_reached).l
                beq.w   locret_24A46C
jim_platform_collision_test_is_jim_on_chain:  ; CODE XREF: jim_platform_collision+366   j
                tst.b   (is_jim_on_chain).l
                bne.w   locret_24A46C
                move.w  (jim_y_speed).l,d0
                addi.w  #JIM_FALL_ACCEL,d0 ; 'x'
                cmpi.w  #JIM_FALL_SPEED_LIMIT_EXCL,d0
                bcc.s   jim_platform_collision_test_is_jim_sliding_2
                move.w  d0,(jim_y_speed).l
                addq.w  #JIM_FALL_STEP_Y,(jim_collider_y).l
jim_platform_collision_test_is_jim_sliding_2:  ; CODE XREF: jim_platform_collision+38A   j
                tst.b   (is_jim_sliding).l
                bne.s   jim_platform_collision_clear_platform_type_under_jim_2
                cmpi.b  #JIM_AIR_TIMER_MAX,(jim_timer_in_air).l
                beq.s   jim_platform_collision_compare_jim_timer_in_air_with_hex3c
                addq.b  #FRAME_COUNTER_STEP,(jim_timer_in_air).l
jim_platform_collision_compare_jim_timer_in_air_with_hex3c:  ; CODE XREF: jim_platform_collision+3A8   j
                cmpi.b  #JIM_AIR_FALL_THRESHOLD,(jim_timer_in_air).l ; '<'
                bne.w   locret_24A46C
                tst.b   (is_jim_blocked_by_enemy).l
                bne.s   locret_24A464
                cmpi.b  #JIM_STATE_AIR_WHIP,(jim_state).l
                beq.s   locret_24A464
                move.l  #anim_jim_falling_start,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
locret_24A464:                          ; CODE XREF: jim_platform_collision+3C2   j
                                        ; jim_platform_collision+3CC   j
                rts
; ---------------------------------------------------------------------------
jim_platform_collision_set_platform_type_under_jim:  ; CODE XREF: jim_platform_collision+24   j
                                        ; jim_platform_collision+1D0   j ...
                st      (platform_type_under_jim).l
locret_24A46C:                          ; CODE XREF: jim_platform_collision+5E   j
                                        ; jim_platform_collision+22A   j ...
                rts
; ---------------------------------------------------------------------------
jim_platform_collision_load_jim_y_speed_into_d0:  ; CODE XREF: jim_platform_collision+54   j
                move.w  (jim_y_speed).l,d0
                addi.w  #JIM_FALL_ACCEL,d0 ; 'x'
                cmpi.w  #JIM_FALL_SPEED_LIMIT_EXCL,d0
                bcc.s   jim_platform_collision_clear_platform_type_under_jim_2
                move.w  d0,(jim_y_speed).l
jim_platform_collision_clear_platform_type_under_jim_2:  ; CODE XREF: jim_platform_collision+6   j
                                        ; jim_platform_collision+18   j ...
                clr.b   (platform_type_under_jim).l
                rts
; ---------------------------------------------------------------------------
jim_platform_collision_test_jim_y_speed_2:  ; CODE XREF: jim_platform_collision+212   j
                tst.w   (jim_y_speed).l
                bmi.s   jim_platform_collision_clear_platform_type_under_jim_3
                move.w  (jim_y_speed).l,d7
                move.b  (jim_slope_under).l,d6
                beq.s   jim_platform_collision_clear_platform_type_under_jim_3
                tst.b   d6
                beq.s   jim_platform_collision_clear_platform_type_under_jim_3
                bmi.s   jim_platform_collision_shift_right_4_d7
                lsr.w   #JIM_SLOPE_ACCEL_SHIFT,d7
                add.w   d7,(jim_delta_x_speed).l
                rts
; ---------------------------------------------------------------------------
jim_platform_collision_shift_right_4_d7:  ; CODE XREF: jim_platform_collision+420   j
                lsr.w   #JIM_SLOPE_ACCEL_SHIFT,d7
                sub.w   d7,(jim_delta_x_speed).l
                rts
; ---------------------------------------------------------------------------
jim_platform_collision_clear_platform_type_under_jim_3:  ; CODE XREF: jim_platform_collision+40C   j
                                        ; jim_platform_collision+41A   j ...
                clr.b   (platform_type_under_jim).l
                rts
; End of function jim_platform_collision
