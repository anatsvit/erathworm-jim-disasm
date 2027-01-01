whip_to_prize_faucet:                             ; DATA XREF: ROM:00003934   o
                move.b  #OBJ_ID_GENERIC,(a2)
                move.l  #anim_prize_faucet_reset,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                cmpi.b  #FAUCET_PRIZE_ATTEMPTS,(prize_faucet_attempts).l
                bcc.s   prize_faucet_create_daemon
                addq.b  #FAUCET_ATTEMPT_STEP,(prize_faucet_attempts).l
                jsr     (random_function).l
                andi.w  #FAUCET_PRIZE_PTR_MASK,d7
                lea     (prize_faucet_objects_table).l,a5
                movea.l (a5,d7.w),a6
                jsr     (find_free_obj_slot_ad06).l
                bne.w   locret_2555BA
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  OBJ_X_OFFSET(a2),d7
                subi.w  #FAUCET_DROP_LEFT,d7 ; ' '
                move.w  d7,OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a2),d7
                addi.w  #FAUCET_DROP_DOWN,d7 ; '0'
                move.w  d7,OBJ_Y_OFFSET(a5)
                move.l  #faucet_prize_move,OBJ_MOVE_PTR_OFFSET(a5)
                move.b  #OBJ_GROUND_STOP_MASK,OBJ_FLAGS_OFFSET(a5)
                tst.b   (sound_fx_enable).l
                beq.s   locret_2555BA
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_JIM_AMMO).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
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
                move.b  #OBJ_ID_GENERIC,(a5)
                move.l  #anim_daemon_from_faucet,OBJ_ANIM_PTR_OFFSET(a5)
                move.w  OBJ_X_OFFSET(a2),d7
                subi.w  #FAUCET_DROP_LEFT,d7 ; ' '
                move.w  d7,OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a2),d7
                addi.w  #FAUCET_DROP_DOWN,d7 ; '0'
                move.w  d7,OBJ_Y_OFFSET(a5)
                move.b  #PAL2_DAEMON_FAUCET,(palette2_index).l
                tst.b   (sound_fx_enable).l
                beq.s   locret_25561E
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_JIM_HEY).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
locret_25561E:                          ; CODE XREF: whip_to_prize_faucet+D4   j
                rts
; End of function whip_to_prize_faucet
