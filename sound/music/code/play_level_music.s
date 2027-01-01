play_level_music:                             ; CODE XREF: game_main+156   p
                                        ; handle_jim_death_and_respawn+1EE   p ...
                clr.l   d1
                move.b  (selectedLevelOption).l,d1
                mulu.w  #LEVEL_CFG_SIZE,d1 ; '@'
                lea     (level_config).l,a6 ; Jim start X
                adda.l  d1,a6
                clr.l   d0
                move.b  LEVEL_CFG_MUSIC(a6),d0      ; Set background music
                tst.b   (music_enable).l
                beq.s   locret_24AC96
                move.l  d0,-(sp)
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
locret_24AC96:                          ; CODE XREF: play_level_music+20   j
                rts
; End of function play_level_music
