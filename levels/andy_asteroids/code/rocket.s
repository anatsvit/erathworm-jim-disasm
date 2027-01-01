andy_control_rocket:                             ; CODE XREF: andy_control_rocket+22A   j
                lea     (obj_01).l,a0
                bsr.s   andy_update_psycrow_progress
                bsr.s   andy_update_jim_progress
                tst.b   (level_end_timer).l
                beq.s   andy_control_rocket_test_andy_asteroid_hit_active
                tst.b   (andy_flight_speed).l
                beq.s   andy_control_rocket_jump_to_jim_object
                subq.b  #ANDY_FINISH_SPEED_DEC,(andy_flight_speed).l
andy_control_rocket_jump_to_jim_object:  ; CODE XREF: andy_control_rocket+18   j
                bra.w   andy_control_rocket_address_of_jim_obj_id
; ---------------------------------------------------------------------------
andy_control_rocket_test_andy_asteroid_hit_active:  ; CODE XREF: andy_control_rocket+10   j
                tst.w   (andy_asteroid_hit_active).l
                beq.s   andy_control_rocket_test_super_bubble_timer
                rts
; ---------------------------------------------------------------------------
andy_control_rocket_test_super_bubble_timer:  ; CODE XREF: andy_control_rocket+2A   j
                tst.w   (super_bubble_timer).l
                bne.s   andy_control_rocket_test_super_bubble_timer_2
                bsr.w   is_whip_pressed
                bne.w   andy_control_rocket_test_super_bubble_timer_2
                tst.b   (super_bubble_count).l
                beq.s   andy_control_rocket_test_super_bubble_timer_2
                subq.b  #ANDY_BUBBLE_USE_COUNT,(super_bubble_count).l
                bsr.w   find_free_obj_slot_ad06
                bne.s   andy_control_rocket_test_super_bubble_timer_2
                lea     (object_protective_sphere).l,a6
                bsr.w   load_sprite_struct ; При отключении нет спрайтов и объектов на уровнях
                move.b  #ATTACH_JIM_XY_FLAGS,OBJ_ATTACH_FLAGS_OFFSET(a5)
                move.w  #ANDY_BUBBLE_DURATION,(super_bubble_timer).l
                bra.w   andy_control_rocket_load_frame_counter_into_d0
; ---------------------------------------------------------------------------
andy_control_rocket_test_super_bubble_timer_2:  ; CODE XREF: andy_control_rocket+34   j
                                        ; andy_control_rocket+3A   j ...
                tst.w   (super_bubble_timer).l
                beq.s   andy_control_rocket_load_frame_counter_into_d0
                subq.w  #TIMER_COUNTDOWN_STEP,(super_bubble_timer).l
andy_control_rocket_load_frame_counter_into_d0:  ; CODE XREF: andy_control_rocket+6A   j
                                        ; andy_control_rocket+74   j
                move.b  (frame_counter).l,d0
                andi.b  #FRAME_MOD_8_MASK,d0
                bne.s   andy_control_rocket_test_is_jim_move_right
                clr.b   (andy_boost_active).l
                move.b  #ANDY_ROCKET_SPEED_NORMAL,d0
                bsr.w   is_fire_pressed
                bne.w   andy_control_rocket_compare_d0_with_andy_flight_speed
                st      (andy_boost_active).l
                move.b  #ANDY_ROCKET_SPEED_BOOST,d0
andy_control_rocket_compare_d0_with_andy_flight_speed:  ; CODE XREF: andy_control_rocket+96   j
                cmp.b   (andy_flight_speed).l,d0
                beq.s   andy_control_rocket_test_is_jim_move_right
                bcs.s   andy_control_rocket_sub_1_andy_flight_speed
                addq.b  #ANDY_FLIGHT_SPEED_STEP,(andy_flight_speed).l
                bra.s   andy_control_rocket_test_is_jim_move_right
; ---------------------------------------------------------------------------
andy_control_rocket_sub_1_andy_flight_speed:  ; CODE XREF: andy_control_rocket+AC   j
                subq.b  #ANDY_FLIGHT_SPEED_STEP,(andy_flight_speed).l
andy_control_rocket_test_is_jim_move_right:  ; CODE XREF: andy_control_rocket+86   j
                                        ; andy_control_rocket+AA   j ...
                tst.b   (is_jim_move_right).l
                beq.s   andy_control_rocket_test_is_jim_move_left
                move.w  (andy_side_speed).l,d0
                addi.w  #ANDY_SIDE_ACCEL,d0 ; 'F'
                bmi.s   andy_control_rocket_write_andy_side_speed
                cmpi.w  #ANDY_SIDE_MAX,d0
                bcs.s   andy_control_rocket_write_andy_side_speed
                move.w  #ANDY_SIDE_MAX,d0
andy_control_rocket_write_andy_side_speed:  ; CODE XREF: andy_control_rocket+CE   j
                                        ; andy_control_rocket+D4   j
                move.w  d0,(andy_side_speed).l
                bra.s   andy_control_rocket_test_andy_side_speed_2
