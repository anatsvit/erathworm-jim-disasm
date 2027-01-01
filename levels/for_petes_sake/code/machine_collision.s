collision_with_machine:                             ; DATA XREF: ROM:000036C4   o
                cmpi.b  #JIM_STATE_HIT,(jim_state).l ; '>'
                beq.w   locret_2525DC
                tst.b   (invincibility_timer).l
                bne.w   locret_2525DC
                move.w  #PETE_MACHINE_PUSH_X,(jim_delta_x_speed).l
                move.w  (jim_x).l,d0
                cmp.w   OBJ_X_OFFSET(a1),d0
                bcs.s   collision_with_machine_clear_jim_walking_speed
                neg.w   (jim_delta_x_speed).l
collision_with_machine_clear_jim_walking_speed:  ; CODE XREF: collision_with_machine+28   j
                clr.w   (jim_walking_speed).l
                clr.b   (jim_walking_direction).l
                clr.b   (is_jim_jumping).l
                jsr     do_damage_from_enemy(pc)
locret_2525DC:                          ; CODE XREF: collision_with_machine+8   j
                                        ; collision_with_machine+12   j
                rts
; End of function collision_with_machine
