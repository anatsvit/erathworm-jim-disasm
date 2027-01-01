collision_with_bubble:                             ; DATA XREF: ROM:00003630   o
                addq.b  #ANDY_BUBBLE_COUNT_STEP,(bubble_count).l
                clr.b   (a1)
                jsr     free_obj_vram_a1(pc)
                tst.b   (sound_fx_enable).l
                beq.s   locret_252516
                movem.l d0-d1/a0-a1/a6,-(sp)
                jsr     random_function(pc)
                andi.l  #ANDY_BUBBLE_SOUND_MASK,d7
                addi.l  #GEMS_ID_WTR_PLOP,d7 ; 'T'
                move.l  d7,-(sp)
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
locret_252516:                          ; CODE XREF: collision_with_bubble+12   j
                rts
; End of function collision_with_bubble
