fire_to_bee_generator:                             ; DATA XREF: ROM:00003894   o
                tst.b   (is_current_gun_plasma).l
                beq.s   bee_home_bullet_hit
                jsr     spawn_hit_effect(pc)
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                rts
; ---------------------------------------------------------------------------
bee_home_bullet_hit:                             ; CODE XREF: fire_to_bee_generator+6   j
                jsr     spawn_hit_effect(pc)
whip_to_bee_generator:                             ; DATA XREF: ROM:000039D0   o
                move.b  #OBJ_ID_GENERIC,(a2)
                tst.b   OBJ_HEALTH_OFFSET(a2)
                beq.s   start_bee_home_break
                subq.b  #OBJ_HIT_DAMAGE_UNIT,OBJ_HEALTH_OFFSET(a2)
                move.l  #anim_bee_home_hit,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                rts
; ---------------------------------------------------------------------------
start_bee_home_break:                             ; CODE XREF: fire_to_bee_generator+22   j
                move.w  #BEE_HOME_BREAK_SPEED_Y,OBJ_SPEED_Y_OFFSET(a2)
                move.l  #anim_bee_home_break_loop,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                move.l  #bee_generator_break,OBJ_MOVE_PTR_OFFSET(a2)
                clr.b   OBJ_MOVE_DELAY_OFFSET(a2)
                move.b  #OBJ_GROUND_STOP_MASK,OBJ_FLAGS_OFFSET(a2)
                rts
; End of function fire_to_bee_generator
