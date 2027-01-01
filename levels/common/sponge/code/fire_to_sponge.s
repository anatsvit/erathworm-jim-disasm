fire_to_sponge:                             ; DATA XREF: ROM:000038D8   o
                jsr     (spawn_hit_effect).l
                tst.b   (is_current_gun_plasma).l
                beq.s   whip_to_sponge
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                rts
; ---------------------------------------------------------------------------
whip_to_sponge:                             ; CODE XREF: fire_to_sponge+C   j
                                        ; DATA XREF: ROM:00003A14   o
                move.b  #OBJ_ID_GENERIC,(a2)
                move.l  #anim_sponge_explode_loop,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                move.l  #sponge_whip_move,OBJ_MOVE_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                move.b  #OBJ_GROUND_STOP_MASK,OBJ_FLAGS_OFFSET(a2)
                tst.b   (sound_fx_enable).l
                beq.s   locret_253FC0
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_SNOT_2).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
locret_253FC0:                          ; CODE XREF: fire_to_sponge+40   j
                rts
; End of function fire_to_sponge
