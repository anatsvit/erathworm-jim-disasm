update_andy_psycrow:                             ; DATA XREF: ROM:object_psycrow   o
                movem.l d0-d7/a0-a6,-(sp)
                tst.w   (psycrow_bubble_hit_timer).l
                beq.s   update_andy_psycrow_test_psycrow_dodge_timer
                subq.w  #TIMER_COUNTDOWN_STEP,(psycrow_bubble_hit_timer).l
                move.w  OBJ_TUNNEL_DIST_OFFSET(a1),d0
                clr.w   d2
                move.b  (andy_flight_speed).l,d2
                add.w   d2,d0
                subq.w  #ANDY_BUBBLE_DIST_STEP,d0
                cmpi.w  #TUNNEL_HIDE_DIST,d0
                bcs.s   update_andy_psycrow_write_hex52_a1_mem
                move.w  #TUNNEL_HIDE_DIST,d0
update_andy_psycrow_write_hex52_a1_mem:  ; CODE XREF: update_andy_psycrow+26   j
                move.w  d0,OBJ_TUNNEL_DIST_OFFSET(a1)
                move.w  #ANDY_BUBBLE_TURN_POS,d0
                move.w  (jim_tunnel_angle).l,d2
                cmp.w   OBJ_TUNNEL_ANGLE_OFFSET(a1),d2
                bcs.s   update_andy_psycrow_add_d0_hex50_a1_mem
                move.w  #ANDY_BUBBLE_TURN_NEG,d0
update_andy_psycrow_add_d0_hex50_a1_mem:  ; CODE XREF: update_andy_psycrow+3E   j
                add.w   d0,OBJ_TUNNEL_ANGLE_OFFSET(a1)
                andi.w  #ANDY_BUBBLE_ANGLE_MASK,OBJ_TUNNEL_ANGLE_OFFSET(a1)
                jsr     (project_tunnel_obj).l
                movem.l (sp)+,d0-d7/a0-a6
                rts
; ---------------------------------------------------------------------------
update_andy_psycrow_test_psycrow_dodge_timer:  ; CODE XREF: update_andy_psycrow+A   j
                tst.b   (psycrow_dodge_timer).l
                beq.s   update_andy_psycrow_set_a1_mem_to_hexf
                subq.b  #TIMER_COUNTDOWN_STEP,(psycrow_dodge_timer).l
                clr.w   d7
                move.b  (psycrow_dodge_timer).l,d7
                move.w  d7,(psycrow_target_angle_lock_timer).l
                jsr     (psycrow_update_tunnel_distance).l
                move.w  (jim_tunnel_dist).l,d0
                subi.w  #ANDY_DODGE_DIST_GAP,d0
                cmp.w   OBJ_TUNNEL_DIST_OFFSET(a1),d0
                bcs.s   andy_psycrow_jump_to_angle_lock_check
                move.w  d0,OBJ_TUNNEL_DIST_OFFSET(a1)
andy_psycrow_jump_to_angle_lock_check:  ; CODE XREF: update_andy_psycrow+8A   j
                bra.w   update_andy_psycrow_test_psycrow_target_angle_lock_timer
; ---------------------------------------------------------------------------
update_andy_psycrow_set_a1_mem_to_hexf:  ; CODE XREF: update_andy_psycrow+60   j
                move.b  #OBJ_ID_ANDY_PSYCROW,(a1)
                jsr     (psycrow_update_tunnel_distance).l
                tst.w   (psycrow_target_angle_lock_timer).l
                bne.s   update_andy_psycrow_test_psycrow_target_angle_lock_timer
                move.w  OBJ_TUNNEL_DIST_OFFSET(a1),d1
                bpl.s   update_andy_psycrow_compare_d1_with_hex7ff
                clr.w   d1
update_andy_psycrow_compare_d1_with_hex7ff:  ; CODE XREF: update_andy_psycrow+AA   j
                cmpi.w  #TUNNEL_DIST_MAX,d1
                bcs.s   update_andy_psycrow_add_andy_track_subpos_d1
                move.w  #TUNNEL_DIST_MAX,d1
