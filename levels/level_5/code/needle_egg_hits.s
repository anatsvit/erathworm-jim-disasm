fire_to_egg_with_needles:                             ; DATA XREF: ROM:000037EC   o
                jsr     spawn_hit_effect(pc)
                tst.b   (is_current_gun_plasma).l
                beq.s   whip_to_prickly_egg
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                rts
; ---------------------------------------------------------------------------
whip_to_prickly_egg:                             ; CODE XREF: fire_to_egg_with_needles+A   j
                                        ; DATA XREF: ROM:00003928   o
                move.b  #OBJ_ID_GENERIC,(a2)
                move.l  #anim_needle_egg_explode,OBJ_ANIM_PTR_OFFSET(a2)
                clr.l   OBJ_MOVE_PTR_OFFSET(a2)
                clr.b   OBJ_FLAGS_OFFSET(a2)
                clr.w   OBJ_SPEED_X_OFFSET(a2)
                clr.w   OBJ_SPEED_Y_OFFSET(a2)
                rts
; End of function fire_to_egg_with_needles
