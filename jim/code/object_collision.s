jim_object_collision:                             ; CODE XREF: game_main+1F8   p
                tst.b   (is_tunnel_level).l
                bne.w   andy_check_tunnel_collisions
                clr.l   (butt_sub_boss_platform_ptr).l
                clr.b   (jim_at_air_refiller).l
                clr.b   (jim_walk_right_override).l
                clr.b   (jim_walk_left_override).l
                tst.b   (invincibility_timer).l
                beq.s   jim_object_collision_write_jim_ride_obj_id_prev
                subq.b  #TIMER_COUNTDOWN_STEP,(invincibility_timer).l
jim_object_collision_write_jim_ride_obj_id_prev:  ; CODE XREF: jim_object_collision+28   j
                move.b  (jim_ride_obj_id).l,(jim_ride_obj_id_prev).l
                clr.b   (jim_ride_obj_id).l
                clr.b   (jim_contact_obj_id).l
                clr.b   (is_jim_hanging).l
                tst.l   (jim_current_sprite_offset).l
                beq.w   locret_248E56
                lea     (jim_obj_id).l,a2
                movea.l (jim_current_sprite_offset).l,a3
                tst.b   (a2)
                beq.w   locret_248E56
                clr.w   d0
                clr.w   d2
                tst.b   (is_jim_left_direction).l
                beq.s   jim_object_collision_load_2_a3_mem_into_d0
                move.b  FRAME_RIGHT_OFFSET(a3),d0
                neg.b   d0
                move.b  FRAME_LEFT_OFFSET(a3),d2
                neg.b   d2
                bra.s   jim_object_collision_add_2_a2_mem_d0
; ---------------------------------------------------------------------------
jim_object_collision_load_2_a3_mem_into_d0:  ; CODE XREF: jim_object_collision+72   j
                move.b  FRAME_LEFT_OFFSET(a3),d0
                move.b  FRAME_RIGHT_OFFSET(a3),d2
jim_object_collision_add_2_a2_mem_d0:   ; CODE XREF: jim_object_collision+80   j
                add.w   OBJ_X_OFFSET(a2),d0
                move.w  d0,(jim_hitbox_left).l
                add.w   OBJ_X_OFFSET(a2),d2
                move.w  d2,(jim_hitbox_right).l
                lea     (obj_01).l,a1
                move.w  #OBJ_DISPATCH_DBF,d4
jim_object_collision_test_a1_mem:       ; CODE XREF: jim_object_collision+218   j
                tst.b   (a1)
                beq.w   jim_object_collision_add_hex56_a1
                clr.b   OBJ_JIM_CONTACT_OFFSET(a1)
                cmpi.b  #OBJ_COLLISION_ID_SPLIT,(a1) ; 'z'
                bcc.w   jim_object_collision_add_hex56_a1
                tst.l   OBJ_FRAME_PTR_OFFSET(a1)
                beq.w   jim_object_collision_add_hex56_a1
                movea.l OBJ_FRAME_PTR_OFFSET(a1),a0
                move.w  (jim_hitbox_right).l,d0
                tst.b   OBJ_FLIP_X_OFFSET(a1)
                beq.s   jim_object_collision_clear_d2
                clr.w   d2
                move.b  FRAME_RIGHT_OFFSET(a0),d2
                neg.b   d2
                add.w   OBJ_X_OFFSET(a1),d2
                bra.s   jim_object_collision_compare_d0_with_d2
; ---------------------------------------------------------------------------
jim_object_collision_clear_d2:          ; CODE XREF: jim_object_collision+D0   j
                clr.w   d2
                move.b  FRAME_LEFT_OFFSET(a0),d2
                add.w   OBJ_X_OFFSET(a1),d2
jim_object_collision_compare_d0_with_d2:  ; CODE XREF: jim_object_collision+DE   j
                cmp.w   d2,d0
                bcs.w   jim_object_collision_add_hex56_a1
                clr.w   d1
                move.b  FRAME_BOTTOM_OFFSET(a3),d1
                add.w   OBJ_Y_OFFSET(a2),d1
                clr.w   d3
                move.b  FRAME_TOP_OFFSET(a0),d3
                add.w   OBJ_Y_OFFSET(a1),d3
                cmp.w   d3,d1
                bcs.w   jim_object_collision_add_hex56_a1
                move.w  (jim_hitbox_left).l,d0
                tst.b   OBJ_FLIP_X_OFFSET(a1)
                beq.s   jim_object_collision_clear_d2_2
                clr.w   d2
                move.b  FRAME_LEFT_OFFSET(a0),d2
                neg.b   d2
                add.w   OBJ_X_OFFSET(a1),d2
                bra.s   jim_object_collision_compare_d0_with_d2_2
