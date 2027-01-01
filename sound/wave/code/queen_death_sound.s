play_random_queen_death_sound:          ; DATA XREF: ROM:001B169C   o
                                        ; ROM:001B16B0   o ...
                tst.b   (sound_fx_enable).l
                beq.s   locret_25258A
                movem.l d0-d1/a0-a1/a6,-(sp)
                bsr.w   random_function
                andi.l  #SFX_TABLE_INDEX_MASK,d7
                lea     (queen_death_sound_ids).l,a6
                move.b  (a6,d7.w),d7
                move.l  d7,-(sp)
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
locret_25258A:                          ; CODE XREF: play_random_queen_death_sound+6   j
                rts
