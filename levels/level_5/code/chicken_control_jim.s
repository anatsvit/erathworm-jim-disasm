chicken_boss_control_jim:                             ; CODE XREF: andy_control_rocket+220   j
                cmpi.w  #$94,(jim_x).l
                bcs.s   chicken_boss_control_jim_compare_jim_state_with_hex10
                tst.b   (is_jim_move_left).l
                beq.w   chicken_boss_control_jim_compare_jim_x_with_hex27b
                st      (is_jim_left_direction).l
                subq.w  #4,(jim_collider_x).l
                bra.w   chicken_boss_control_jim_test_is_jim_upping
; ---------------------------------------------------------------------------
chicken_boss_control_jim_compare_jim_state_with_hex10:  ; CODE XREF: chicken_boss_control_jim+8   j
                cmpi.b  #JIM_STATE_CHICKEN_SPIN,(jim_state).l
                beq.s   chicken_boss_control_jim_set_jim_delta_x_speed_to_hex600
                move.b  #JIM_STATE_CHICKEN_SPIN,(jim_state).l
                move.l  #anim_jim_chicken_boss_hit_spin,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                bsr.w   do_damage_from_enemy
chicken_boss_control_jim_set_jim_delta_x_speed_to_hex600:  ; CODE XREF: chicken_boss_control_jim+2C   j
                move.w  #$600,(jim_delta_x_speed).l
                move.w  #$94,d7
                sub.w   (camera_x).l,d7
                move.w  d7,(jim_collider_x).l
chicken_boss_control_jim_compare_jim_x_with_hex27b:  ; CODE XREF: chicken_boss_control_jim+10   j
                cmpi.w  #$27B,(jim_x).l
                bcc.s   chicken_boss_control_jim_compare_jim_state_with_hex10_2
                tst.b   (is_jim_move_right).l
                beq.w   chicken_boss_control_jim_test_is_jim_upping
                clr.b   (is_jim_left_direction).l
                addq.w  #4,(jim_collider_x).l
                bra.s   chicken_boss_control_jim_test_is_jim_upping
; ---------------------------------------------------------------------------
chicken_boss_control_jim_compare_jim_state_with_hex10_2:  ; CODE XREF: chicken_boss_control_jim+6A   j
                cmpi.b  #JIM_STATE_CHICKEN_SPIN,(jim_state).l
                beq.s   chicken_boss_control_jim_set_jim_delta_x_speed_to_fa00
                move.b  #JIM_STATE_CHICKEN_SPIN,(jim_state).l
                move.l  #anim_jim_chicken_boss_hit_spin,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                bsr.w   do_damage_from_enemy
chicken_boss_control_jim_set_jim_delta_x_speed_to_fa00:  ; CODE XREF: chicken_boss_control_jim+8C   j
                move.w  #$FA00,(jim_delta_x_speed).l
                move.w  #$27A,d7
                sub.w   (camera_x).l,d7
                move.w  d7,(jim_collider_x).l
chicken_boss_control_jim_test_is_jim_upping:  ; CODE XREF: chicken_boss_control_jim+20   j
                                        ; chicken_boss_control_jim+72   j ...
                tst.b   (is_jim_upping).l
                beq.w   chicken_boss_control_jim_test_is_jim_downing
                cmpi.w  #$120,(jim_collider_y).l
                bcs.s   chicken_boss_control_jim_call_update_jim_world_pos
                subq.w  #4,(jim_collider_y).l
                bra.w   chicken_boss_control_jim_call_update_jim_world_pos
; ---------------------------------------------------------------------------
chicken_boss_control_jim_test_is_jim_downing:  ; CODE XREF: chicken_boss_control_jim+C8   j
                tst.b   (is_jim_downing).l
                beq.w   chicken_boss_control_jim_call_update_jim_world_pos
                cmpi.w  #$1C0,(jim_collider_y).l
                bcc.s   chicken_boss_control_jim_call_update_jim_world_pos
                addq.w  #4,(jim_collider_y).l
chicken_boss_control_jim_call_update_jim_world_pos:  ; CODE XREF: chicken_boss_control_jim+D4   j
                                        ; chicken_boss_control_jim+DC   j ...
                bsr.w   update_jim_world_pos
                rts
; End of function chicken_boss_control_jim
