fire_to_lawyer:                             ; DATA XREF: ROM:00003888   o
                jsr     spawn_air_fx_at_a1(pc)
                tst.b   (sound_fx_enable).l
                beq.s   fire_to_lawyer_set_a2_mem_to_hex86
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_RICOCHET).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
fire_to_lawyer_set_a2_mem_to_hex86:     ; CODE XREF: fire_to_lawyer+A   j
                move.b  #OBJ_ID_GENERIC,(a2)
                move.l  #anim_lawyer_shot_fall,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                rts
; End of function fire_to_lawyer


whip_to_lawyer:                             ; DATA XREF: ROM:000039C4   o
                move.b  #OBJ_ID_WHIPPED_LAWYER,(a2) ; '0'
                move.l  #anim_lawyer_whipped,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                rts
; End of function whip_to_lawyer


fire_to_lawyer_with_kill:                             ; DATA XREF: ROM:00003890   o
                tst.b   (is_current_gun_plasma).l
                beq.s   fire_to_lawyer_with_kill_load_frame_counter_into_d7
                jsr     spawn_hit_effect(pc)
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                rts
; ---------------------------------------------------------------------------
fire_to_lawyer_with_kill_load_frame_counter_into_d7:  ; CODE XREF: fire_to_lawyer_with_kill+6   j
                move.b  (frame_counter).l,d7
                andi.b  #FRAME_MOD_8_MASK,d7
                bne.s   locret_254B2A
                jsr     spawn_air_fx_at_a1(pc)
                tst.b   (sound_fx_enable).l
                beq.s   fire_to_lawyer_with_kill_use_anim_lawyer_shot_recovery
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_RICOCHET).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
fire_to_lawyer_with_kill_use_anim_lawyer_shot_recovery:  ; CODE XREF: fire_to_lawyer_with_kill+2C   j
                move.l  #anim_lawyer_shot_recovery,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
locret_254B2A:                          ; CODE XREF: fire_to_lawyer_with_kill+20   j
                rts
; End of function fire_to_lawyer_with_kill
