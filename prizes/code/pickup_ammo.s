pickup_ammo:                             ; DATA XREF: ROM:00003730   o
                addi.w  #$FA,(ammo_adding_buffer).l
                move.b  #$86,(a1)
                move.l  #anim_pickup_stars,$20(a1)
                clr.b   $37(a1)
                tst.b   (sound_fx_enable).l
                beq.s   locret_252F96
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     ($64).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #4,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
locret_252F96:                          ; CODE XREF: pickup_ammo+1E   j
                rts
; End of function pickup_ammo
