spawn_hit_effect_every_8_frames:
                move.b  (frame_counter).l,d7
                andi.b  #FRAME_MOD_8_MASK,d7
                bne.w   locret_2579D0
                jsr     spawn_hit_effect(pc)
locret_2579D0:                          ; CODE XREF: spawn_hit_effect_every_8_frames+A   j
                rts
; End of function spawn_hit_effect_every_8_frames
