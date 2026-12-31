fire_to_fridge:                             ; DATA XREF: ROM:0000387C   o
                jsr     spawn_air_fx_at_a1(pc)
                tst.b   (sound_fx_enable).l
                beq.s   fire_to_fridge_set_a2_mem_to_hex86
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     ($3F).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #4,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
fire_to_fridge_set_a2_mem_to_hex86:     ; CODE XREF: fire_to_fridge+A   j
                move.b  #$86,(a2)
; End of function fire_to_fridge


whip_to_fridge:                             ; DATA XREF: ROM:000039B8   o
                move.l  #anim_fridge_whipped,$20(a2)
                clr.b   $37(a2)
                cmpi.b  #1,(cow_scene_state).l
                bne.s   locret_255126
                tst.b   1(a2)
                bne.s   whip_to_fridge_sub_1_1_a2_mem
                move.w  #$FD00,$1A(a2)
                bset    #6,6(a2)
                move.b  #2,(cow_scene_state).l
                rts
; ---------------------------------------------------------------------------
whip_to_fridge_sub_1_1_a2_mem:          ; CODE XREF: whip_to_fridge+1A   j
                subq.b  #1,1(a2)
locret_255126:                          ; CODE XREF: whip_to_fridge+14   j
                rts
; End of function whip_to_fridge
