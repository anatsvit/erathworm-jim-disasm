fire_to_hook:                             ; DATA XREF: ROM:000037F4   o
                                        ; ROM:00003800   o ...
                cmpi.b  #OBJ_ID_SHOT_HITBOX,(a1) ; '{'
                bne.s   locret_2548B6
                move.w  d7,-(sp)
                move.b  (frame_counter).l,d7
                andi.b  #FRAME_MOD_8_MASK,d7
                bne.s   fire_to_hook_pop_d7
                tst.b   (sound_fx_enable).l
                beq.s   fire_to_hook_call_spawn_hit_effect
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_RICOCHET).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
fire_to_hook_call_spawn_hit_effect:     ; CODE XREF: fire_to_hook+1A   j
                jsr     spawn_hit_effect(pc)
fire_to_hook_pop_d7:                    ; CODE XREF: fire_to_hook+12   j
                move.w  (sp)+,d7
locret_2548B6:                          ; CODE XREF: fire_to_hook+4   j
                rts
; End of function fire_to_hook
