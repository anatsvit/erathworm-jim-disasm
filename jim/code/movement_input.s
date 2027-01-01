andy_control_rocket_test_map_view_mode:  ; CODE XREF: game_main+254   p
                tst.b   (map_view_mode).l
                bne.w   handle_map_view_mode
                cmpi.b  #JIM_STATE_BITTEN_IN_HALF,(jim_state).l ; 'I'
                beq.s   andy_control_rocket_test_is_jim_ropejumper
                tst.b   (jim_dead_enable).l
                bne.w   locret_24752E
andy_control_rocket_test_is_jim_ropejumper:  ; CODE XREF: andy_control_rocket+200   j
                tst.b   (is_jim_ropejumper).l
                bne.w   locret_24752E
                bsr.w   apply_jim_velocity_and_drag
                tst.b   (is_chicken_boss_fight).l
                bne.w   chicken_boss_control_jim
                tst.b   (is_jim_on_rocket).l
                bne.w   andy_control_rocket
                tst.b   (is_chain_activity_under_jim).l
                bne.w   locret_24752E
                tst.b   (is_jim_blocked_by_enemy).l
                bne.w   locret_24752E
                tst.b   (level_end_timer).l
                bne.w   locret_24752E
                cmpi.b  #JIM_MOVEMENT_STATE_LIMIT,(jim_state).l ; '2'
                bcc.w   locret_24752E
                cmpi.b  #JIM_STATE_RUN,(jim_state).l
                bne.s   andy_control_rocket_test_is_jim_move_right_2
                tst.b   (platform_type_under_jim).l
                bne.s   andy_control_rocket_test_is_jim_move_right_2
                tst.b   (jim_ride_obj_id).l
                bne.s   andy_control_rocket_test_is_jim_move_right_2
                cmpi.b  #JIM_AIR_INPUT_THRESHOLD,(jim_timer_in_air).l
                bcs.s   andy_control_rocket_test_is_jim_move_right_2
                bsr.w   scmd_0E_jim_default_anim
                move.l  a2,(jim_anim_offset).l
andy_control_rocket_test_is_jim_move_right_2:  ; CODE XREF: andy_control_rocket+260   j
                                        ; andy_control_rocket+268   j ...
                tst.b   (is_jim_move_right).l
                beq.w   andy_control_rocket_test_is_jim_move_left_2
                clr.b   (is_jim_left_direction).l
                cmpi.b  #JIM_INPUT_RANGE_FIRST,(jim_state).l
                bcc.w   andy_control_rocket_compare_jim_state_with_hex22
                cmpi.b  #RIDE_ID_CAGE,(jim_ride_obj_id).l ; '`'
                beq.w   locret_24752E
                cmpi.b  #RIDE_ID_SUBMARINE,(jim_ride_obj_id).l ; '@'
                beq.w   locret_24752E
                tst.b   (is_wall_right).l
                bne.w   locret_24752E
                cmpi.w  #JIM_MOVE_RIGHT_LIMIT_X,(jim_collider_x).l
                bcc.w   locret_24752E
                tst.b   (jim_walk_right_override).l
                bne.w   andy_control_rocket_compare_jim_walking_direction_with_3
                tst.w   (jim_y_speed).l
                bmi.s   andy_control_rocket_test_is_jim_sliding
                tst.b   (platform_type_under_jim).l
                beq.w   andy_control_rocket_test_is_jim_sliding
                cmpi.b  #WALK_RIGHT,(jim_walking_direction).l
                beq.s   andy_control_rocket_load_jim_walking_speed_into_d0
                bsr.w   jim_walk
                move.b  #WALK_RIGHT,(jim_walking_direction).l
andy_control_rocket_load_jim_walking_speed_into_d0:  ; CODE XREF: andy_control_rocket+2F4   j
                move.w  (jim_walking_speed).l,d0
                add.w   d0,(jim_collider_x).l
                rts
; ---------------------------------------------------------------------------
andy_control_rocket_test_is_jim_sliding:  ; CODE XREF: andy_control_rocket+2E0   j
                                        ; andy_control_rocket+2E8   j
                tst.b   (is_jim_sliding).l
                bne.s   andy_control_rocket_set_d0_to_2
                move.w  (jim_walking_speed).l,d0
                cmpi.w  #JIM_RUN_STEP_X,d0
                beq.s   andy_control_rocket_add_d0_jim_collider_x
