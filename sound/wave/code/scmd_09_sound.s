scmd_09_sound:                             ; DATA XREF: ROM:0000599C   o
                addq.l  #SCRIPT_OPCODE_BYTES,a2
                clr.l   d0
                move.b  (a2)+,d0
                tst.b   (sound_fx_enable).l
                beq.s   locret_2493D4
                bclr    #SCRIPT_SOUND_STOP_BIT,d0
                bne.s   scmd_09_sound_save_registers
                movem.l d1/a0-a1/a6,-(sp)
                move.l  d0,-(sp)
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                move.l  (sp)+,d0
                movem.l (sp)+,d1/a0-a1/a6
locret_2493D4:                          ; CODE XREF: scmd_09_sound+C   j
                rts
; ---------------------------------------------------------------------------
scmd_09_sound_save_registers:           ; CODE XREF: scmd_09_sound+12   j
                movem.l d1/a0-a1/a6,-(sp)
                move.l  d0,-(sp)
                jsr     (gems_stop_song).l
                move.l  (sp)+,d0
                movem.l (sp)+,d1/a0-a1/a6
                rts
; End of function scmd_09_sound
