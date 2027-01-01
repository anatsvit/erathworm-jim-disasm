spawn_queen_boss:                             ; DATA XREF: ROM:000054C8   o
                movem.l d0-d1/a0-a1/a6,-(sp)
                jsr     (gems_stop_all).l
                movem.l (sp)+,d0-d1/a0-a1/a6
                tst.b   (music_enable).l
                beq.s   spawn_queen_boss_object
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_BTVILLEH).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
spawn_queen_boss_object:                             ; CODE XREF: spawn_queen_boss+14   j
                lea     (object_queen_boss).l,a6
                jsr     spawn_object(pc)
                bne.s   spawn_queen_boss_return
                addi.w  #QUEEN_SPAWN_OFFSET_X,OBJ_X_OFFSET(a5)
                addi.w  #QUEEN_SPAWN_OFFSET_Y,OBJ_Y_OFFSET(a5)
                move.b  #PAL2_BUTTVILLE,(palette2_index).l
spawn_queen_boss_return:                          ; CODE XREF: spawn_queen_boss+3A   j
                rts
; End of function spawn_queen_boss
