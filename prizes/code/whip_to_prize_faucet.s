whip_to_prize_faucet:                             ; DATA XREF: ROM:00003934   o
                move.b  #$86,(a2)
                move.l  #anim_prize_faucet_reset,$20(a2)
                clr.b   $37(a2)
                cmpi.b  #5,(prize_faucet_attempts).l
                bcc.s   prize_faucet_create_daemon
                addq.b  #1,(prize_faucet_attempts).l
                jsr     (random_function).l
                andi.w  #$1C,d7
                lea     (prize_faucet_objects_table).l,a5
                movea.l (a5,d7.w),a6
                jsr     (find_free_obj_slot_ad06).l
                bne.w   locret_2555BA
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  2(a2),d7
                subi.w  #$20,d7 ; ' '
                move.w  d7,2(a5)
                move.w  4(a2),d7
                addi.w  #$30,d7 ; '0'
                move.w  d7,4(a5)
                move.l  #faucet_prize_move,$A(a5)
                move.b  #1,6(a5)
                tst.b   (sound_fx_enable).l
                beq.s   locret_2555BA
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     ($64).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #4,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
locret_2555BA:                          ; CODE XREF: whip_to_prize_faucet+3A   j
                                        ; whip_to_prize_faucet+70   j ...
                rts
; ---------------------------------------------------------------------------
prize_faucet_create_daemon:                             ; CODE XREF: whip_to_prize_faucet+18   j
                jsr     (find_free_obj_slot_ad06).l
                bne.s   locret_2555BA
                lea     (object_daemon).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.b  #$86,(a5)
                move.l  #anim_daemon_from_faucet,$20(a5)
                move.w  2(a2),d7
                subi.w  #$20,d7 ; ' '
                move.w  d7,2(a5)
                move.w  4(a2),d7
                addi.w  #$30,d7 ; '0'
                move.w  d7,4(a5)
                move.b  #$A,(palette2_index).l
                tst.b   (sound_fx_enable).l
                beq.s   locret_25561E
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     ($5A).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #4,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
locret_25561E:                          ; CODE XREF: whip_to_prize_faucet+D4   j
                rts
; End of function whip_to_prize_faucet