; ---------------------------------------------------------------------------
andy_control_rocket_test_is_jim_move_left:  ; CODE XREF: andy_control_rocket+C2   j
                tst.b   (is_jim_move_left).l
                beq.s   andy_control_rocket_test_andy_side_speed
                move.w  (andy_side_speed).l,d0
                subi.w  #ANDY_SIDE_ACCEL,d0 ; 'F'
                bpl.s   andy_control_rocket_write_andy_side_speed_2
                cmpi.w  #ANDY_SIDE_MIN,d0
                bcc.s   andy_control_rocket_write_andy_side_speed_2
                move.w  #ANDY_SIDE_MIN,d0
andy_control_rocket_write_andy_side_speed_2:  ; CODE XREF: andy_control_rocket+F4   j
                                        ; andy_control_rocket+FA   j
                move.w  d0,(andy_side_speed).l
                bra.s   andy_control_rocket_test_andy_side_speed_2
; ---------------------------------------------------------------------------
andy_control_rocket_test_andy_side_speed:  ; CODE XREF: andy_control_rocket+E8   j
                tst.w   (andy_side_speed).l
                bmi.s   andy_control_rocket_add_hex25_andy_side_speed
                subi.w  #ANDY_SIDE_DRAG,(andy_side_speed).l ; '%'
                bcc.s   andy_control_rocket_test_andy_side_speed_2
                clr.w   (andy_side_speed).l
                bra.s   andy_control_rocket_test_andy_side_speed_2
; ---------------------------------------------------------------------------
andy_control_rocket_add_hex25_andy_side_speed:  ; CODE XREF: andy_control_rocket+10E   j
                addi.w  #ANDY_SIDE_DRAG,(andy_side_speed).l ; '%'
                bcc.s   andy_control_rocket_test_andy_side_speed_2
                clr.w   (andy_side_speed).l
andy_control_rocket_test_andy_side_speed_2:  ; CODE XREF: andy_control_rocket+E0   j
                                        ; andy_control_rocket+106   j ...
                tst.w   (andy_side_speed).l
                beq.s   andy_control_rocket_address_of_jim_obj_id
                move.w  (jim_tunnel_angle).l,d0
                add.w   (andy_side_speed).l,d0
                cmpi.w  #ANDY_ANGLE_MAX,d0
                bcs.s   andy_control_rocket_compare_d0_with_hex1c00
                clr.w   (andy_side_speed).l
                move.w  #ANDY_ANGLE_MAX,d0
                bra.s   andy_control_rocket_write_jim_tunnel_angle
; ---------------------------------------------------------------------------
andy_control_rocket_compare_d0_with_hex1c00:  ; CODE XREF: andy_control_rocket+14A   j
                cmpi.w  #ANDY_ANGLE_MIN,d0
                bcc.s   andy_control_rocket_write_jim_tunnel_angle
                clr.w   (andy_side_speed).l
                move.w  #ANDY_ANGLE_MIN,d0
andy_control_rocket_write_jim_tunnel_angle:  ; CODE XREF: andy_control_rocket+156   j
                                        ; andy_control_rocket+15C   j
                move.w  d0,(jim_tunnel_angle).l
andy_control_rocket_address_of_jim_obj_id:  ; CODE XREF: andy_control_rocket:andy_control_rocket_jump_to_jim_object   j
                                        ; andy_control_rocket+138   j
                lea     (jim_obj_id).l,a1
                jsr     (project_tunnel_obj).l
                move.w  OBJ_X_OFFSET(a1),d0
                sub.w   (camera_x).l,d0
                move.w  d0,(jim_collider_x).l
                move.w  OBJ_Y_OFFSET(a1),d0
                sub.w   (camera_y).l,d0
                move.w  d0,(jim_collider_y).l
                move.b  (frame_counter).l,d0
                andi.w  #FRAME_MOD_16_MASK,d0
                lea     (jim_rocket_unused_frame_deltas).w,a0
                move.b  (a0,d0.w),d0
                move.w  (jim_tunnel_angle).l,d0
                lsr.w   #ANDY_ROCKET_ANGLE_SHIFT,d0
                andi.w  #ANDY_ROCKET_ANGLE_MASK,d0 ; '|'
                move.b  (frame_counter).l,d1
                lsr.b   #ANDY_ROCKET_FRAME_SHIFT,d1
                andi.b  #ANDY_ROCKET_FRAME_MASK,d1
                add.b   d1,d0
                lsl.w   #TUNNEL_ANIM_PTR_SHIFT,d0
                lea     (jim_rocket_angle_anims).w,a0
                move.l  (a0,d0.w),(jim_anim_offset).l
                clr.b   (is_jim_left_direction).l
                move.w  (jim_tunnel_angle).l,d0
                andi.w  #ANDY_ROCKET_FACING_MASK,d0
                bne.s   locret_24720E
                st      (is_jim_left_direction).l
locret_24720E:                          ; CODE XREF: andy_control_rocket+1E4   j
                rts
; ---------------------------------------------------------------------------
