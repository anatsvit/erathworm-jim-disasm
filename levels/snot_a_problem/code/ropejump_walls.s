ropejump_check_wall_collisions:                             ; CODE XREF: ropejump_control:ropejump_control_call_ropejump_check_wall_collisions   p
                move.w  (jim_x).l,d7
                cmpi.w  #BUNGEE_LEFT_WALL_X,d7
                bcc.s   ropejump_check_wall_collisions_load_jim_x_into_d7
                move.w  #BUNGEE_LEFT_WALL_X,d7
                sub.w   (camera_x).l,d7
                move.w  d7,(jim_collider_x).l
                move.w  #ROPEJUMP_REBOUND_RIGHT,OBJ_SPEED_X_OFFSET(a1)
                tst.b   (is_jim_blocked_by_enemy).l
                bne.w   locret_2574A2
                tst.b   (level_end_timer).l
                bne.w   locret_2574A2
                tst.b   (is_snot_defeated).l
                bne.w   locret_2574A2
                jsr     (do_damage_from_enemy).l
                jsr     (ropejump_record_impact).l
                move.w  #ROPE_SWING_RESET,(ropejump_swing_pos).l
                tst.b   (is_jim_blocked_by_enemy).l
                bne.s   ropejump_check_wall_collisions_load_jim_x_into_d7
                jsr     ropejump_play_random_impact_sound(pc)
                jsr     (ropejump_hit_from_left_anim).l
ropejump_check_wall_collisions_load_jim_x_into_d7:  ; CODE XREF: ropejump_check_wall_collisions+A   j
                                        ; ropejump_check_wall_collisions+5A   j
                move.w  (jim_x).l,d7
                cmpi.w  #BUNGEE_RIGHT_WALL_X,d7
                bcs.w   locret_2574A2
                move.w  #ROPEJUMP_RIGHT_CLAMP_X,d7
                sub.w   (camera_x).l,d7
                move.w  d7,(jim_collider_x).l
                move.w  #ROPEJUMP_REBOUND_LEFT,OBJ_SPEED_X_OFFSET(a1)
                tst.b   (is_jim_blocked_by_enemy).l
                bne.w   locret_2574A2
                tst.b   (level_end_timer).l
                bne.w   locret_2574A2
                tst.b   (is_snot_defeated).l
                bne.s   locret_2574A2
                jsr     (do_damage_from_enemy).l
                jsr     (ropejump_record_impact).l
                move.w  #ROPE_SWING_RESET,(ropejump_swing_pos).l
                tst.b   (is_jim_blocked_by_enemy).l
                bne.w   locret_2574A2
                jsr     ropejump_play_random_impact_sound(pc)
                jsr     (ropejump_hit_from_right_anim).l
locret_2574A2:                          ; CODE XREF: ropejump_check_wall_collisions+28   j
                                        ; ropejump_check_wall_collisions+32   j ...
                rts
; End of function ropejump_check_wall_collisions
