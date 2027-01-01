fire_to_chicken_fly_boss:                             ; DATA XREF: ROM:00003868   o
                jsr     spawn_hit_effect(pc)
whip_to_chicken_boss_flying:                             ; DATA XREF: ROM:000039A4   o
                tst.b   (chicken_fly_boss_invul_timer).l
                beq.s   fire_to_chicken_fly_boss_compare_ammo_adding_buffer_with_hexa
                rts
; ---------------------------------------------------------------------------
fire_to_chicken_fly_boss_compare_ammo_adding_buffer_with_hexa:  ; CODE XREF: fire_to_chicken_fly_boss+A   j
                cmpi.w  #AMMO_DROP_BUFFER_LIMIT,(ammo_adding_buffer).l
                bcc.s   chicken_fly_boss_choose_egg_or_bomb
                cmpi.l  #AMMO_DROP_THRESHOLD_ASCII,(bullets_count).l
                bcc.s   chicken_fly_boss_choose_egg_or_bomb
                move.b  #OBJ_ID_GUN,d0 ; 'S'
                jsr     (find_obj_slot_by_id).l
                beq.s   chicken_fly_boss_choose_egg_or_bomb
                jsr     (find_free_obj_slot_ad66).l
                bne.s   fire_to_chicken_fly_boss_set_chicken_fly_boss_invul_timer_to_hex3c
                lea     (object_gun).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.l  #chicken_boss_pickup_hover,OBJ_MOVE_PTR_OFFSET(a5)
                bra.s   fire_to_chicken_fly_boss_write_2_a5_mem
; ---------------------------------------------------------------------------
chicken_fly_boss_choose_egg_or_bomb:                             ; CODE XREF: fire_to_chicken_fly_boss+16   j
                                        ; fire_to_chicken_fly_boss+22   j ...
                cmpi.b  #CHICKEN_EGG_HP_THRESHOLD,OBJ_HEALTH_OFFSET(a2)
                bcc.s   fire_to_chicken_fly_boss_call_find_free_obj_slot_ad66
                jsr     (find_free_obj_slot_ad66).l
                bne.s   fire_to_chicken_fly_boss_set_chicken_fly_boss_invul_timer_to_hex3c
                lea     (object_chicken_egg_rocket).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.b  #OBJ_ID_GENERIC,(a5)
                bra.s   fire_to_chicken_fly_boss_write_2_a5_mem
; ---------------------------------------------------------------------------
fire_to_chicken_fly_boss_call_find_free_obj_slot_ad66:  ; CODE XREF: fire_to_chicken_fly_boss+54   j
                jsr     (find_free_obj_slot_ad66).l
                bne.s   fire_to_chicken_fly_boss_set_chicken_fly_boss_invul_timer_to_hex3c
                lea     (object_bomb).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                bset    #OBJ_BEHAVIOR_BIT_KEEP_OFFSCREEN,OBJ_BEHAVIOR_OFFSET(a5)
                move.l  #chicken_boss_pickup_hover,OBJ_MOVE_PTR_OFFSET(a5)
fire_to_chicken_fly_boss_write_2_a5_mem:  ; CODE XREF: fire_to_chicken_fly_boss+4C   j
                                        ; fire_to_chicken_fly_boss+6E   j
                move.w  OBJ_X_OFFSET(a2),OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a2),OBJ_Y_OFFSET(a5)
fire_to_chicken_fly_boss_set_chicken_fly_boss_invul_timer_to_hex3c:  ; CODE XREF: fire_to_chicken_fly_boss+36   j
                                        ; fire_to_chicken_fly_boss+5C   j ...
                move.b  #CHICKEN_FLY_INVUL,(chicken_fly_boss_invul_timer).l ; '<'
                tst.b   OBJ_HEALTH_OFFSET(a2)
                beq.s   fire_to_chicken_fly_boss_set_chicken_fly_boss_death_timer_to_hex25
                subq.b  #OBJ_HIT_DAMAGE_UNIT,OBJ_HEALTH_OFFSET(a2)
                move.l  #byte_1A4CC0,OBJ_MOVE_PTR_OFFSET(a2)
                clr.b   OBJ_MOVE_DELAY_OFFSET(a2)
                move.b  #CHICKEN_ANIM_FLY_HIT,(chicken_boss_anim_id).l
                rts
; ---------------------------------------------------------------------------
fire_to_chicken_fly_boss_set_chicken_fly_boss_death_timer_to_hex25:  ; CODE XREF: fire_to_chicken_fly_boss+AA   j
                move.b  #CHICKEN_FLY_DEATH_DELAY,(chicken_fly_boss_death_timer).l ; '%'
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                tst.b   (sound_fx_enable).l
                beq.s   fire_to_chicken_fly_boss_address_of_chicken_boss_pose_01
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_RUMBLE).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
fire_to_chicken_fly_boss_address_of_chicken_boss_pose_01:  ; CODE XREF: fire_to_chicken_fly_boss+DC   j
                lea     (chicken_boss_pose_01).l,a5
                clr.w   d4
                move.b  (a5),d4
                subq.b  #BOSS_PART_COUNT_SUB,d4
                lea     (obj_01).l,a5
fire_to_chicken_fly_boss_test_a5_mem:   ; CODE XREF: fire_to_chicken_fly_boss+130   j
                tst.b   (a5)
                beq.s   fire_to_chicken_fly_boss_add_hex56_a5
                btst    #OBJ_DRAW_BIT_HIDDEN,OBJ_DRAW_FLAGS_OFFSET(a5)
                bne.s   fire_to_chicken_fly_boss_add_hex56_a5
                move.l  #byte_1A4FC0,OBJ_MOVE_PTR_OFFSET(a5)
                clr.b   OBJ_MOVE_DELAY_OFFSET(a5)
                clr.l   OBJ_ANIM_PTR_OFFSET(a5)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a5)
fire_to_chicken_fly_boss_add_hex56_a5:  ; CODE XREF: fire_to_chicken_fly_boss+10C   j
                                        ; fire_to_chicken_fly_boss+114   j
                adda.l  #OBJ_SLOT_SIZE,a5 ; 'V'
                dbf     d4,fire_to_chicken_fly_boss_test_a5_mem
                rts
; End of function fire_to_chicken_fly_boss
