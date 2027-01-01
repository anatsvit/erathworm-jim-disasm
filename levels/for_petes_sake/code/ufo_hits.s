fire_to_ufo:                             ; DATA XREF: fire_to_table+A8   o
                cmpi.b  #OBJ_ID_SHOT_HITBOX,(a1) ; '{'
                bne.s   fire_to_ufo_return
                tst.b   (is_current_gun_plasma).l
                beq.s   ufo_regular_shot_hit
                jsr     spawn_hit_effect(pc)
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
fire_to_ufo_return:                          ; CODE XREF: fire_to_ufo+4   j
                rts
; ---------------------------------------------------------------------------
ufo_regular_shot_hit:                             ; CODE XREF: fire_to_ufo+C   j
                jsr     spawn_air_fx_at_a1(pc)
whip_to_ufo:                             ; DATA XREF: whip_to_table+A8   o
                move.b  #OBJ_ID_GENERIC,(a2)
                move.b  #OBJ_GRAVITY_MASK,OBJ_FLAGS_OFFSET(a2) ; '@'
                move.l  #anim_ufo_break,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                clr.l   OBJ_MOVE_PTR_OFFSET(a2)
                move.w  #PETE_UFO_HIT_SPEED_Y,OBJ_SPEED_Y_OFFSET(a2)
                rts
; End of function fire_to_ufo
