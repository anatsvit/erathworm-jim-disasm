ropejump_hit_from_left_anim:                             ; CODE XREF: ropejump_check_wall_collisions+60   p
                                        ; collision_with_snot:collision_with_snot_call_ropejump_hit_from_left_anim   p
                move.b  (jim_ropejumper_obj_delta_y).l,d7
                bpl.w   ropejump_hit_from_right_anim_use_anim_jim_bungee_hit_rope_0_reverse
                bra.w   ropejump_hit_from_right_anim_use_anim_jim_bungee_hit_rope_6_forward
; End of function ropejump_hit_from_left_anim


ropejump_hit_from_right_anim:                             ; CODE XREF: ropejump_check_wall_collisions+C8   p
                                        ; collision_with_snot:collision_with_snot_call_ropejump_hit_from_right_anim   p
                                        ; DATA XREF: ...
                move.b  (jim_ropejumper_obj_delta_y).l,d7
                bpl.w   ropejump_hit_from_right_anim_use_anim_jim_bungee_hit_rope_0_reverse
                bra.w   *+M68K_BRANCH_W_BYTES
; ---------------------------------------------------------------------------
ropejump_hit_from_right_anim_use_anim_jim_bungee_hit_rope_6_forward:  ; CODE XREF: ropejump_hit_from_left_anim+A   j
                                        ; ropejump_hit_from_right_anim+A   j
                move.l  #anim_jim_bungee_hit_rope_6_forward,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                rts
; ---------------------------------------------------------------------------
                move.l  #anim_jim_bungee_hit_rope_6_reverse,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                rts
; ---------------------------------------------------------------------------
                move.l  #anim_jim_bungee_hit_rope_0_forward,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                rts
; ---------------------------------------------------------------------------
ropejump_hit_from_right_anim_use_anim_jim_bungee_hit_rope_0_reverse:  ; CODE XREF: ropejump_hit_from_left_anim+6   j
                                        ; ropejump_hit_from_right_anim+6   j
                move.l  #anim_jim_bungee_hit_rope_0_reverse,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                rts
; End of function ropejump_hit_from_right_anim


ropejump_record_impact:                             ; CODE XREF: ropejump_check_wall_collisions+46   p
                                        ; ropejump_check_wall_collisions+AC   p
                move.b  #ROPE_IMPACT_DURATION,(ropejump_impact_timer).l
                move.w  OBJ_X_OFFSET(a1),d7
                move.w  d7,(ropejump_impact_x).l
                rts
; End of function ropejump_record_impact
