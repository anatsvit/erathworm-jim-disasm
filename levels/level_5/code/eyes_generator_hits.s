fire_to_automatic_eyes_generator:                             ; DATA XREF: ROM:000038EC   o
                move.b  (frame_counter).l,d7
                andi.b  #7,d7
                bne.s   locret_253FF8
                jsr     (spawn_hit_effect).l
                tst.b   (sound_fx_enable).l
                beq.s   locret_253FF8
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     ($3F).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #4,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
locret_253FF8:                          ; CODE XREF: fire_to_automatic_eyes_generator+A   j
                                        ; fire_to_automatic_eyes_generator+18   j
                rts
; End of function fire_to_automatic_eyes_generator


whip_to_automatic_eyes_generator:                             ; DATA XREF: ROM:00003A28   o
                move.b  #$86,(a2)
                move.l  #anim_eyes_generator_destroy,$20(a2)
                clr.b   $37(a2)
                rts
; End of function whip_to_automatic_eyes_generator
