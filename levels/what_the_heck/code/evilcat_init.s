wth_evl_level_init:                             ; DATA XREF: ROM:0025BCAC   o
                tst.b   (is_evil_cat_defeated).l
                bne.w   wth_evl_level_init_set_camera_target_x_to_hex1a0
                jsr     (lock_camera_at_current_position).l
                jsr     save_respawn_point(pc)
                move.b  #PAL2_EVILCAT,(palette2_index).l
                jsr     find_free_obj_slot_ad66(pc)
                bne.w   wth_evl_level_init_set_naked_worm_enable
                lea     (obj_evilcat_pillar).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  #EVIL_CAT_PILLAR_X,OBJ_X_OFFSET(a5)
                move.w  #EVIL_CAT_PILLAR_Y,OBJ_Y_OFFSET(a5)
                move.b  #EVIL_CAT_START_HP,(evil_cat_hp_shown).l
                move.b  #EVIL_CAT_START_HP,(evil_cat_hp).l
                jsr     find_free_obj_slot_ad06(pc)
                bne.w   wth_evl_level_init_set_naked_worm_enable
                lea     (object_evilcat).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  #EVIL_CAT_START_X,OBJ_X_OFFSET(a5)
                move.w  #EVIL_CAT_START_Y,OBJ_Y_OFFSET(a5)
                jsr     find_free_obj_slot_ad06(pc)
                bne.w   wth_evl_level_init_set_naked_worm_enable
                lea     (object_evilcat_gun).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  #EVIL_CAT_START_X,OBJ_X_OFFSET(a5)
                move.w  #EVIL_CAT_GUN_START_Y,OBJ_Y_OFFSET(a5)
                jsr     find_free_obj_slot_ad06(pc)
                bne.w   wth_evl_level_init_set_naked_worm_enable
                lea     (object_evilcat_spacesuit).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  #EVIL_CAT_SUIT_START_X,OBJ_X_OFFSET(a5)
                move.w  #EVIL_CAT_SUIT_START_Y,OBJ_Y_OFFSET(a5)
                move.b  #EVIL_CAT_PHASE_ONE_ON,(evil_cat_phase1_active).l
                bra.s   wth_evl_level_init_set_naked_worm_enable
; ---------------------------------------------------------------------------
wth_evl_level_init_set_camera_target_x_to_hex1a0:  ; CODE XREF: wth_evl_level_init+6   j
                move.w  #CAM_TARGET_X_EVILCAT,(camera_target_x).l
                move.w  #CAM_TARGET_Y_EVILCAT,(camera_target_y).l
                st      (camera_disable_value).l
                jsr     save_respawn_point(pc)
                move.b  #PAL2_EVILCAT,(palette2_index).l
                jsr     find_free_obj_slot_ad06(pc)
                bne.w   wth_evl_level_init_set_naked_worm_enable
                lea     (object_evilcat_spacesuit).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  #EVIL_CAT_SUIT_RETURN_X,OBJ_X_OFFSET(a5)
                move.w  #EVIL_CAT_SUIT_RETURN_Y,OBJ_Y_OFFSET(a5)
                clr.b   (evil_cat_phase1_active).l
wth_evl_level_init_set_naked_worm_enable:  ; CODE XREF: wth_evl_level_init+20   j
                                        ; wth_evl_level_init+4E   j ...
                st      (naked_worm_enable).l
                jsr     random_function(pc)
                andi.w  #EVIL_CAT_SOUL_DELAY_MASK,d7
                addi.w  #EVIL_CAT_SOUL_DELAY_BASE,d7
                move.w  d7,(evil_cat_soul_spawn_timer).l
                rts
; End of function wth_evl_level_init
