handle_jim_jump:                             ; CODE XREF: game_main+258   p
                tst.b   (is_jim_blocked_by_enemy).l
                bne.w   locret_2467EE
                tst.b   (level_jump_enabled).l
                beq.w   locret_2467EE
                cmpi.b  #RIDE_ID_CAGE,(jim_ride_obj_id).l ; '`'
                beq.w   locret_2467EE
                cmpi.b  #RIDE_ID_HAMSTER,(jim_ride_obj_id).l ; 'r'
                beq.w   locret_2467EE
                cmpi.b  #RIDE_ID_SUBMARINE,(jim_ride_obj_id).l ; '@'
                beq.w   locret_2467EE
                cmpi.b  #JIM_STATE_LEDGE_GRAB,(jim_state).l ; 'E'
                beq.w   locret_2467EE
                tst.b   (is_jim_sliding).l
                bne.w   handle_jim_jump_test_jump_hold_timer_2
                tst.b   (is_jim_jumping).l
                beq.s   handle_jim_jump_test_is_jim_on_chain
                tst.b   (jump_hold_timer).l
                beq.w   locret_2467EE
                cmpi.b  #JUMP_HOLD_LIMIT,(jump_hold_timer).l
                beq.w   locret_2467EE
                addq.b  #FRAME_COUNTER_STEP,(jump_hold_timer).l
                bsr.w   is_jump_pressed
                bne.w   handle_jim_jump_clear_jump_hold_timer
                subi.w  #JUMP_HOLD_ACCEL,(jim_y_speed).l ; 'x'
                rts
; ---------------------------------------------------------------------------
handle_jim_jump_test_is_jim_on_chain:   ; CODE XREF: handle_jim_jump+54   j
                tst.b   (is_jim_on_chain).l
                bne.s   handle_jim_jump_call_is_jump_pressed
                tst.b   (is_jim_hanging).l
                bne.s   handle_jim_jump_call_is_jump_pressed
                tst.b   (platform_type_under_jim).l
                beq.w   locret_2467EE
handle_jim_jump_call_is_jump_pressed:   ; CODE XREF: handle_jim_jump+8A   j
                                        ; handle_jim_jump+92   j
                bsr.w   is_jump_pressed
                beq.s   handle_jim_jump_test_jump_hold_timer
handle_jim_jump_clear_jump_hold_timer:  ; CODE XREF: handle_jim_jump+76   j
                clr.b   (jump_hold_timer).l
                rts
; ---------------------------------------------------------------------------
handle_jim_jump_test_jump_hold_timer:   ; CODE XREF: handle_jim_jump+A2   j
                tst.b   (jump_hold_timer).l
                bne.w   locret_2467EE
                clr.b   (is_jim_crouching).l
                st      (is_jim_jumping).l ; Прыжок при нажатии джойстика
                clr.l   (jim_move_script_ptr).l
                clr.b   (is_jim_fire).l
                clr.b   (is_jump_apex_reached).l
                move.b  #JUMP_HOLD_START,(jump_hold_timer).l
                cmpi.b  #ACTIVITY_JUMP_RIGHT,(activity_id_under_jim).l ; 'n'
                beq.w   handle_jim_jump_set_jim_delta_x_speed_to_hex600
                cmpi.b  #ACTIVITY_JUMP_LEFT,(activity_id_under_jim).l ; 'o'
                beq.w   handle_jim_jump_set_jim_delta_x_speed_to_fa00
                move.w  #JUMP_SPEED_Y,(jim_y_speed).l
                st      (heli_hover_used).l
handle_jim_jump_test_is_chain_activity_under_jim:  ; CODE XREF: handle_jim_jump+1AA   j
                                        ; handle_jim_jump+1BE   j
                tst.b   (is_chain_activity_under_jim).l
                beq.s   select_jim_jump_anim
                st      (is_jim_jumping).l
                move.w  #CHAIN_DROP_SPEED_Y,(jim_y_speed).l
                move.b  #JIM_STATE_CHAIN_DROP,(jim_state).l
                move.l  #anim_jim_chain_drop,d0
                bra.s   apply_jim_jump_anim
; ---------------------------------------------------------------------------
select_jim_jump_anim:                             ; CODE XREF: handle_jim_jump+108   j
                tst.b   (naked_worm_enable).l
                bne.s   apply_naked_worm_jump_anim
                move.l  #anim_jim_vertical_jump,d0
                tst.b   (jim_walking_direction).l
                beq.s   apply_jim_jump_anim
                move.l  #anim_jim_running_jump,d0
apply_jim_jump_anim:                             ; CODE XREF: handle_jim_jump+126   j
                                        ; select_jim_jump_anim+14   j
                move.l  d0,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
locret_2467EE:                          ; CODE XREF: handle_jim_jump+6   j
                                        ; handle_jim_jump+10   j ...
                rts
; ---------------------------------------------------------------------------
apply_naked_worm_jump_anim:                             ; CODE XREF: select_jim_jump_anim+6   j
                move.l  #anim_naked_worm_jump,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                rts
; ---------------------------------------------------------------------------
handle_jim_jump_test_jump_hold_timer_2:  ; CODE XREF: handle_jim_jump+4A   j
                tst.b   (jump_hold_timer).l
                beq.w   handle_jim_jump_call_is_jump_pressed_2
                bsr.w   is_jump_pressed
                beq.s   locret_2467EE
                clr.b   (jump_hold_timer).l
                rts
; ---------------------------------------------------------------------------
handle_jim_jump_call_is_jump_pressed_2:  ; CODE XREF: handle_jim_jump+16A   j
                bsr.w   is_jump_pressed
                bne.s   locret_2467EE
                cmpi.b  #JIM_STATE_SLOPE_CLIMB,(jim_state).l
                bne.s   locret_2467EE
                subq.w  #JIM_SLOPE_JUMP_UP,(jim_collider_y).l
                st      (jump_hold_timer).l
                rts
; ---------------------------------------------------------------------------
handle_jim_jump_set_jim_delta_x_speed_to_hex600:  ; CODE XREF: handle_jim_jump+E4   j
                move.w  #JUMP_SIDE_RIGHT,(jim_delta_x_speed).l
                move.w  #JUMP_SIDE_SPEED_Y,(jim_y_speed).l
                bra.w   handle_jim_jump_test_is_chain_activity_under_jim
; ---------------------------------------------------------------------------
handle_jim_jump_set_jim_delta_x_speed_to_fa00:  ; CODE XREF: handle_jim_jump+F0   j
                move.w  #JUMP_SIDE_LEFT,(jim_delta_x_speed).l
                move.w  #JUMP_SIDE_SPEED_Y,(jim_y_speed).l
                bra.w   handle_jim_jump_test_is_chain_activity_under_jim
; End of function handle_jim_jump
