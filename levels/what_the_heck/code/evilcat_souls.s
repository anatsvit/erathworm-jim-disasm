evil_cat_soul_follow_jim:                             ; DATA XREF: collision_with_evil_cat_soul+20   o
                move.w  (jim_x).l,OBJ_X_OFFSET(a1)
                move.w  (jim_y).l,OBJ_Y_OFFSET(a1)
                rts
; End of function evil_cat_soul_follow_jim


update_evil_cat_health:                             ; DATA XREF: ROM:obj_evilcat_pillar   o
                clr.w   d0
                move.b  (evil_cat_hp).l,d0
                cmp.b   (evil_cat_hp_shown).l,d0
                beq.w   locret_259104
                move.b  d0,(evil_cat_hp_shown).l
                bne.w   update_evil_cat_health_clear_d0
                move.l  #anim_evilcat_pillar_break,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                st      (is_evil_cat_defeated).l
                st      (evil_cat_map_update_pending).l
                st      (camera_lock_y).l
                clr.b   (camera_disable_value).l
                bra.s   locret_259104
; ---------------------------------------------------------------------------
update_evil_cat_health_clear_d0:        ; CODE XREF: update_evil_cat_health+18   j
                clr.w   d0
                move.b  (evil_cat_hp_shown).l,d0
                lsr.w   #EVIL_CAT_HP_STAGE_SHIFT,d0
                lsl.w   #EVIL_CAT_ANIM_PTR_SHIFT,d0
                move.l  a6,-(sp)
                lea     (evilcat_pillar_damage_anims).l,a6
                move.l  (a6,d0.w),OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                movea.l (sp)+,a6
locret_259104:                          ; CODE XREF: update_evil_cat_health+E   j
                                        ; update_evil_cat_health+40   j
                rts
; End of function update_evil_cat_health


collision_with_evil_cat_soul:                             ; DATA XREF: ROM:00003700   o
                clr.b   OBJ_FLAGS_OFFSET(a1)
                clr.w   OBJ_SPEED_X_OFFSET(a1)
                clr.w   OBJ_SPEED_Y_OFFSET(a1)
                clr.l   OBJ_MOVE_PTR_OFFSET(a1)
                clr.b   OBJ_MOVE_DELAY_OFFSET(a1)
                move.l  #anim_evilcat_soul_orbit_jim,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                move.l  #evil_cat_soul_follow_jim,OBJ_UPDATE_PROC_OFFSET(a1)
                move.b  (is_jim_left_direction).l,OBJ_FLIP_X_OFFSET(a1)
                move.w  (jim_x).l,OBJ_X_OFFSET(a1)
                move.w  (jim_y).l,OBJ_Y_OFFSET(a1)
                move.b  #OBJ_ID_GENERIC,(a1)
                tst.b   (naked_worm_enable).l
                beq.w   collision_with_evil_cat_soul_use_anim_jim_evilcat_soul_hit
                move.l  #anim_naked_worm_hit,(jim_anim_offset).l
                bra.w   collision_with_evil_cat_soul_clear_jim_idle_anim_delay
; ---------------------------------------------------------------------------
collision_with_evil_cat_soul_use_anim_jim_evilcat_soul_hit:  ; CODE XREF: collision_with_evil_cat_soul+4A   j
                move.l  #anim_jim_evilcat_soul_hit,(jim_anim_offset).l
                st      (is_jim_blocked_by_enemy).l
collision_with_evil_cat_soul_clear_jim_idle_anim_delay:  ; CODE XREF: collision_with_evil_cat_soul+58   j
                clr.b   (jim_idle_anim_delay).l
                move.b  #JIM_STATE_EVILCAT_SOUL_HIT,(jim_state).l ; 'P'
                jsr     (damage_jim_10_invul).l
                clr.b   (is_jim_fire).l
                rts
; End of function collision_with_evil_cat_soul


fire_to_evil_cat_soul_boss:                             ; DATA XREF: ROM:000038E8   o
                jsr     spawn_hit_effect(pc)
