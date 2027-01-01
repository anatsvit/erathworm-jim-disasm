fire_to_fox:                             ; DATA XREF: ROM:00003898   o
                tst.b   (is_current_gun_plasma).l
                beq.s   fire_to_fox_load_frame_counter_into_d7
                jsr     spawn_hit_effect(pc)
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                rts
; ---------------------------------------------------------------------------
fire_to_fox_load_frame_counter_into_d7:  ; CODE XREF: fire_to_fox+6   j
                move.b  (frame_counter).l,d7
                andi.b  #FRAME_MOD_8_MASK,d7
                bne.s   locret_255056
                jsr     spawn_whip_air_fx_at_a1(pc)
                move.b  #OBJ_ID_GENERIC,(a2)
                move.l  #anim_fox_hit,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
locret_255056:                          ; CODE XREF: fire_to_fox+20   j
                rts
; End of function fire_to_fox


whip_to_fox:                             ; DATA XREF: ROM:000039D4   o
                move.b  #OBJ_ID_GENERIC,(a2)
                move.l  #anim_fox_hit,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                rts
; End of function whip_to_fox
