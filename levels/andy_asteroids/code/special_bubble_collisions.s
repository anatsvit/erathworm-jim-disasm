collision_with_super_bubble:                             ; DATA XREF: ROM:00003624   o
                clr.b   (a1)
                jsr     free_obj_vram_a1(pc)
                addq.b  #ANDY_BUBBLE_COUNT_STEP,(super_bubble_count).l
                tst.b   (sound_fx_enable).l
                beq.s   locret_252CD2
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_GROOVY).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
locret_252CD2:                          ; CODE XREF: collision_with_super_bubble+12   j
                rts
; End of function collision_with_super_bubble


collision_with_speed_bubble:                             ; DATA XREF: ROM:0000362C   o
                clr.b   (a1)
                jsr     free_obj_vram_a1(pc)
                move.b  #ANDY_SPECIAL_INVUL,(invincibility_timer).l
                move.b  #ANDY_SPECIAL_SPEED,(andy_flight_speed).l ; '"'
                tst.b   (sound_fx_enable).l
                beq.s   locret_252D0C
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_JIM_SPEED).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
locret_252D0C:                          ; CODE XREF: collision_with_speed_bubble+1C   j
                rts
; End of function collision_with_speed_bubble
