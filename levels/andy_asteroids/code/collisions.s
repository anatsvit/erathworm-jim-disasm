andy_check_tunnel_collisions:                             ; CODE XREF: jim_object_collision+6   j
                tst.b   (invincibility_timer).l
                beq.s   andy_check_tunnel_collisions_load_jim_tunnel_angle_into_d0
                subq.b  #TIMER_COUNTDOWN_STEP,(invincibility_timer).l
andy_check_tunnel_collisions_load_jim_tunnel_angle_into_d0:  ; CODE XREF: andy_check_tunnel_collisions+6   j
                move.w  (jim_tunnel_angle).l,d0
                subi.w  #ANDY_HITBOX_ANGLE_RADIUS,d0
                move.w  d0,(jim_hitbox_angle_min).l
                addi.w  #ANDY_HITBOX_ANGLE_WIDTH,d0
                move.w  d0,(jim_hitbox_angle_max).l
                move.w  (jim_tunnel_dist).l,d0
                subi.w  #ANDY_HITBOX_DIST_RADIUS,d0
                move.w  d0,(jim_hitbox_dist_min).l
                addi.w  #ANDY_HITBOX_DIST_WIDTH,d0 ; '8'
                move.w  d0,(jim_hitbox_dist_max).l
                move.w  (obj_01_tunnel_angle).l,d0
                subi.w  #ANDY_HITBOX_ANGLE_RADIUS,d0
                move.w  d0,(psycrow_hitbox_angle_min).l
                addi.w  #ANDY_HITBOX_ANGLE_WIDTH,d0
                move.w  d0,(psycrow_hitbox_angle_max).l
                move.w  (obj_01_tunnel_dist).l,d0
                subi.w  #ANDY_HITBOX_DIST_RADIUS,d0
                move.w  d0,(psycrow_hitbox_dist_min).l
                addi.w  #ANDY_HITBOX_DIST_WIDTH,d0 ; '8'
                move.w  d0,(psycrow_hitbox_dist_max).l
                move.w  #ANDY_COLLISION_SLOTS_DBF,d4
                lea     (obj_02).l,a1
andy_check_tunnel_collisions_test_a1_mem:  ; CODE XREF: andy_check_tunnel_collisions+126   j
                tst.b   (a1)
                beq.w   andy_check_tunnel_collisions_add_hex56_a1
                cmpi.b  #OBJ_COLLISION_ID_SPLIT,(a1) ; 'z'
                bcc.s   andy_check_tunnel_collisions_set_d5_to_hex280
                move.w  #ANDY_HITBOX_ANGLE_RADIUS,d5
                move.w  #ANDY_HITBOX_DIST_RADIUS,d6
                move.w  OBJ_TUNNEL_ANGLE_OFFSET(a1),d0
                sub.w   d5,d0
                cmp.w   (jim_hitbox_angle_max).l,d0
                bcc.s   andy_check_tunnel_collisions_set_d5_to_hex280
                move.w  OBJ_TUNNEL_ANGLE_OFFSET(a1),d0
                add.w   d5,d0
                cmp.w   (jim_hitbox_angle_min).l,d0
                bcs.s   andy_check_tunnel_collisions_set_d5_to_hex280
                move.w  OBJ_TUNNEL_DIST_OFFSET(a1),d0
                sub.w   d6,d0
                cmp.w   (jim_hitbox_dist_max).l,d0
                bcc.s   andy_check_tunnel_collisions_set_d5_to_hex280
                move.w  OBJ_TUNNEL_DIST_OFFSET(a1),d0
                add.w   d6,d0
                cmp.w   (jim_hitbox_dist_min).l,d0
                bcs.s   andy_check_tunnel_collisions_set_d5_to_hex280
                clr.w   d0
                move.b  (a1),d0
                lsl.w   #ANDY_COLLISION_PTR_SHIFT,d0
                lea     (jim_collision_table).w,a2
                movea.l (a2,d0.w),a0
                jsr     (a0)
andy_check_tunnel_collisions_set_d5_to_hex280:  ; CODE XREF: andy_check_tunnel_collisions+8A   j
                                        ; andy_check_tunnel_collisions+A0   j ...
                move.w  #ANDY_HITBOX_ANGLE_RADIUS,d5
                move.w  #ANDY_HITBOX_DIST_RADIUS,d6
                move.w  OBJ_TUNNEL_ANGLE_OFFSET(a1),d0
                sub.w   d5,d0
                cmp.w   (psycrow_hitbox_angle_max).l,d0
                bcc.s   andy_check_tunnel_collisions_add_hex56_a1
                move.w  OBJ_TUNNEL_ANGLE_OFFSET(a1),d0
                add.w   d5,d0
                cmp.w   (psycrow_hitbox_angle_min).l,d0
                bcs.s   andy_check_tunnel_collisions_add_hex56_a1
                move.w  OBJ_TUNNEL_DIST_OFFSET(a1),d0
                sub.w   d6,d0
                cmp.w   (psycrow_hitbox_dist_max).l,d0
                bcc.s   andy_check_tunnel_collisions_add_hex56_a1
                move.w  OBJ_TUNNEL_DIST_OFFSET(a1),d0
                add.w   d6,d0
                cmp.w   (psycrow_hitbox_dist_min).l,d0
                bcs.s   andy_check_tunnel_collisions_add_hex56_a1
                jsr     (psycrow_hit_object).l
