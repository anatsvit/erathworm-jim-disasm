fire_to_bee:                             ; DATA XREF: ROM:0000382C   o
                jsr     spawn_hit_effect(pc)
                tst.b   (is_current_gun_plasma).l
                beq.s   fire_to_bee_set_a2_mem_to_hex86
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                rts
; ---------------------------------------------------------------------------
fire_to_bee_set_a2_mem_to_hex86:        ; CODE XREF: fire_to_bee+A   j
                move.b  #OBJ_ID_GENERIC,(a2)
                move.l  #anim_bee_death,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                clr.w   OBJ_SPEED_X_OFFSET(a2)
                clr.w   OBJ_SPEED_Y_OFFSET(a2)
                clr.l   OBJ_MOVE_PTR_OFFSET(a2)
                clr.l   OBJ_UPDATE_PROC_OFFSET(a2)
                rts
; End of function fire_to_bee
