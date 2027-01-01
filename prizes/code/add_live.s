add_live:                             ; CODE XREF: cheat_code:cheat_code_call_add_live   p
                                        ; pickup_live+C   p
                move.w  d0,-(sp)
                move.b  (jim_lives_count).l,d0
                addq.b  #EXTRA_LIFE_COUNT,d0
                cmpi.b  #LIVES_LIMIT_EXCLUSIVE_ASCII,d0 ; ':'
                bcs.s   add_live_write_jim_lives_count
                move.b  #LIVES_MAX_ASCII,d0 ; '9'
add_live_write_jim_lives_count:         ; CODE XREF: add_live+E   j
                move.b  d0,(jim_lives_count).l
                tst.b   (sound_fx_enable).l
                beq.s   add_live_pop_d0
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_LIVEUP).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
add_live_pop_d0:                        ; CODE XREF: add_live+20   j
                move.w  (sp)+,d0
locret_253DDE:                          ; CODE XREF: pickup_live+8   j
                rts
; End of function add_live