whip_to_evil_cat_soul:                             ; DATA XREF: ROM:00003A24   o
                tst.b   OBJ_HEALTH_OFFSET(a2)
                beq.w   locret_259298
                subq.b  #OBJ_HIT_DAMAGE_UNIT,OBJ_HEALTH_OFFSET(a2)
                bne.w   locret_259298
                addq.b  #EVIL_CAT_SOUL_COUNT_STEP,(evil_cat_souls_killed).l
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                tst.b   (sound_fx_enable).l
                beq.s   fire_to_evil_cat_soul_boss_call_find_free_obj_slot_ad06
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_CAT_MEOW).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
fire_to_evil_cat_soul_boss_call_find_free_obj_slot_ad06:  ; CODE XREF: fire_to_evil_cat_soul_boss+28   j
                jsr     (find_free_obj_slot_ad06).l
                bne.w   locret_259298
                lea     (object_evilcat_soul).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  OBJ_X_OFFSET(a2),OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a2),OBJ_Y_OFFSET(a5)
                move.b  OBJ_FLIP_X_OFFSET(a1),OBJ_FLIP_X_OFFSET(a5)
                bclr    #OBJ_BEHAVIOR_BIT_FIRST_PASS,OBJ_BEHAVIOR_OFFSET(a5)
                jsr     (find_free_obj_slot_ad06).l
                bne.w   locret_259298
                lea     (object_evilcat_soul).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  OBJ_X_OFFSET(a2),OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a2),OBJ_Y_OFFSET(a5)
                move.b  OBJ_FLIP_X_OFFSET(a1),OBJ_FLIP_X_OFFSET(a5)
                bset    #OBJ_BEHAVIOR_BIT_FIRST_PASS,OBJ_BEHAVIOR_OFFSET(a5)
                clr.w   d0
                move.b  (evil_cat_souls_killed).l,d0
                subq.w  #EVIL_CAT_DIGIT_INDEX_SUB,d0
                lsl.w   #EVIL_CAT_ANIM_PTR_SHIFT,d0
                lea     (evilcat_soul_digit_anims).l,a6
                move.l  (a6,d0.w),OBJ_ANIM_PTR_OFFSET(a5)
                cmpi.b  #EVIL_CAT_SOUL_GOAL,(evil_cat_souls_killed).l
                bne.s   fire_to_evil_cat_soul_boss_call_find_free_obj_slot_ad06_2
                rts
; ---------------------------------------------------------------------------
fire_to_evil_cat_soul_boss_call_find_free_obj_slot_ad06_2:  ; CODE XREF: fire_to_evil_cat_soul_boss+C0   j
                jsr     (find_free_obj_slot_ad06).l
                bne.s   locret_259298
                lea     (object_evilcat_delayed_flame).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  #EVIL_CAT_FLAME_LEFT_X,OBJ_X_OFFSET(a5)
                move.w  #EVIL_CAT_FLAME_Y,OBJ_Y_OFFSET(a5)
                jsr     (find_free_obj_slot_ad06).l
                bne.s   locret_259298
                lea     (object_evilcat_delayed_flame).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  #EVIL_CAT_FLAME_RIGHT_X,OBJ_X_OFFSET(a5)
                move.b  #OBJ_FLIP_ON,OBJ_FLIP_X_OFFSET(a5)
                move.w  #EVIL_CAT_FLAME_Y,OBJ_Y_OFFSET(a5)
locret_259298:                          ; CODE XREF: fire_to_evil_cat_soul_boss+8   j
                                        ; fire_to_evil_cat_soul_boss+10   j ...
                rts
; End of function fire_to_evil_cat_soul_boss


blink_evil_cat_soul:                             ; DATA XREF: ROM:object_evilcat_soul   o
                bclr    #OBJ_DRAW_BIT_HIDDEN,OBJ_DRAW_FLAGS_OFFSET(a1)
                move.b  (frame_counter).l,d7
                andi.w  #EVIL_CAT_BLINK_MASK,d7
                bne.w   locret_2592B4
                bset    #OBJ_DRAW_BIT_HIDDEN,OBJ_DRAW_FLAGS_OFFSET(a1)
locret_2592B4:                          ; CODE XREF: blink_evil_cat_soul+10   j
                rts
; End of function blink_evil_cat_soul