; ---------------------------------------------------------------------------
jim_object_collision_clear_d2_2:        ; CODE XREF: jim_object_collision+114   j
                clr.w   d2
                move.b  FRAME_RIGHT_OFFSET(a0),d2
                add.w   OBJ_X_OFFSET(a1),d2
jim_object_collision_compare_d0_with_d2_2:  ; CODE XREF: jim_object_collision+122   j
                cmp.w   d2,d0
                bcc.w   jim_object_collision_add_hex56_a1
                clr.w   d1
                move.b  FRAME_TOP_OFFSET(a3),d1
                add.w   OBJ_Y_OFFSET(a2),d1
                clr.w   d3
                move.b  FRAME_BOTTOM_OFFSET(a0),d3
                add.w   OBJ_Y_OFFSET(a1),d3
                cmp.w   d3,d1
                bcc.w   jim_object_collision_add_hex56_a1
                clr.b   (skip_platform_landing).l
                lea     (jim_collision_table).w,a4
                clr.w   d1
                move.b  (a1),d1
                move.b  d1,(jim_contact_obj_id).l
                add.w   d1,d1
                add.w   d1,d1
                movea.l (a4,d1.w),a4    ; Zadampil
                movea.l d4,a0
                jsr     (a4)
                move.l  a0,d4
                move.b  OBJ_FLAGS_OFFSET(a1),d0
                btst    #OBJ_FLAG_BIT_INTERACTION,d0
                bne.w   jim_object_collision_test_skip_platform_landing
                st      OBJ_JIM_CONTACT_OFFSET(a1)
                bra.w   jim_object_collision_add_hex56_a1
; ---------------------------------------------------------------------------
jim_object_collision_test_skip_platform_landing:  ; CODE XREF: jim_object_collision+178   j
                tst.b   (skip_platform_landing).l
                bne.w   jim_object_collision_add_hex56_a1
                st      OBJ_JIM_CONTACT_OFFSET(a1)
                cmpi.b  #OBJ_ID_PETE_SPRING,(a1) ; 'W'
                beq.s   select_jim_object_landing
                cmpi.b  #OBJ_ID_PETE_SPRING_ALT,(a1) ; 'X'
                beq.s   select_jim_object_landing
                cmpi.b  #OBJ_ID_PETE_BALANCE,(a1) ; 'Y'
                beq.s   select_jim_object_landing
                tst.b   (is_jim_blocked_by_enemy).l
                bne.w   jim_object_collision_add_hex56_a1
select_jim_object_landing:                             ; CODE XREF: jim_object_collision+196   j
                                        ; jim_object_collision+19C   j ...
                tst.w   (jim_y_speed).l
                beq.s   jim_object_collision_set_platform_type_under_jim
                clr.b   (is_jim_jumping).l
                move.l  #anim_jim_land_moving_on_object,(jim_anim_offset).l
                tst.w   (jim_walking_speed).l
                bne.s   jim_object_collision_clear_jim_y_speed
                move.l  #anim_jim_land,(jim_anim_offset).l
                cmpi.b  #JIM_AIR_FALL_THRESHOLD,(jim_timer_in_air).l ; '<'
                bcs.s   jim_object_collision_clear_jim_y_speed
                move.l  #anim_jim_land_hard,(jim_anim_offset).l
jim_object_collision_clear_jim_y_speed:  ; CODE XREF: select_jim_object_landing+1E   j
                                        ; select_jim_object_landing+32   j
                clr.w   (jim_y_speed).l
                clr.b   (jim_idle_anim_delay).l
                clr.b   (jim_walking_direction).l
jim_object_collision_set_platform_type_under_jim:  ; CODE XREF: select_jim_object_landing+6   j
                st      (platform_type_under_jim).l
                move.b  (a1),(jim_ride_obj_id).l
                st      (is_jim_hanging).l
                bsr.w   update_jim_world_pos
jim_object_collision_add_hex56_a1:      ; CODE XREF: jim_object_collision+AA   j
                                        ; jim_object_collision+B6   j ...
                adda.w  #OBJ_SLOT_SIZE,a1 ; 'V'
                dbf     d4,jim_object_collision_test_a1_mem
locret_248E56:                          ; CODE XREF: jim_object_collision+52   j
                                        ; jim_object_collision+64   j
                rts
; End of function jim_object_collision
