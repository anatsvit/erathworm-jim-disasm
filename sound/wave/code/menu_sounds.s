play_switch_option_sound:                             ; CODE XREF: cheat_menu+24E   p
                                        ; cheat_menu+25C   p ...
                tst.b   (sound_fx_enable).l
                beq.s   locret_24D774
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_HELI_PART).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
locret_24D774:                          ; CODE XREF: play_switch_option_sound+6   j
                rts
; End of function play_switch_option_sound


play_menu_confirm_sound:                             ; CODE XREF: run_title_and_options_menu+49A   p
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_HELI_PART).w
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
                rts
; End of function play_menu_confirm_sound
