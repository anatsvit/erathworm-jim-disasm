collision_with_hamster:                             ; DATA XREF: ROM:000037AC   o
                cmpi.b  #JIM_STATE_HAMSTER_RIDE,(jim_state).l ; 'J'
                beq.s   collision_with_hamster_load_2_a1_mem_into_d7
                cmpi.b  #JIM_STATE_HAMSTER_ATTACK,(jim_state).l ; 'K'
                beq.s   collision_with_hamster_load_2_a1_mem_into_d7
                tst.b   (platform_type_under_jim).l
                bne.w   collision_with_diamond_set_skip_platform_landing
                tst.w   (jim_y_speed).l
                bmi.w   collision_with_diamond_set_skip_platform_landing
collision_with_hamster_load_2_a1_mem_into_d7:  ; CODE XREF: collision_with_hamster+8   j
                                        ; collision_with_hamster+12   j
                move.w  OBJ_X_OFFSET(a1),d7
                sub.w   (camera_x).l,d7
                move.w  d7,(jim_collider_x).l
                move.w  OBJ_Y_OFFSET(a1),d7
                sub.w   (camera_y).l,d7
                move.w  d7,(jim_collider_y).l
                cmpi.b  #JIM_STATE_HAMSTER_ATTACK,(jim_state).l ; 'K'
                beq.w   locret_257746
                cmpi.b  #JIM_STATE_HAMSTER_RIDE,(jim_state).l ; 'J'
                bne.w   collision_with_hamster_use_anim_hamster_run
                jsr     (is_whip_pressed).l
                beq.w   collision_with_hamster_use_anim_hamster_attack
                jsr     (is_fire_pressed).l
                beq.w   collision_with_hamster_use_anim_hamster_attack
                jsr     (is_jump_pressed).l
                bne.w   collision_with_hamster_compare_jim_state_with_hex4a
collision_with_hamster_use_anim_hamster_attack:  ; CODE XREF: collision_with_hamster+66   j
                                        ; collision_with_hamster+70   j
                move.l  #anim_hamster_attack,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                move.b  #JIM_STATE_HAMSTER_ATTACK,(jim_state).l ; 'K'
                rts
; ---------------------------------------------------------------------------
collision_with_hamster_compare_jim_state_with_hex4a:  ; CODE XREF: collision_with_hamster+7A   j
                cmpi.b  #JIM_STATE_HAMSTER_RIDE,(jim_state).l ; 'J'
                beq.w   locret_257746
collision_with_hamster_use_anim_hamster_run:  ; CODE XREF: collision_with_hamster+5C   j
                move.l  #anim_hamster_run,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                move.l  #hamster_move_script,OBJ_MOVE_PTR_OFFSET(a1)
                clr.b   OBJ_MOVE_DELAY_OFFSET(a1)
                move.l  #anim_jim_ride_hamster,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                move.b  #JIM_STATE_HAMSTER_RIDE,(jim_state).l ; 'J'
                tst.b   (sound_fx_enable).l
                beq.s   collision_with_hamster_clear_jim_move_script_ptr
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_JIM_SPEED).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
collision_with_hamster_clear_jim_move_script_ptr:  ; CODE XREF: collision_with_hamster+D6   j
                clr.l   (jim_move_script_ptr).l
                clr.w   (jim_walking_speed).l
                clr.b   (jim_walking_direction).l
                clr.w   (jim_delta_x_speed).l
                clr.w   (jim_y_speed).l
                clr.b   (is_jim_fire).l
                clr.b   (jump_hold_timer).l
                clr.b   (timer_whip_blocking).l
                clr.b   (is_jim_jumping).l
                move.b  #JIM_FACING_LEFT,(is_jim_left_direction).l
locret_257746:                          ; CODE XREF: collision_with_hamster+50   j
                                        ; collision_with_hamster+9C   j
                rts
; End of function collision_with_hamster
