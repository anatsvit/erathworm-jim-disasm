pickup_plasma:                             ; DATA XREF: ROM:00003734   o
                move.b  #$86,(a1)
                move.l  #anim_pickup_stars,$20(a1)
                clr.b   $37(a1)
                st      (is_current_gun_plasma).l
                cmpi.b  #9,(plasma_count_ammo).l
                bcc.s   pickup_plasma_test_sound_fx_enable
                addq.b  #1,(plasma_count_ammo).l
pickup_plasma_test_sound_fx_enable:     ; CODE XREF: pickup_plasma+1E   j
                tst.b   (sound_fx_enable).l
                beq.s   locret_252FE0
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     ($6E).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #4,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
locret_252FE0:                          ; CODE XREF: pickup_plasma+2C   j
                rts
; End of function pickup_plasma