update_andy_psycrow_add_andy_track_subpos_d1:  ; CODE XREF: update_andy_psycrow+B2   j
                add.w   (andy_track_subpos).l,d1
                lsr.w   #ANDY_PATH_DIST_SHIFT,d1
                add.w   (psycrow_path_buf_head).l,d1
                subq.w  #ANDY_PATH_ENTRY_BYTES,d1
                andi.w  #ANDY_PATH_WORD_MASK,d1 ; '~'
                lea     (psycrow_path_buf).l,a0
                move.w  (a0,d1.w),d7
                move.w  d7,(psycrow_target_angle).l
update_andy_psycrow_test_psycrow_target_angle_lock_timer:  ; CODE XREF: update_andy_psycrow:andy_psycrow_jump_to_angle_lock_check   j
                                        ; update_andy_psycrow+A4   j
                tst.w   (psycrow_target_angle_lock_timer).l
                beq.w   update_andy_psycrow_load_hex50_a1_mem_into_d0
                subq.w  #TIMER_COUNTDOWN_STEP,(psycrow_target_angle_lock_timer).l
update_andy_psycrow_load_hex50_a1_mem_into_d0:  ; CODE XREF: update_andy_psycrow+E2   j
                move.w  OBJ_TUNNEL_ANGLE_OFFSET(a1),d0
                sub.w   (psycrow_target_angle).l,d0
                beq.s   update_andy_psycrow_clear_9_a1_mem
                bcc.s   update_andy_psycrow_call_psycrow_calc_angle_step
                neg.w   d0
                jsr     (psycrow_calc_angle_step).l
                add.w   OBJ_TUNNEL_ANGLE_OFFSET(a1),d0
                cmp.w   (psycrow_target_angle).l,d0
                beq.s   update_andy_psycrow_write_hex50_a1_mem
                bcs.s   update_andy_psycrow_write_hex50_a1_mem
                bcc.s   update_andy_psycrow_load_psycrow_target_angle_into_d0
update_andy_psycrow_call_psycrow_calc_angle_step:  ; CODE XREF: update_andy_psycrow+F8   j
                jsr     (psycrow_calc_angle_step).l
                neg.w   d0
                add.w   OBJ_TUNNEL_ANGLE_OFFSET(a1),d0
                cmp.w   (psycrow_target_angle).l,d0
                beq.s   update_andy_psycrow_write_hex50_a1_mem
                bcc.s   update_andy_psycrow_write_hex50_a1_mem
update_andy_psycrow_load_psycrow_target_angle_into_d0:  ; CODE XREF: update_andy_psycrow+110   j
                move.w  (psycrow_target_angle).l,d0
update_andy_psycrow_write_hex50_a1_mem:  ; CODE XREF: update_andy_psycrow+10C   j
                                        ; update_andy_psycrow+10E   j ...
                move.w  d0,OBJ_TUNNEL_ANGLE_OFFSET(a1)
update_andy_psycrow_clear_9_a1_mem:     ; CODE XREF: update_andy_psycrow+F6   j
                clr.b   OBJ_FLIP_X_OFFSET(a1)
                move.w  OBJ_TUNNEL_ANGLE_OFFSET(a1),d0
                cmp.w   (jim_tunnel_angle).l,d0
                bcs.s   update_andy_psycrow_call_project_tunnel_obj
                st      OBJ_FLIP_X_OFFSET(a1)
update_andy_psycrow_call_project_tunnel_obj:  ; CODE XREF: update_andy_psycrow+140   j
                jsr     (project_tunnel_obj).l
                move.w  OBJ_TUNNEL_DIST_OFFSET(a1),d0
                bmi.s   update_andy_psycrow_test_psycrow_target_angle_lock_timer_2
                cmpi.w  #ANDY_BOB_START_DIST,d0
                bcs.s   update_andy_psycrow_test_psycrow_target_angle_lock_timer_2
                move.w  #ANDY_BOB_FIRST_OFFSET,d1
                cmpi.w  #ANDY_BOB_MID_DIST,d0
                bcs.s   update_andy_psycrow_load_frame_counter_into_d0
                move.w  #ANDY_BOB_MID_OFFSET,d1 ; '@'
                cmpi.w  #ANDY_BOB_LAST_DIST,d0
                bcs.w   update_andy_psycrow_load_frame_counter_into_d0
                clr.w   d1
