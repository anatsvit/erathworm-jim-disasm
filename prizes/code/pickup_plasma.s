pickup_plasma:                             ; DATA XREF: ROM:00003734   o
                move.b  #OBJ_ID_GENERIC,(a1)
                move.l  #anim_pickup_stars,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                st      (is_current_gun_plasma).l
                cmpi.b  #PLASMA_MAX,(plasma_count_ammo).l
                bcc.s   pickup_plasma_test_sound_fx_enable
                addq.b  #PLASMA_PICKUP_UNITS,(plasma_count_ammo).l
pickup_plasma_test_sound_fx_enable:     ; CODE XREF: pickup_plasma+1E   j
                tst.b   (sound_fx_enable).l
                beq.s   locret_252FE0
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (SFX_PICKUP_PLASMA).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
locret_252FE0:                          ; CODE XREF: pickup_plasma+2C   j
                rts
; End of function pickup_plasma
