wth_evl_level_init:                             ; DATA XREF: ROM:0025BCAC   o
                tst.b   (is_evil_cat_defeated).l
                bne.w   wth_evl_level_init_set_camera_target_x_to_hex1a0
                jsr     (lock_camera_at_current_position).l
                jsr     save_respawn_point(pc)
                move.b  #4,(palette2_index).l
                jsr     find_free_obj_slot_ad66(pc)
                bne.w   wth_evl_level_init_set_naked_worm_enable
                lea     (obj_evilcat_pillar).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  #$146,OBJ_X_OFFSET(a5)
                move.w  #$1C6,OBJ_Y_OFFSET(a5)
                move.b  #$14,(evil_cat_hp_shown).l
                move.b  #$14,(evil_cat_hp).l
                jsr     find_free_obj_slot_ad06(pc)
                bne.w   wth_evl_level_init_set_naked_worm_enable
                lea     (object_evilcat).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  #$EB,OBJ_X_OFFSET(a5)
                move.w  #$135,OBJ_Y_OFFSET(a5)
                jsr     find_free_obj_slot_ad06(pc)
                bne.w   wth_evl_level_init_set_naked_worm_enable
                lea     (object_evilcat_gun).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  #$EB,OBJ_X_OFFSET(a5)
                move.w  #$134,OBJ_Y_OFFSET(a5)
                jsr     find_free_obj_slot_ad06(pc)
                bne.w   wth_evl_level_init_set_naked_worm_enable
                lea     (object_evilcat_spacesuit).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  #$15C,OBJ_X_OFFSET(a5)
                move.w  #$14D,OBJ_Y_OFFSET(a5)
                move.b  #1,(evil_cat_phase1_active).l
                bra.s   wth_evl_level_init_set_naked_worm_enable
; ---------------------------------------------------------------------------
wth_evl_level_init_set_camera_target_x_to_hex1a0:  ; CODE XREF: wth_evl_level_init+6   j
                move.w  #$1A0,(camera_target_x).l
                move.w  #0,(camera_target_y).l
                st      (camera_disable_value).l
                jsr     save_respawn_point(pc)
                move.b  #4,(palette2_index).l
                jsr     find_free_obj_slot_ad06(pc)
                bne.w   wth_evl_level_init_set_naked_worm_enable
                lea     (object_evilcat_spacesuit).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  #$1B8,OBJ_X_OFFSET(a5)
                move.w  #$180,OBJ_Y_OFFSET(a5)
                clr.b   (evil_cat_phase1_active).l
wth_evl_level_init_set_naked_worm_enable:  ; CODE XREF: wth_evl_level_init+20   j
                                        ; wth_evl_level_init+4E   j ...
                st      (naked_worm_enable).l
                jsr     random_function(pc)
                andi.w  #$7F,d7
                addi.w  #$B4,d7
                move.w  d7,(evil_cat_soul_spawn_timer).l
                rts
; End of function wth_evl_level_init
