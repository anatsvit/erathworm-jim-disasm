collision_with_fire_trigger:                             ; DATA XREF: ROM:00003798   o
                st      FIRE_TRIGGER_FLAG_OFFSET(a1)
                rts
; End of function collision_with_fire_trigger


collision_with_fire_2:                             ; DATA XREF: ROM:0000379C   o
                                        ; ROM:000037A0   o
                jsr     do_damage_from_enemy(pc)
                rts
; End of function collision_with_fire_2