update_andy_psycrow_load_frame_counter_into_d0:  ; CODE XREF: update_andy_psycrow+160   j
                                        ; update_andy_psycrow+16A   j
                move.b  (frame_counter).l,d0
                andi.w  #FRAME_MOD_32_MASK,d0
                lsl.w   #ANDY_PSYCROW_BOB_WORD_SHIFT,d0
                add.w   d1,d0
                lea     (word_6A6C).w,a0
                move.w  (a0,d0.w),d7
                add.w   d7,OBJ_Y_OFFSET(a1)
update_andy_psycrow_test_psycrow_target_angle_lock_timer_2:  ; CODE XREF: update_andy_psycrow+150   j
                                        ; update_andy_psycrow+156   j
                tst.w   (psycrow_target_angle_lock_timer).l
                bne.w   update_andy_psycrow_clear_bit_7_in_hex3c_a1_mem
                clr.b   (psycrow_facing_front).l
                lea     (psycrow_scale_anims_side).w,a0
                move.w  (jim_tunnel_angle).l,d0
                sub.w   OBJ_TUNNEL_ANGLE_OFFSET(a1),d0
                addi.w  #ANDY_FRONT_ANGLE_BIAS,d0
                cmpi.w  #ANDY_FRONT_ANGLE_WIDTH,d0
                bcc.s   update_andy_psycrow_call_set_scale_anim_by_dist
                lea     (psycrow_scale_anims_front).w,a0
                st      (psycrow_facing_front).l
update_andy_psycrow_call_set_scale_anim_by_dist:  ; CODE XREF: update_andy_psycrow+1B0   j
                jsr     (set_scale_anim_by_dist).l
                move.b  d0,(psycrow_scale_index).l
update_andy_psycrow_clear_bit_7_in_hex3c_a1_mem:  ; CODE XREF: update_andy_psycrow+190   j
                bclr    #OBJ_BEHAVIOR_BIT_FIRST_PASS,OBJ_BEHAVIOR_OFFSET(a1)
                move.w  OBJ_TUNNEL_DIST_OFFSET(a1),d7
                cmp.w   (jim_tunnel_dist).l,d7
                bcs.s   update_andy_psycrow_restore_registers
                bset    #OBJ_BEHAVIOR_BIT_FIRST_PASS,OBJ_BEHAVIOR_OFFSET(a1)
update_andy_psycrow_restore_registers:  ; CODE XREF: update_andy_psycrow+1D8   j
                movem.l (sp)+,d0-d7/a0-a6
                rts
; End of function update_andy_psycrow


psycrow_calc_angle_step:                             ; CODE XREF: update_andy_psycrow+FC   p
                                        ; update_andy_psycrow:update_andy_psycrow_call_psycrow_calc_angle_step   p
                lsr.w   #ANDY_TURN_INDEX_SHIFT,d0
                andi.w  #ANDY_TURN_INDEX_MASK,d0
                cmpi.w  #ANDY_TURN_OFFSET_LIMIT,d0 ; '!'
                bcs.s   psycrow_calc_angle_step_address_of_word_70b8
                move.w  #ANDY_TURN_OFFSET_MAX,d0 ; ' '
psycrow_calc_angle_step_address_of_word_70b8:  ; CODE XREF: psycrow_calc_angle_step+A   j
                lea     (word_70B8).w,a0
                move.w  (a0,d0.w),d0
                lsl.w   #ANDY_TURN_STEP_SHIFT,d0
                rts
; End of function psycrow_calc_angle_step


psycrow_update_tunnel_distance:                             ; CODE XREF: update_andy_psycrow+76   p
                                        ; update_andy_psycrow+98   p
                move.w  (psycrow_speed).l,d0
                cmp.w   (psycrow_cruise_speed).l,d0
                beq.s   psycrow_update_tunnel_distance_load_frame_counter_into_d1
                move.b  (frame_counter).l,d0
                andi.b  #FRAME_MOD_4_MASK,d0
                bne.s   psycrow_update_tunnel_distance_load_hex52_a1_mem_into_d0
                move.w  (psycrow_speed).l,d0
                cmp.w   (psycrow_cruise_speed).l,d0
                bcc.s   psycrow_update_tunnel_distance_sub_1_psycrow_speed
                addq.w  #ANDY_CRUISE_SPEED_STEP,(psycrow_speed).l
                bra.s   psycrow_update_tunnel_distance_load_hex52_a1_mem_into_d0
