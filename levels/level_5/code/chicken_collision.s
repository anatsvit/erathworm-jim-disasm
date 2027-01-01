collision_with_chicken_boss:                             ; DATA XREF: ROM:00003654   o
                jsr     do_damage_from_enemy(pc)
                move.w  (jim_x).l,d7
                cmp.w   OBJ_X_OFFSET(a1),d7
                bcs.s   collision_with_chicken_boss_set_jim_delta_x_speed_to_fc00
                move.w  #KNOCKBACK_RIGHT,(jim_delta_x_speed).l
                rts
; ---------------------------------------------------------------------------
collision_with_chicken_boss_set_jim_delta_x_speed_to_fc00:  ; CODE XREF: collision_with_chicken_boss+E   j
                move.w  #KNOCKBACK_LEFT,(jim_delta_x_speed).l
                rts
; End of function collision_with_chicken_boss
