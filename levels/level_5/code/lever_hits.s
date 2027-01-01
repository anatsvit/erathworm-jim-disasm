fire_to_lever:                             ; DATA XREF: ROM:000037E4   o
                jsr     spawn_hit_effect(pc)
whip_to_escalator_lever:                             ; DATA XREF: ROM:00003920   o
                move.b  #OBJ_ID_GENERIC,(a2)
                move.b  #LEVER_HIT_SPAWNER_ID,OBJ_SPAWNER_ID_OFFSET(a2)
                tst.b   (sound_fx_enable).l
                beq.s   fire_to_lever_use_anim_lever_toggle
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_LEVER).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
fire_to_lever_use_anim_lever_toggle:    ; CODE XREF: fire_to_lever+14   j
                move.l  #anim_lever_toggle,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                st      (is_escalator_lever_activated).l
                jsr     (request_lab_map_update).l
                rts
; End of function fire_to_lever


fire_to_activated_lever:                             ; DATA XREF: ROM:000037E8   o
                jsr     spawn_hit_effect(pc)
whip_to_escalator_activated_lever:                             ; DATA XREF: ROM:00003924   o
                move.b  #OBJ_ID_GENERIC,(a2)
                tst.b   (sound_fx_enable).l
                beq.s   fire_to_activated_lever_use_anim_lever_toggle
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_LEVER).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
fire_to_activated_lever_use_anim_lever_toggle:  ; CODE XREF: fire_to_activated_lever+E   j
                move.l  #anim_lever_toggle,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                rts
; End of function fire_to_activated_lever
