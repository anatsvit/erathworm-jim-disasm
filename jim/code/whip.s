handle_jim_whip_attack:                           ; CODE XREF: game_main+270   p
                tst.b   (is_jim_blocked_by_enemy).l
                bne.w   locret_246616
                tst.b   (is_jim_sliding).l
                bne.w   locret_246616
                tst.b   (naked_worm_enable).l
                bne.w   locret_246616
                tst.b   (level_attack_enabled).l
                beq.w   locret_246616
                tst.l   (jim_current_sprite_offset).l
                beq.w   locret_246616
                cmpi.b  #JIM_WEAPON_STATE_LIMIT,(jim_state).l ; '<'
                bcc.w   locret_246616
                cmpi.b  #RIDE_ID_SUBMARINE,(jim_ride_obj_id).l ; '@'
                beq.w   locret_246616
                move.b  (jim_ride_obj_id).l,d0
                cmpi.b  #RIDE_ID_ZIPLINE_STRAIGHT,d0 ; '_'
                beq.w   locret_246616
                cmpi.b  #RIDE_ID_ZIPLINE,d0 ; '^'
                beq.w   locret_246616
                bsr.w   is_whip_pressed
                beq.w   handle_jim_whip_attack_test_timer_whip_blocking
                tst.b   (timer_whip_blocking).l
                beq.s   handle_jim_whip_attack_compare_timer_whip_blocking_with_2
                subq.b  #TIMER_COUNTDOWN_STEP,(timer_whip_blocking).l
                rts
; ---------------------------------------------------------------------------
handle_jim_whip_attack_compare_timer_whip_blocking_with_2:  ; CODE XREF: handle_jim_whip_attack+6E   j
                                        ; handle_jim_whip_attack+90   j
                cmpi.b  #WHIP_BLOCK_THRESHOLD,(timer_whip_blocking).l
                bcs.s   locret_246550
                subq.b  #TIMER_COUNTDOWN_STEP,(timer_whip_blocking).l
locret_246550:                          ; CODE XREF: handle_jim_whip_attack+80   j
                rts
; ---------------------------------------------------------------------------
handle_jim_whip_attack_test_timer_whip_blocking:  ; CODE XREF: handle_jim_whip_attack+64   j
                tst.b   (timer_whip_blocking).l
                bne.s   handle_jim_whip_attack_compare_timer_whip_blocking_with_2
                tst.b   (is_jim_move_left).l
                beq.s   handle_jim_whip_attack_test_is_jim_move_right
                st      (is_jim_left_direction).l
handle_jim_whip_attack_test_is_jim_move_right:  ; CODE XREF: handle_jim_whip_attack+98   j
                tst.b   (is_jim_move_right).l
                beq.s   handle_jim_whip_attack_test_is_jim_on_chain
                clr.b   (is_jim_left_direction).l
handle_jim_whip_attack_test_is_jim_on_chain:  ; CODE XREF: handle_jim_whip_attack+A6   j
                tst.b   (is_jim_on_chain).l
                bne.w   locret_246616
                move.b  #WHIP_BLOCK_DURATION,(timer_whip_blocking).l
                tst.b   (platform_type_under_jim).l
                beq.w   start_jim_air_whip
                tst.w   (jim_y_speed).l
                bne.s   start_jim_air_whip
                tst.b   (is_jim_upping).l
                bne.w   select_jim_upward_whip
                tst.b   (is_jim_crouching).l
                beq.s   handle_jim_whip_attack_clear_jim_walking_direction
                clr.b   (jim_walking_direction).l
                clr.b   (jim_idle_anim_delay).l
                cmpi.b  #JIM_STATE_WHIP,(jim_state).l ; '5'
                bne.s   start_jim_whip_crouching
                move.l  #anim_jim_whip_crouching_body,(jim_anim_offset).l
                rts
; ---------------------------------------------------------------------------
start_jim_whip_crouching:                             ; CODE XREF: handle_jim_whip_attack+F8   j
                move.l  #anim_jim_whip_crouching,(jim_anim_offset).l
                move.b  #JIM_STATE_WHIP,(jim_state).l ; '5'
                rts
; ---------------------------------------------------------------------------
handle_jim_whip_attack_clear_jim_walking_direction:  ; CODE XREF: handle_jim_whip_attack+E2   j
                clr.b   (jim_walking_direction).l
                clr.b   (jim_idle_anim_delay).l
                cmpi.b  #JIM_STATE_WHIP,(jim_state).l ; '5'
                bne.s   handle_jim_whip_attack_use_anim_jim_whip_standing
                move.l  #anim_jim_whip_standing_body,(jim_anim_offset).l
                rts
; ---------------------------------------------------------------------------
handle_jim_whip_attack_use_anim_jim_whip_standing:  ; CODE XREF: handle_jim_whip_attack+12E   j
                move.l  #anim_jim_whip_standing,(jim_anim_offset).l
                move.b  #JIM_STATE_WHIP,(jim_state).l ; '5'
locret_246616:                          ; CODE XREF: handle_jim_whip_attack+6   j
                                        ; handle_jim_whip_attack+10   j ...
                rts
; ---------------------------------------------------------------------------
start_jim_air_whip:                             ; CODE XREF: handle_jim_whip_attack+C6   j
                                        ; handle_jim_whip_attack+D0   j
                clr.b   (jim_idle_anim_delay).l
                move.l  #anim_jim_air_whip,(jim_anim_offset).l
                rts
; ---------------------------------------------------------------------------
select_jim_upward_whip:                             ; CODE XREF: handle_jim_whip_attack+D8   j
                clr.b   (jim_walking_direction).l
                clr.b   (jim_idle_anim_delay).l
                tst.w   (is_jim_move_right).l ; В данном случае двигается ли вообще вправо/влево
                bne.s   select_jim_diagonal_up_whip
                cmpi.b  #JIM_STATE_WHIP,(jim_state).l ; '5'
                bne.s   start_jim_whip_up
                move.l  #anim_jim_whip_up_body,(jim_anim_offset).l
                rts
; ---------------------------------------------------------------------------
start_jim_whip_up:                             ; CODE XREF: handle_jim_whip_attack+17E   j
                move.l  #anim_jim_whip_up,(jim_anim_offset).l
                move.b  #JIM_STATE_WHIP,(jim_state).l ; '5'
                rts
; ---------------------------------------------------------------------------
select_jim_diagonal_up_whip:                             ; CODE XREF: handle_jim_whip_attack+174   j
                clr.b   (jim_walking_direction).l
                clr.b   (jim_idle_anim_delay).l
                cmpi.b  #JIM_STATE_WHIP,(jim_state).l ; '5'
                bne.s   start_jim_whip_diagonal_up
                move.l  #anim_jim_whip_diagonal_up_body,(jim_anim_offset).l
                rts
; ---------------------------------------------------------------------------
start_jim_whip_diagonal_up:                             ; CODE XREF: handle_jim_whip_attack+1B4   j
                move.l  #anim_jim_whip_diagonal_up,(jim_anim_offset).l
                move.b  #JIM_STATE_WHIP,(jim_state).l ; '5'
                rts
; End of function handle_jim_whip_attack
