fire_to_monkey_head_flask:                             ; DATA XREF: ROM:000037F8   o
                move.b  (frame_counter).l,d7
                andi.b  #FRAME_MOD_8_MASK,d7
                bne.s   locret_25552C
                bsr.w   spawn_hit_effect
                tst.b   (sound_fx_enable).l
                beq.s   locret_25552C
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_RICOCHET).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
locret_25552C:                          ; CODE XREF: fire_to_monkey_head_flask+A   j
                                        ; fire_to_monkey_head_flask+16   j
                rts
; End of function fire_to_monkey_head_flask