; ---------------------------------------------------------------------------
psycrow_update_tunnel_distance_sub_1_psycrow_speed:  ; CODE XREF: psycrow_update_tunnel_distance+26   j
                subq.w  #ANDY_CRUISE_SPEED_STEP,(psycrow_speed).l
psycrow_update_tunnel_distance_load_hex52_a1_mem_into_d0:  ; CODE XREF: psycrow_update_tunnel_distance+18   j
                                        ; psycrow_update_tunnel_distance+2E   j
                move.w  OBJ_TUNNEL_DIST_OFFSET(a1),d0
                clr.w   d2
                move.b  (andy_flight_speed).l,d2
                add.w   d2,d0
                sub.w   (psycrow_speed).l,d0
                move.w  d0,OBJ_TUNNEL_DIST_OFFSET(a1)
                bra.s   psycrow_update_tunnel_distance_load_hex52_a1_mem_into_d1
; ---------------------------------------------------------------------------
psycrow_update_tunnel_distance_load_frame_counter_into_d1:  ; CODE XREF: psycrow_update_tunnel_distance+C   j
                move.b  (frame_counter).l,d1
                andi.w  #FRAME_MOD_4_MASK,d1
                add.w   d1,d1
                lea     (psycrow_base_speeds).l,a0
                clr.w   d0
                move.b  (andy_flight_speed).l,d0
                sub.w   (a0,d1.w),d0
                move.w  OBJ_TUNNEL_DIST_OFFSET(a1),d1
                sub.w   (jim_tunnel_dist).l,d1
                addi.w  #ANDY_RIVAL_GAP_BIAS,d1
                cmpi.w  #ANDY_RIVAL_GAP_WIDTH,d1
                bcc.s   psycrow_update_tunnel_distance_add_d0_hex52_a1_mem
                cmpi.w  #ANDY_RIVAL_GAP_BIAS,d1
                bcc.s   psycrow_update_tunnel_distance_sub_2_d0
                subq.w  #ANDY_RIVAL_GAP_STEP,d0
                bra.s   psycrow_update_tunnel_distance_add_d0_hex52_a1_mem
; ---------------------------------------------------------------------------
psycrow_update_tunnel_distance_sub_2_d0:  ; CODE XREF: psycrow_update_tunnel_distance+86   j
                subq.w  #ANDY_RIVAL_GAP_STEP,d0
psycrow_update_tunnel_distance_add_d0_hex52_a1_mem:  ; CODE XREF: psycrow_update_tunnel_distance+80   j
                                        ; psycrow_update_tunnel_distance+8A   j
                add.w   d0,OBJ_TUNNEL_DIST_OFFSET(a1)
psycrow_update_tunnel_distance_load_hex52_a1_mem_into_d1:  ; CODE XREF: psycrow_update_tunnel_distance+4E   j
                move.w  OBJ_TUNNEL_DIST_OFFSET(a1),d1
                bmi.s   psycrow_update_tunnel_distance_test_hex52_a1_mem
                cmpi.w  #ANDY_RIVAL_DIST_MAX,d1
                bcs.s   psycrow_update_tunnel_distance_test_hex52_a1_mem
                move.w  #ANDY_RIVAL_DIST_MAX,OBJ_TUNNEL_DIST_OFFSET(a1)
psycrow_update_tunnel_distance_test_hex52_a1_mem:  ; CODE XREF: psycrow_update_tunnel_distance+96   j
                                        ; psycrow_update_tunnel_distance+9C   j
                tst.w   OBJ_TUNNEL_DIST_OFFSET(a1)
                bpl.w   locret_258886
                cmpi.w  #ANDY_RIVAL_DIST_MIN,OBJ_TUNNEL_DIST_OFFSET(a1)
                bcc.s   locret_258886
                move.w  #ANDY_RIVAL_DIST_MIN,OBJ_TUNNEL_DIST_OFFSET(a1)
locret_258886:                          ; CODE XREF: psycrow_update_tunnel_distance+A8   j
                                        ; psycrow_update_tunnel_distance+B2   j
                rts
; End of function psycrow_update_tunnel_distance
