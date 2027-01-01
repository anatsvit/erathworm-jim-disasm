collision_with_puppy_evil:                             ; DATA XREF: ROM:0000378C   o
                tst.b   (is_jim_blocked_by_enemy).l
                bne.s   locret_252650
                cmpi.b  #PETE_STATE_MONSTER_CHASE,(pete_state).l
                bne.s   locret_252650
                jsr     do_damage_from_enemy(pc)
                clr.b   (invincibility_timer).l
                move.w  (jim_x).l,OBJ_X_OFFSET(a1)
                move.w  (jim_y).l,OBJ_Y_OFFSET(a1)
                move.l  #anim_pete_carry_jim,OBJ_ANIM_PTR_OFFSET(a1)
                clr.w   (rock_shower_intensity).l
                clr.b   (rock_shower_active).l
                move.b  #PETE_STATE_GRAB_JIM,(pete_state).l
                move.l  #anim_jim_in_pete_mouth,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                clr.w   (jim_delta_x_speed).l
                clr.w   (jim_y_speed).l
                move.b  #JIM_STATE_PETE_CARRY,(jim_state).l ; 'O'
                st      (is_jim_blocked_by_enemy).l ; Злой щенок тащит в зубах (For petes sake)
locret_252650:                          ; CODE XREF: collision_with_puppy_evil+6   j
                                        ; collision_with_puppy_evil+10   j
                rts
; End of function collision_with_puppy_evil
