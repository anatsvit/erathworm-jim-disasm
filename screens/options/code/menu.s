run_title_and_options_menu_set_menu_selected_item_to_hexff:  ; CODE XREF: run_title_and_options_menu+324   j
                move.w  #MENU_ITEM_NONE,(menu_selected_item).l
                jsr     (read_cram_to_work_buf).l
                jsr     (fill_palettes_black).l
                jsr     (destroy_all_objects).l
                jsr     (clear_sprite_table).l
                lea     (options_backmap_rnc).l,a0
                lea     (VRAM_PLANE_B_BASE).l,a1
                jsr     (pre_unpack_rnc).l
                lea     (splash_options_tiles_rnc).l,a0
                lea     (VRAM_PATTERN_START).w,a1
                jsr     (pre_unpack_rnc).l
                movea.l (cur_joy_cfg_ptr).l,a0
                jsr     (joypad_reconfig).l ; Вызывается в options (связана с joypad настройкой)
                jsr     (draw_joypad_button_labels).l
                lea     (obj_01).l,a5
                lea     (object_joystick_buttons).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  #OPTIONS_BUTTONS_X,OBJ_X_OFFSET(a5)
                move.w  #OPTIONS_BUTTONS_Y,OBJ_Y_OFFSET(a5)
                lea     (obj_02).l,a5
                lea     (object_joystick_cable).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  #OPTIONS_CABLE_X,OBJ_X_OFFSET(a5)
                move.w  #OPTIONS_CABLE_Y,OBJ_Y_OFFSET(a5)
                move.b  #FUNCHAR_TEXT_OPTIONS,(funchar_text_id).l ; '"'
                jsr     (draw_funchar_text).l
                jsr     (draw_difficulty_label).l
                jsr     (run_first_frame).l
                lea     (options_palette).l,a0
                jsr     (load_palette_line0).l
                lea     (funchar_palette).l,a0
                jsr     (load_palette_line1).l
                lea     (black_palette).l,a0
                jsr     (load_palette_line2).l
                lea     (jim_palette).l,a0
                jsr     (load_palette_line3).l
                clr.w   (menu_selected_item).l
                move.b  #MENU_PAGE_OPTIONS,(options_page).l
                st      (is_jim_fire).l
run_title_and_options_menu_add_1_frame_counter_2:  ; CODE XREF: run_title_and_options_menu+506   j
                                        ; run_title_and_options_menu+552   j ...
                addq.b  #FRAME_COUNTER_STEP,(frame_counter).l
                jsr     (run_one_frame).l
                jsr     (is_joypad_button_start).l
                beq.w   run_title_and_options_menu_test_is_jim_fire_2
                jsr     (is_joypad_button_any).l
                bne.w   run_title_and_options_menu_clear_is_jim_fire_2
                tst.b   (is_jim_fire).l
                bne.w   run_title_and_options_menu_call_is_joypad_button_up
                jsr     (play_menu_confirm_sound).l
                tst.w   (menu_selected_item).l
                bne.s   run_title_and_options_menu_set_is_jim_fire
                st      (is_jim_fire).l
                move.w  #MENU_ITEM_DIFFICULTY_CHANGE,(menu_selected_item).l
                tst.b   (sound_fx_enable).l
                beq.s   run_title_and_options_menu_set_d0_to_hex1f
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_SPRING).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
run_title_and_options_menu_set_d0_to_hex1f:  ; CODE XREF: run_title_and_options_menu+4BC   j
                move.w  #OPTIONS_CHANGE_WAIT_DBF,d0
run_title_and_options_menu_loop_push_d0:  ; CODE XREF: run_title_and_options_menu+4E6   j
                move.w  d0,-(sp)
                jsr     (run_one_frame).l
                move.w  (sp)+,d0
                dbf     d0,run_title_and_options_menu_loop_push_d0
                move.b  (difficulty_level).l,d0
                addq.b  #DIFFICULTY_OPTION_STEP,d0
                cmpi.b  #DIFFICULTY_COUNT,d0
                bcs.s   run_title_and_options_menu_write_difficulty_level
                clr.b   d0
run_title_and_options_menu_write_difficulty_level:  ; CODE XREF: run_title_and_options_menu+4F6   j
                move.b  d0,(difficulty_level).l
                jsr     (draw_difficulty_label).l
                bra.w   run_title_and_options_menu_add_1_frame_counter_2
; ---------------------------------------------------------------------------
run_title_and_options_menu_set_is_jim_fire:  ; CODE XREF: run_title_and_options_menu+4A6   j
                st      (is_jim_fire).l
                movea.l (cur_joy_cfg_ptr).l,a0
                adda.w  #JOYPAD_CONFIG_BYTES,a0
                cmpi.l  #JOYPAD_CONFIG_END,(a0)
                bne.s   run_title_and_options_menu_write_cur_joy_cfg_ptr
                lea     (joy_cfgs).w,a0
run_title_and_options_menu_write_cur_joy_cfg_ptr:  ; CODE XREF: run_title_and_options_menu+520   j
                move.l  a0,(cur_joy_cfg_ptr).l
                movea.l (cur_joy_cfg_ptr).l,a0
                jsr     (joypad_reconfig).l ; Вызывается в options (связана с joypad настройкой)
                jsr     (draw_joypad_button_labels).l
                move.l  #anim_joystick_buttons,(obj_01_anim_ptr).l
                move.l  #anim_joystick_cable,(obj_02_anim_ptr).l
                bra.w   run_title_and_options_menu_add_1_frame_counter_2
; ---------------------------------------------------------------------------
run_title_and_options_menu_test_is_jim_fire_2:  ; CODE XREF: run_title_and_options_menu+482   j
                tst.b   (is_jim_fire).l
                bne.s   run_title_and_options_menu_call_is_joypad_button_up
                move.w  #MENU_ITEM_NONE,(menu_selected_item).l
                jsr     (clear_plane_a).l
                jsr     (fill_palettes_black).l
                jsr     (destroy_all_objects).l
                jsr     (clear_sprite_table).l
                lea     (title_logos_tiles_rnc).l,a0
                lea     (VRAM_PATTERN_START).w,a1
                jsr     (pre_unpack_rnc).l
                bra.w   run_title_and_options_menu_clear_menu_selected_item
; ---------------------------------------------------------------------------
run_title_and_options_menu_clear_is_jim_fire_2:  ; CODE XREF: run_title_and_options_menu+48C   j
                clr.b   (is_jim_fire).l
run_title_and_options_menu_call_is_joypad_button_up:  ; CODE XREF: run_title_and_options_menu+496   j
                                        ; run_title_and_options_menu+55C   j
                jsr     (is_joypad_button_up).l
                bne.s   run_title_and_options_menu_call_is_joypad_button_down_2
run_title_and_options_menu_test_jump_hold_timer:  ; CODE XREF: run_title_and_options_menu+5C8   j
                tst.b   (jump_hold_timer).l
                bne.w   run_title_and_options_menu_add_1_frame_counter_2
                st      (jump_hold_timer).l
                eori.w  #MENU_ITEM_TOGGLE_MASK,(menu_selected_item).l
                jsr     (play_switch_option_sound).l
                bra.w   run_title_and_options_menu_add_1_frame_counter_2
; ---------------------------------------------------------------------------
run_title_and_options_menu_call_is_joypad_button_down_2:  ; CODE XREF: run_title_and_options_menu+59E   j
                jsr     (is_joypad_button_down).l
                beq.s   run_title_and_options_menu_test_jump_hold_timer
                clr.b   (jump_hold_timer).l
                bra.w   run_title_and_options_menu_add_1_frame_counter_2
