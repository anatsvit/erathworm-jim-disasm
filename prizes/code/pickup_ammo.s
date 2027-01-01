pickup_ammo:                             ; DATA XREF: ROM:00003730   o
                addi.w  #AMMO_PICKUP_AMOUNT,(ammo_adding_buffer).l
                move.b  #OBJ_ID_GENERIC,(a1)
                move.l  #anim_pickup_stars,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                tst.b   (sound_fx_enable).l
                beq.s   locret_252F96
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (SFX_PICKUP_AMMO).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
locret_252F96:                          ; CODE XREF: pickup_ammo+1E   j
                rts
; End of function pickup_ammo
