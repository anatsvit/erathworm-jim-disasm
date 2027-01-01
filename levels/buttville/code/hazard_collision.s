collision_with_butt_boss_hazard:                             ; DATA XREF: ROM:000037B8   o
                jsr     (do_damage_from_enemy).l
                move.w  #BUTT_HAZARD_BOUNCE_Y,(jim_y_speed).l
                st      (is_jim_jumping).l
                move.b  #JUMP_HOLD_LIMIT,(jump_hold_timer).l
                rts
; End of function collision_with_butt_boss_hazard


collision_with_buttville_debris:                             ; DATA XREF: jim_collision_table+1D0   o
                jsr     (do_damage_from_enemy).l
                rts
; End of function collision_with_buttville_debris