andy_control_rocket_set_d0_to_2:        ; CODE XREF: andy_control_rocket+316   j
                move.w  #JIM_WALK_STEP_X,d0
andy_control_rocket_add_d0_jim_collider_x:  ; CODE XREF: andy_control_rocket+322   j
                add.w   d0,(jim_collider_x).l
                rts
; ---------------------------------------------------------------------------
andy_control_rocket_test_is_jim_move_left_2:  ; CODE XREF: andy_control_rocket+28C   j
                tst.b   (is_jim_move_left).l
                beq.w   andy_control_rocket_compare_jim_state_with_hex22
                st      (is_jim_left_direction).l
                cmpi.b  #JIM_INPUT_RANGE_FIRST,(jim_state).l
                bcc.w   andy_control_rocket_compare_jim_state_with_hex22
                cmpi.b  #RIDE_ID_CAGE,(jim_ride_obj_id).l ; '`'
                beq.w   locret_24752E
                cmpi.b  #RIDE_ID_SUBMARINE,(jim_ride_obj_id).l ; '@'
                beq.w   locret_24752E
                tst.b   (is_wall_left).l
                bne.w   locret_24752E
                cmpi.w  #JIM_MOVE_LEFT_LIMIT_X,(jim_collider_x).l
                bcs.w   locret_24752E
                tst.b   (jim_walk_left_override).l
                bne.w   andy_control_rocket_compare_jim_walking_direction_with_hexfd
                tst.b   (is_jim_jumping).l
                bne.w   andy_control_rocket_test_is_jim_sliding_2
                tst.b   (platform_type_under_jim).l
                beq.w   andy_control_rocket_test_is_jim_sliding_2
                cmpi.b  #WALK_LEFT,(jim_walking_direction).l
                beq.s   andy_control_rocket_load_jim_walking_speed_into_d0_2
                bsr.w   jim_walk
                move.b  #WALK_LEFT,(jim_walking_direction).l
andy_control_rocket_load_jim_walking_speed_into_d0_2:  ; CODE XREF: andy_control_rocket+3A0   j
                move.w  (jim_walking_speed).l,d0
                sub.w   d0,(jim_collider_x).l
                rts
; ---------------------------------------------------------------------------
andy_control_rocket_test_is_jim_sliding_2:  ; CODE XREF: andy_control_rocket+38A   j
                                        ; andy_control_rocket+394   j
                tst.b   (is_jim_sliding).l
                bne.s   andy_control_rocket_set_d0_to_2_2
                move.w  (jim_walking_speed).l,d0
                cmpi.w  #JIM_RUN_STEP_X,d0
                beq.s   andy_control_rocket_sub_d0_jim_collider_x
andy_control_rocket_set_d0_to_2_2:      ; CODE XREF: andy_control_rocket+3C2   j
                move.w  #JIM_WALK_STEP_X,d0
andy_control_rocket_sub_d0_jim_collider_x:  ; CODE XREF: andy_control_rocket+3CE   j
                sub.w   d0,(jim_collider_x).l
                rts
; ---------------------------------------------------------------------------
andy_control_rocket_compare_jim_state_with_hex22:  ; CODE XREF: andy_control_rocket+29E   j
                                        ; andy_control_rocket+336   j ...
                cmpi.b  #JIM_INPUT_RANGE_END_EXCL,(jim_state).l ; '"'
                bcc.s   handle_jim_crouch_input
                cmpi.b  #JIM_INPUT_RANGE_FIRST,(jim_state).l
                bcc.w   locret_24752E
handle_jim_crouch_input:                             ; CODE XREF: andy_control_rocket+3E4   j
                tst.b   (is_jim_sliding).l
                bne.s   andy_control_rocket_test_is_jim_sliding_3
                tst.b   (is_jim_downing).l
                beq.w   jim_release_crouch
                cmpi.b  #JIM_STATE_CROUCH,(jim_state).l ; '#'
                beq.w   locret_24752E
                tst.b   (platform_type_under_jim).l
                beq.w   locret_24752E
                tst.b   (is_jim_fire).l
                bne.w   locret_24752E
                tst.w   (jim_y_speed).l
                bne.w   locret_24752E
                move.l  #anim_jim_crouch,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                tst.b   (naked_worm_enable).l
                beq.s   jim_enter_crouch
                move.l  #anim_naked_worm_crouch,(jim_anim_offset).l
