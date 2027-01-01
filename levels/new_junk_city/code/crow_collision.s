collision_with_crow:                             ; DATA XREF: ROM:000036DC   o
                cmpi.b  #JIM_STATE_HIT,(jim_state).l ; '>'
                beq.w   locret_252DE2
                tst.l   (jim_move_script_ptr).l
                bne.w   locret_252DE2
                tst.b   (is_jim_blocked_by_enemy).l
                bne.w   locret_252DE2
                tst.b   (level_end_timer).l
                bne.w   locret_252DE2
                tst.b   (jim_dead_enable).l
                bne.w   locret_252DE2
                tst.b   (is_jim_hanging).l
                bne.w   locret_252DE2
                cmpi.b  #CROW_JIM_STATE_LIMIT,(jim_state).l ; '2'
                bcc.w   locret_252DE2
                move.w  #CROW_CONTACT_DAMAGE,d0
                jsr     damage_from_enemy(pc) ; Повреждения от врагов (но не все)
locret_252DE2:                          ; CODE XREF: collision_with_crow+8   j
                                        ; collision_with_crow+12   j ...
                rts
; End of function collision_with_crow


collision_with_dragging_crow:                             ; DATA XREF: ROM:000035F8   o
                cmpi.b  #JIM_STATE_HIT,(jim_state).l ; '>'
                beq.w   locret_252EE2
                tst.b   (platform_type_under_jim).l
                beq.w   collision_with_dragging_crow_call_do_damage_from_enemy
                tst.w   (jim_y_speed).l
                bne.w   collision_with_dragging_crow_call_do_damage_from_enemy
                tst.l   (jim_move_script_ptr).l
                bne.w   locret_252EE2
                tst.b   (is_jim_blocked_by_enemy).l
                bne.w   collision_with_dragging_crow_call_do_damage_from_enemy
                tst.b   (level_end_timer).l
                bne.w   collision_with_dragging_crow_call_do_damage_from_enemy
                tst.b   (jim_dead_enable).l
                bne.w   collision_with_dragging_crow_call_do_damage_from_enemy
                tst.b   (is_jim_hanging).l
                bne.w   collision_with_dragging_crow_call_do_damage_from_enemy
                cmpi.b  #CROW_JIM_STATE_LIMIT,(jim_state).l ; '2'
                bcc.w   collision_with_dragging_crow_call_do_damage_from_enemy
                move.w  (jim_y).l,d7
                subq.w  #CROW_GRAB_Y_OFFSET,d7
                cmpi.b  #JIM_STATE_CROUCH,(jim_state).l ; '#'
                bne.w   collision_with_dragging_crow_compare_d7_with_4_a1_mem
                addi.w  #CROW_GRAB_CROUCH_Y,d7 ; ' '
collision_with_dragging_crow_compare_d7_with_4_a1_mem:  ; CODE XREF: collision_with_dragging_crow+6E   j
                cmp.w   OBJ_Y_OFFSET(a1),d7
                bcs.w   collision_with_dragging_crow_call_do_damage_from_enemy
                move.w  (jim_x).l,d7
                subq.w  #CROW_GRAB_RADIUS_X,d7
                cmp.w   OBJ_X_OFFSET(a1),d7
                bcc.s   collision_with_dragging_crow_call_do_damage_from_enemy
                addi.w  #CROW_GRAB_WIDTH,d7
                cmp.w   OBJ_X_OFFSET(a1),d7
                bcs.s   collision_with_dragging_crow_call_do_damage_from_enemy
                move.l  #anim_jim_grabbed,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                move.b  #OBJ_ID_GENERIC,(a1)
                move.l  #anim_crow_dragging_jim,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                move.b  (is_jim_left_direction).l,OBJ_FLIP_X_OFFSET(a1)
                move.b  #JIM_STATE_HIT,(jim_state).l ; '>'
                clr.l   OBJ_MOVE_PTR_OFFSET(a1)
                clr.b   OBJ_MOVE_DELAY_OFFSET(a1)
                move.l  #update_crow_dragging_jim,OBJ_UPDATE_PROC_OFFSET(a1)
                st      (is_jim_blocked_by_enemy).l ; Ворона тащит за шиворот (new junk city)
                clr.w   (jim_delta_x_speed).l
                clr.w   (jim_y_speed).l
                clr.b   (is_jim_jumping).l
                clr.b   (is_jim_fire).l
                clr.b   (timer_whip_blocking).l
collision_with_dragging_crow_call_do_damage_from_enemy:  ; CODE XREF: collision_with_dragging_crow+12   j
                                        ; collision_with_dragging_crow+1C   j ...
                jsr     do_damage_from_enemy(pc)
locret_252EE2:                          ; CODE XREF: collision_with_dragging_crow+8   j
                                        ; collision_with_dragging_crow+26   j
                rts
; End of function collision_with_dragging_crow
