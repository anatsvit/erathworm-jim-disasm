play_random_boss_sound:                           ; DATA XREF: ROM:001A4FEE   o
                                        ; ROM:001A500C   o ...
                tst.b   (sound_fx_enable).l
                beq.s   locret_25254C
                movem.l d0-d1/a0-a1/a6,-(sp)
                bsr.w   random_function
                andi.l  #SFX_TABLE_INDEX_MASK,d7
                lea     (boss_random_sound_ids).l,a6
                move.b  (a6,d7.w),d7
                move.l  d7,-(sp)
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
locret_25254C:                          ; CODE XREF: play_random_boss_sound+6   j
                rts
; End of function play_random_boss_sound


boss_random_sound_ids:                             ; DATA XREF: play_random_boss_sound+16   o
                dc.b    $23, $29, $23, $30, $4E, $71, $53, $48
