fire_to_queen_boss:                             ; DATA XREF: ROM:00003858   o
                tst.b   (is_current_gun_plasma).l
                beq.s   queen_boss_regular_shot
                jsr     (spawn_hit_effect).l
                cmpi.b  #QUEEN_DAMAGE_LIMIT,(queen_boss_damage).l ; '<'
                bcc.s   start_queen_defeat
                addq.b  #QUEEN_PLASMA_DAMAGE,(queen_boss_damage).l
                move.b  #OBJ_ID_GENERIC,(a2)
                move.l  #anim_queen_hit,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
fire_to_queen_boss_return:                          ; CODE XREF: fire_to_queen_boss+3A   j
                rts
; ---------------------------------------------------------------------------
queen_boss_regular_shot:                             ; CODE XREF: fire_to_queen_boss+6   j
                move.b  (frame_counter).l,d7
                andi.b  #FRAME_MOD_8_MASK,d7
                bne.s   fire_to_queen_boss_return
                jsr     (spawn_hit_effect).l
                move.b  #OBJ_ID_GENERIC,(a2)
                move.l  #anim_queen_hit,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                cmpi.b  #QUEEN_DAMAGE_LIMIT,(queen_boss_damage).l ; '<'
                bcc.s   start_queen_defeat
                addq.b  #QUEEN_BULLET_DAMAGE,(queen_boss_damage).l
                rts
; End of function fire_to_queen_boss


whip_to_queen_boss:                             ; DATA XREF: whip_to_table+8C   o
                move.b  #OBJ_ID_GENERIC,(a2)
                move.l  #anim_queen_hit,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                tst.b   OBJ_HEALTH_OFFSET(a2)
                beq.w   start_queen_defeat
                cmpi.b  #QUEEN_DAMAGE_LIMIT,(queen_boss_damage).l ; '<'
                bcc.s   start_queen_defeat
                addq.b  #QUEEN_WHIP_DAMAGE,(queen_boss_damage).l
                rts
; ---------------------------------------------------------------------------
start_queen_defeat:                             ; CODE XREF: fire_to_queen_boss+16   j
                                        ; fire_to_queen_boss+5A   j ...
                move.b  #OBJ_ID_QUEEN_DYING,(a2)
                move.l  #anim_queen_death,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                move.b  #LEVEL_END_QUEEN_DELAY,(level_end_timer).l
                st      (is_jim_blocked_by_enemy).l
                st      (camera_disable_value).l
                move.w  #CAM_TARGET_X_QUEEN_END,(camera_target_x).l
                move.w  #CAM_TARGET_Y_QUEEN_END,(camera_target_y).l
                clr.b   (is_jim_fire).l
                move.l  a1,-(sp)
                lea     (jim_obj_id).l,a1
                move.b  #OBJ_ID_GENERIC,(a1)
                bset    #OBJ_DRAW_BIT_HIDDEN,OBJ_DRAW_FLAGS_OFFSET(a1)
                move.b  #JIM_STATE_END_RUN,(jim_state).l ; '='
                lea     (obj_01).l,a1
                move.w  #OBJ_OTHERS_DBF,d1 ; '$'
queen_defeat_clear_objects_loop:                             ; CODE XREF: start_queen_defeat+74   j
                cmpi.b  #OBJ_ID_QUEEN_DYING,(a1)
                beq.s   queen_defeat_next_object
                tst.b   (a1)
                beq.s   queen_defeat_next_object
                clr.b   (a1)
                jsr     (free_obj_vram_a1).l
queen_defeat_next_object:                             ; CODE XREF: start_queen_defeat+62   j
                                        ; start_queen_defeat+66   j
                adda.w  #OBJ_SLOT_SIZE,a1 ; 'V'
                dbf     d1,queen_defeat_clear_objects_loop
                movea.l (sp)+,a1
                st      (is_jim_off_gravity).l
                rts
; End of function whip_to_queen_boss
