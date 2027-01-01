collision_with_mechanism:                             ; DATA XREF: ROM:000037B0   o
                jsr     do_damage_from_enemy(pc)
                subq.w  #GEARS_HIT_PUSH_LEFT,(jim_collider_x).l
                move.w  #GEARS_HIT_DELTA_X,(jim_delta_x_speed).l
                rts
; End of function collision_with_mechanism
