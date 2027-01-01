fire_to_queen_abscess:                             ; DATA XREF: ROM:00003844   o
                                        ; ROM:00003980   o
                jsr     spawn_hit_effect(pc)
                tst.b   (is_current_gun_plasma).l
                beq.s   fire_to_queen_abscess_set_a2_mem_to_hex86
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                rts
; ---------------------------------------------------------------------------
fire_to_queen_abscess_set_a2_mem_to_hex86:  ; CODE XREF: fire_to_queen_abscess+A   j
                move.b  #OBJ_ID_GENERIC,(a2)
                move.l  #anim_bee_generator_inactive,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                tst.b   (sound_fx_enable).l
                beq.s   locret_2557EA
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_SNOT_2).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
locret_2557EA:                          ; CODE XREF: fire_to_queen_abscess+2C   j
                rts
; End of function fire_to_queen_abscess


hit_queen_abscess_down:                             ; DATA XREF: fire_to_table+7C   o
                                        ; whip_to_table+7C   o
                tst.b   (is_current_gun_plasma).l
                beq.s   play_queen_abscess_down_hit
                jsr     spawn_hit_effect(pc)
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                rts
; ---------------------------------------------------------------------------
play_queen_abscess_down_hit:                             ; CODE XREF: hit_queen_abscess_down+6   j
                move.b  #OBJ_ID_GENERIC,(a2)
                move.l  #anim_queen_abscess_down_hit,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                rts
; End of function hit_queen_abscess_down
