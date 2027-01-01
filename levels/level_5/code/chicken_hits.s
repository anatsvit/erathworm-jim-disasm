fire_to_chicken_boss:                             ; DATA XREF: ROM:0000383C   o
                cmpi.b  #OBJ_ID_SHOT_HITBOX,(a1) ; '{'
                beq.s   fire_to_chicken_boss_test_is_current_gun_plasma
                tst.b   OBJ_HEALTH_OFFSET(a2)
                beq.w   fire_to_chicken_boss_set_teleport_request_after_chicken_boss
                subq.b  #OBJ_HIT_DAMAGE_UNIT,OBJ_HEALTH_OFFSET(a2)
fire_to_chicken_boss_test_bit_4_in_7_a2_mem:  ; CODE XREF: fire_to_chicken_boss+7A   j
                btst    #OBJ_DRAW_BIT_GROUND_CONTACT,OBJ_DRAW_FLAGS_OFFSET(a2)
                bne.s   fire_to_chicken_boss_set_a2_mem_to_hex86
                move.b  #OBJ_ID_GENERIC,(a2)
                move.l  #byte_1A4D0E,OBJ_MOVE_PTR_OFFSET(a2)
                clr.b   OBJ_MOVE_DELAY_OFFSET(a2)
                move.b  #CHICKEN_ANIM_HIT_AIR,(chicken_boss_anim_id).l
                bra.s   fire_to_chicken_boss_call_find_free_obj_slot_ad4e
; ---------------------------------------------------------------------------
fire_to_chicken_boss_set_a2_mem_to_hex86:  ; CODE XREF: fire_to_chicken_boss+18   j
                move.b  #OBJ_ID_GENERIC,(a2)
                move.l  #byte_1A4C68,OBJ_MOVE_PTR_OFFSET(a2)
                clr.b   OBJ_MOVE_DELAY_OFFSET(a2)
                move.b  #CHICKEN_ANIM_HIT_GROUND,(chicken_boss_anim_id).l
fire_to_chicken_boss_call_find_free_obj_slot_ad4e:  ; CODE XREF: fire_to_chicken_boss+32   j
                jsr     (find_free_obj_slot_ad4e).l
                bne.s   locret_2558C2
                lea     (object_spiral_explode).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  OBJ_X_OFFSET(a2),OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a2),OBJ_Y_OFFSET(a5)
                rts
; ---------------------------------------------------------------------------
fire_to_chicken_boss_test_is_current_gun_plasma:  ; CODE XREF: fire_to_chicken_boss+4   j
                tst.b   (is_current_gun_plasma).l
                beq.s   fire_to_chicken_boss_load_frame_counter_into_d7
                jsr     spawn_hit_effect(pc)
                bra.s   fire_to_chicken_boss_test_bit_4_in_7_a2_mem
; ---------------------------------------------------------------------------
fire_to_chicken_boss_load_frame_counter_into_d7:  ; CODE XREF: fire_to_chicken_boss+74   j
                move.b  (frame_counter).l,d7
                andi.b  #FRAME_MOD_8_MASK,d7
                bne.s   locret_2558C2
                jsr     spawn_air_fx_at_a1(pc)
                tst.b   (sound_fx_enable).l
                beq.s   locret_2558C2
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_RICOCHET).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
locret_2558C2:                          ; CODE XREF: fire_to_chicken_boss+52   j
                                        ; fire_to_chicken_boss+86   j ...
                rts
; ---------------------------------------------------------------------------
fire_to_chicken_boss_set_teleport_request_after_chicken_boss:  ; CODE XREF: fire_to_chicken_boss+A   j
                st      (teleport_request_after_chicken_boss).l
                bsr.w   spawn_hit_effect
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                movea.l a2,a5
                lea     (object_spiral_explode).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                tst.b   (sound_fx_enable).l
                beq.s   locret_255906
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_RUMBLE).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
locret_255906:                          ; CODE XREF: fire_to_chicken_boss+D6   j
                rts
; End of function fire_to_chicken_boss