andy_check_tunnel_collisions_add_hex56_a1:  ; CODE XREF: andy_check_tunnel_collisions+82   j
                                        ; andy_check_tunnel_collisions+F0   j ...
                adda.w  #OBJ_SLOT_SIZE,a1 ; 'V'
                dbf     d4,andy_check_tunnel_collisions_test_a1_mem
                move.w  (psycrow_hitbox_angle_max).l,d7
                cmp.w   (jim_hitbox_angle_min).l,d7
                bcs.w   locret_24C118
                move.w  (psycrow_hitbox_angle_min).l,d7
                cmp.w   (jim_hitbox_angle_max).l,d7
                bcc.w   locret_24C118
                move.w  (jim_hitbox_dist_min).l,d0
                subi.w  #ANDY_RIVAL_DIST_MARGIN,d0 ; 'X'
                cmp.w   (psycrow_hitbox_dist_max).l,d0
                bcc.w   locret_24C118
                move.w  (jim_hitbox_dist_max).l,d0
                addi.w  #ANDY_RIVAL_DIST_MARGIN,d0 ; 'X'
                cmp.w   (psycrow_hitbox_dist_min).l,d0
                bcs.w   locret_24C118
                tst.b   (sound_fx_enable).l
                beq.s   andy_check_tunnel_collisions_test_super_bubble_timer
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_CROW).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
andy_check_tunnel_collisions_test_super_bubble_timer:  ; CODE XREF: andy_check_tunnel_collisions+178   j
                tst.w   (super_bubble_timer).l
                beq.w   andy_check_tunnel_collisions_load_obj_01_tunnel_angle_into_d7
                lea     (obj_01).l,a1
                move.b  #OBJ_ID_GENERIC,(a1)
                move.w  #ANDY_BUBBLE_HIT_DURATION,(psycrow_bubble_hit_timer).l
                clr.w   (andy_side_speed).l
                move.l  #anim_psycrow_super_bubble_hit,OBJ_ANIM_PTR_OFFSET(a1)
                jsr     (nullsub_4).l
                jsr     (nullsub_4).l
                rts
; ---------------------------------------------------------------------------
andy_check_tunnel_collisions_load_obj_01_tunnel_angle_into_d7:  ; CODE XREF: andy_check_tunnel_collisions+19A   j
                move.w  (obj_01_tunnel_angle).l,d7
                cmp.w   (jim_tunnel_angle).l,d7
                bcc.s   andy_check_tunnel_collisions_set_andy_side_speed_to_fe40
                move.w  #ANDY_HIT_POSITIVE,(andy_side_speed).l
                move.w  (obj_01_tunnel_angle).l,d0
                subi.w  #ANDY_DODGE_ANGLE_DELTA,d0
                move.w  d0,(psycrow_target_angle).l
                move.b  #ANDY_PSYCROW_DODGE_DURATION,(psycrow_dodge_timer).l ; 'Z'
                move.l  #anim_psycrow_tunnel_bump,(obj_01_anim_ptr).l
                clr.b   (obj_01_anim_delay).l
                bra.s   locret_24C118
; ---------------------------------------------------------------------------
andy_check_tunnel_collisions_set_andy_side_speed_to_fe40:  ; CODE XREF: andy_check_tunnel_collisions+1D8   j
                move.w  #ANDY_HIT_NEGATIVE,(andy_side_speed).l
                move.w  (obj_01_tunnel_angle).l,d0
                addi.w  #ANDY_DODGE_ANGLE_DELTA,d0
                move.w  d0,(psycrow_target_angle).l
                move.b  #ANDY_PSYCROW_DODGE_DURATION,(psycrow_dodge_timer).l ; 'Z'
                move.l  #anim_psycrow_tunnel_bump,(obj_01_anim_ptr).l
                clr.b   (obj_01_anim_delay).l
locret_24C118:                          ; CODE XREF: andy_check_tunnel_collisions+136   j
                                        ; andy_check_tunnel_collisions+146   j ...
                rts
; End of function andy_check_tunnel_collisions
