ropejump_play_random_impact_sound:                             ; CODE XREF: ropejump_check_wall_collisions+5C   p
                                        ; ropejump_check_wall_collisions+C4   p
                                        ; DATA XREF: ...
                movem.l d7-a0,-(sp)
                jsr     (random_function).l
                andi.w  #SFX_TABLE_INDEX_MASK,d7
                lea     (ropejump_impact_sound_ids).l,a0
                move.b  (a0,d7.w),d7
                andi.l  #SFX_ID_BYTE_MASK,d7
                tst.b   (sound_fx_enable).l
                beq.s   ropejump_play_random_impact_sound_restore_registers
                movem.l d0-d1/a0-a1/a6,-(sp)
                move.l  d7,-(sp)
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
ropejump_play_random_impact_sound_restore_registers:  ; CODE XREF: ropejump_play_random_impact_sound+24   j
                movem.l (sp)+,d7-a0
                rts
; End of function ropejump_play_random_impact_sound
