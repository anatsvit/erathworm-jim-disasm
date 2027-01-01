collision_with_ufo:                             ; DATA XREF: ROM:0000368C   o
                cmpi.b  #JIM_STATE_HIT,(jim_state).l ; '>'
                beq.w   locret_253CF4
                tst.b   (is_jim_blocked_by_enemy).l
                bne.w   locret_253CF4
                tst.b   (ufo_bump_cooldown).l
                beq.s   ufo_try_grab_jim
                subq.b  #TIMER_COUNTDOWN_STEP,(ufo_bump_cooldown).l
                bra.w   locret_253CF4
; ---------------------------------------------------------------------------
ufo_try_grab_jim:                             ; CODE XREF: collision_with_ufo+1C   j
                tst.b   (platform_type_under_jim).l
                beq.w   locret_253CF4
                tst.w   (jim_y_speed).l
                bne.w   locret_253CF4
                tst.w   OBJ_SPEED_Y_OFFSET(a1)
                bmi.w   locret_253CF4
                tst.l   (jim_move_script_ptr).l
                bne.w   locret_253CF4
                tst.b   (level_end_timer).l
                bne.w   locret_253CF4
                tst.b   (jim_dead_enable).l
                bne.w   locret_253CF4
                jsr     (damage_jim_10).l
                jsr     (damage_jim_10).l
                move.l  #anim_jim_grabbed,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                move.b  #OBJ_ID_GENERIC,(a1)
                move.l  #anim_ufo_holding_jim,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                clr.w   OBJ_SPEED_X_OFFSET(a1)
                clr.w   OBJ_SPEED_Y_OFFSET(a1)
                move.w  (jim_x).l,d7
                move.w  d7,OBJ_X_OFFSET(a1)
                move.w  (jim_y).l,d7
                subi.w  #PETE_UFO_HEIGHT_ABOVE_JIM,d7 ; '('
                move.w  d7,OBJ_Y_OFFSET(a1)
                jsr     (find_free_obj_slot_ad06).l
                bne.s   locret_253CF4
                lea     (object_ufo_signal).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  (jim_x).l,d7
                move.w  d7,OBJ_X_OFFSET(a5)
                move.w  (jim_y).l,d7
                subi.w  #PETE_UFO_HEIGHT_ABOVE_JIM,d7 ; '('
                move.w  d7,OBJ_Y_OFFSET(a5)
                move.b  #JIM_STATE_HIT,(jim_state).l ; '>'
                clr.l   OBJ_MOVE_PTR_OFFSET(a1)
                clr.b   OBJ_MOVE_DELAY_OFFSET(a1)
                st      (is_jim_blocked_by_enemy).l ; UFO вертит Джимом (For petes sake)
                st      (is_ufo_holding_jim).l
                clr.w   (jim_delta_x_speed).l
                clr.w   (jim_y_speed).l
                clr.b   (is_jim_jumping).l
                clr.b   (is_jim_fire).l
                clr.b   (timer_whip_blocking).l
locret_253CF4:                          ; CODE XREF: collision_with_ufo+8   j
                                        ; collision_with_ufo+12   j ...
                rts
; ---------------------------------------------------------------------------