jim_enter_crouch:                             ; CODE XREF: handle_jim_crouch_input+52   j
                st      (is_jim_crouching).l
                clr.b   (jim_walking_direction).l
                rts
; ---------------------------------------------------------------------------
jim_release_crouch:                             ; CODE XREF: handle_jim_crouch_input+E   j
                tst.b   (is_jim_crouching).l
                beq.w   andy_control_rocket_test_is_jim_sliding_3
                clr.b   (is_jim_crouching).l
andy_control_rocket_test_is_jim_sliding_3:  ; CODE XREF: handle_jim_crouch_input+6   j
                                        ; jim_release_crouch+6   j
                tst.b   (is_jim_sliding).l
                beq.s   andy_control_rocket_test_platform_type_under_jim
                tst.b   (is_jim_upping).l
                beq.s   jim_start_slope_slide
                cmpi.b  #JIM_STATE_SLOPE_CLIMB,(jim_state).l
                beq.s   andy_control_rocket_clear_jim_timer_in_air
                move.l  #anim_jim_slope_climb,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                move.b  #JIM_STATE_SLOPE_CLIMB,(jim_state).l
andy_control_rocket_clear_jim_timer_in_air:  ; CODE XREF: andy_control_rocket+486   j
                                        ; jim_start_slope_slide+8   j
                clr.b   (jim_timer_in_air).l
                rts
; ---------------------------------------------------------------------------
jim_start_slope_slide:                             ; CODE XREF: andy_control_rocket+47C   j
                cmpi.b  #JIM_STATE_SLOPE_SLIDE,(jim_state).l
                beq.s   andy_control_rocket_clear_jim_timer_in_air
                move.l  #anim_jim_slope_slide,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                move.b  #JIM_STATE_SLOPE_SLIDE,(jim_state).l
                clr.b   (jim_timer_in_air).l
                rts
; ---------------------------------------------------------------------------
andy_control_rocket_test_platform_type_under_jim:  ; CODE XREF: andy_control_rocket+474   j
                tst.b   (platform_type_under_jim).l
                beq.w   locret_24752E
                tst.b   (is_jim_jumping).l
                bne.w   locret_24752E
                clr.w   (jim_walking_speed).l
                tst.b   (jim_walking_direction).l
                beq.w   locret_24752E
                tst.b   (jim_skip_idle_reset).l
                bne.w   locret_24752E
                bsr.w   set_jim_default_anim
                clr.b   (jim_walking_direction).l
                rts
; ---------------------------------------------------------------------------
locret_24752E:                          ; CODE XREF: andy_control_rocket+208   j
                                        ; andy_control_rocket+212   j ...
                rts
; ---------------------------------------------------------------------------
                bsr.w   set_jim_default_anim
                clr.b   (jim_idle_anim_delay).l
                rts
; ---------------------------------------------------------------------------
                clr.b   (jim_walking_direction).l
                clr.w   (jim_walking_speed).l
                rts
; ---------------------------------------------------------------------------
andy_control_rocket_compare_jim_walking_direction_with_3:  ; CODE XREF: andy_control_rocket+2D6   j
                cmpi.b  #WALK_RIGHT_OVERRIDE,(jim_walking_direction).l
                beq.w   locret_24755E
                move.b  #WALK_RIGHT_OVERRIDE,(jim_walking_direction).l
locret_24755E:                          ; CODE XREF: andy_control_rocket+530   j
                rts
; ---------------------------------------------------------------------------
andy_control_rocket_compare_jim_walking_direction_with_hexfd:  ; CODE XREF: andy_control_rocket+380   j
                cmpi.b  #WALK_LEFT_OVERRIDE,(jim_walking_direction).l
                beq.w   locret_247574
                move.b  #WALK_LEFT_OVERRIDE,(jim_walking_direction).l
locret_247574:                          ; CODE XREF: andy_control_rocket+546   j
                rts
; End of function andy_control_rocket
