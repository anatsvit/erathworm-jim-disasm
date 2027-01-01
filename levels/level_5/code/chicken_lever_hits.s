fire_to_chicken_boss_lever:                             ; DATA XREF: ROM:000038B0   o
                move.b  (frame_counter).l,d7
                andi.b  #FRAME_MOD_8_MASK,d7
                bne.s   locret_254E86
                jsr     spawn_air_fx_at_a1(pc)
                tst.b   (sound_fx_enable).l
                beq.s   fire_to_chicken_boss_lever_use_anim_chicken_boss_lever_shot
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_RICOCHET).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
fire_to_chicken_boss_lever_use_anim_chicken_boss_lever_shot:  ; CODE XREF: fire_to_chicken_boss_lever+16   j
                move.l  #anim_chicken_boss_lever_shot,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
locret_254E86:                          ; CODE XREF: fire_to_chicken_boss_lever+A   j
                rts
; End of function fire_to_chicken_boss_lever


whip_to_chicken_boss_lever:                             ; DATA XREF: ROM:000039EC   o
                tst.b   (chicken_lever_cooldown).l
                bne.w   locret_254F3E
                move.w  d0,-(sp)
                tst.b   (sound_fx_enable).l
                beq.s   whip_to_chicken_boss_lever_use_anim_chicken_boss_lever_whipped
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_LEVER).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
whip_to_chicken_boss_lever_use_anim_chicken_boss_lever_whipped:  ; CODE XREF: whip_to_chicken_boss_lever+12   j
                move.l  #anim_chicken_boss_lever_whipped,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                move.b  #CHICKEN_LEVER_DELAY,(chicken_lever_cooldown).l
                cmpi.w  #AMMO_DROP_BUFFER_LIMIT,(ammo_adding_buffer).l
                bcc.s   whip_to_chicken_boss_lever_call_find_free_obj_slot_ad1e
                cmpi.l  #AMMO_DROP_THRESHOLD_ASCII,(bullets_count).l
                bcc.s   whip_to_chicken_boss_lever_call_find_free_obj_slot_ad1e
                move.b  #OBJ_ID_GUN,d0 ; 'S'
                jsr     (find_obj_slot_by_id).l
                beq.s   whip_to_chicken_boss_lever_call_find_free_obj_slot_ad1e
                jsr     (find_free_obj_slot_ad06).l
                bne.s   whip_to_chicken_boss_lever_call_find_free_obj_slot_ad1e
                lea     (object_gun).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  #CHICKEN_LEVER_DROP_X,OBJ_X_OFFSET(a5)
                move.w  #CHICKEN_LEVER_DROP_Y,OBJ_Y_OFFSET(a5)
                move.l  #prize_landing_script,OBJ_MOVE_PTR_OFFSET(a5)
                move.b  #OBJ_GROUND_STOP_MASK,OBJ_FLAGS_OFFSET(a5)
                bra.s   whip_to_chicken_boss_lever_pop_d0
; ---------------------------------------------------------------------------
whip_to_chicken_boss_lever_call_find_free_obj_slot_ad1e:  ; CODE XREF: whip_to_chicken_boss_lever+4A   j
                                        ; whip_to_chicken_boss_lever+56   j ...
                jsr     (find_free_obj_slot_ad1e).l
                bne.s   whip_to_chicken_boss_lever_pop_d0
                lea     (object_chicken_lever_needle_egg).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  #CHICKEN_LEVER_DROP_X,OBJ_X_OFFSET(a5)
                move.w  #CHICKEN_LEVER_DROP_Y,OBJ_Y_OFFSET(a5)
whip_to_chicken_boss_lever_pop_d0:      ; CODE XREF: whip_to_chicken_boss_lever+92   j
                                        ; whip_to_chicken_boss_lever+9A   j
                move.w  (sp)+,d0
locret_254F3E:                          ; CODE XREF: whip_to_chicken_boss_lever+6   j
                rts
; End of function whip_to_chicken_boss_lever
