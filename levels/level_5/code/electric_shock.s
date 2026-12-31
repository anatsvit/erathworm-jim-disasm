apply_electric_shock_to_jim:                             ; CODE XREF: collision_with_sphere_electro_zap+10   p
                                        ; collision_with_electrical_charge+1A   p ...
                tst.b   (is_jim_blocked_by_enemy).l
                bne.w   locret_24B1E8
                cmpi.b  #JIM_STATE_HIT,(jim_state).l ; '>'
                beq.w   locret_24B1E8
                tst.b   (jim_dead_enable).l
                bne.w   locret_24B1E8
                tst.b   (level_end_timer).l
                bne.w   locret_24B1E8
                tst.b   (invincibility_timer).l
                bne.w   locret_24B1E8
                tst.w   (jim_y_speed).l
                bmi.w   apply_electric_shock_to_jim_clear_is_jim_fire
                tst.b   (platform_type_under_jim).l
                beq.w   apply_electric_shock_to_jim_clear_is_jim_fire
                tst.b   (is_jim_on_chain).l
                bne.w   apply_electric_shock_to_jim_clear_is_jim_fire
                tst.b   (naked_worm_enable).l
                beq.s   apply_electric_shock_to_jim_use_anim_jim_electric_shock
                move.l  #anim_naked_worm_hit,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                bra.s   apply_electric_shock_to_jim_clear_jim_walking_direction
; ---------------------------------------------------------------------------
apply_electric_shock_to_jim_use_anim_jim_electric_shock:  ; CODE XREF: apply_electric_shock_to_jim+58   j
                move.l  #anim_jim_electric_shock,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
apply_electric_shock_to_jim_clear_jim_walking_direction:  ; CODE XREF: apply_electric_shock_to_jim+6A   j
                clr.b   (jim_walking_direction).l
                clr.w   (jim_delta_x_speed).l
                clr.w   (jim_y_speed).l
apply_electric_shock_to_jim_clear_is_jim_fire:  ; CODE XREF: apply_electric_shock_to_jim+3A   j
                                        ; apply_electric_shock_to_jim+44   j ...
                clr.b   (is_jim_fire).l
                bsr.w   damage_jim_10_invul
                bsr.w   damage_jim_10_invul
                cmpi.b  #DIFF_PRACTICE,(difficulty_level).l
                beq.w   locret_24B1E8
                bsr.w   damage_jim_10_invul
                bsr.w   damage_jim_10_invul
                cmpi.b  #DIFF_NORMAL,(difficulty_level).l
                beq.w   locret_24B1E8
                bsr.w   damage_jim_10_invul
                bsr.w   damage_jim_10_invul
locret_24B1E8:                          ; CODE XREF: apply_electric_shock_to_jim+6   j
                                        ; apply_electric_shock_to_jim+12   j ...
                rts
; End of function apply_electric_shock_to_jim
