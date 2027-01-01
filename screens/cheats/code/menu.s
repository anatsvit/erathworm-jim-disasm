write_cheat_menu_cursor:
                move.w  #CHEAT_CURSOR_X,d0                      ; cursor X
                clr.w   d1
                move.b  #CHEAT_CURSOR_BASE_Y,d1                      ; cursor Y
                add.b   (cheat_cursor_position).l,d1
                lea     (cheatCursor).l,a0
                bsr.w   write_text
                rts
; End of function write_cheat_menu_cursor


cheat_menu:                             ; CODE XREF: cheat_code+28C   p
                bsr.w   disable_skip
                move.w  #VDP_MODE4_H40,(VDP_CTRL).l ; SET_32_TILES_WIDTH_MODE
                                        ; DISABLE_SHADOW_HIGHLIGHT_MODE
                                        ; NO_INTERLACE_MODE
                                        ; DISABLE_EXTERNAL_PIXEL_BUS
                                        ; DO_VSYNC_INSTEAD_OF_PIXEL_CLOCK
                movem.l d0-d1/a0-a1/a6,-(sp)
                jsr     (gems_stop_all).l
                movem.l (sp)+,d0-d1/a0-a1/a6
                st      (joypad_state).l
                bsr.w   set_planes_64x32
                lea     (cheat_menu_texts).l,a0
                move.w  #CHEAT_TEXT_X,d0
                move.w  #CHEAT_TEXT_Y,d1
                bsr.w   write_text
                move.b  #CHEAT_ITEM_LEVEL,(cheat_cursor_position).l
                clr.b   (map_view_mode).l
                move.w  #FONT_ATTR_PAL2,(font_params).l ; Параметры отображения цифр по объему данных (используй белый цвет)
                move.w  #CHEAT_STATS_X,d0                ; X значения для RAM BYTES USED
                move.w  #CHEAT_STAT_RAM_USED_Y,d1                 ; Y значения для RAM BYTES USED
                move.l  #CHEAT_STAT_RAM_USED,d3              ; значение RAM BYTES USED
                bsr.w   write_5x_value
                move.w  #CHEAT_STATS_X,d0                ; X значения для RAM BYTES FREE
                move.w  #CHEAT_STAT_RAM_FREE_Y,d1                 ; Y значения для RAM BYTES FREE
                move.l  #CHEAT_STAT_RAM_FREE,d3                 ; значение RAM BYTES FREE
                bsr.w   write_5x_value
                move.w  #CHEAT_STATS_X,d0                ; X значения ROM BYTES USED
                move.w  #CHEAT_STAT_ROM_USED_Y,d1                 ; Y значения ROM BYTES USED
                move.l  #CHEAT_STAT_ROM_USED,d3            ; значение ROM BYTES USED
                bsr.w   write_7x_value
                move.w  #CHEAT_STATS_X,d0                ; X значения ROM BYTES FREE
                move.w  #CHEAT_STAT_ROM_FREE_Y,d1                 ; Y значения ROM BYTES FREE
                move.l  #CHEAT_STAT_ROM_FREE,d3               ; значение ROM BYTES FREE
                bsr.w   write_7x_value
                move.w  #CHEAT_STATS_X,d0                ; X значения MUSIC & SOUND FX USES
                move.w  #CHEAT_STAT_AUDIO_BYTES_Y,d1                ; Y значения MUSIC & SOUND FX USES
                move.l  #CHEAT_STAT_AUDIO_BYTES,d3             ; значение MUSIC & SOUND FX USES
                bsr.w   write_6x_value
                move.w  #CHEAT_STATS_X,d0                ; X значения WORD ADDRESSES LEFT
                move.w  #CHEAT_STAT_WORDS_LEFT_Y,d1                ; Y значения WORD ADDRESSES LEFT
                move.l  #CHEAT_STAT_WORDS_LEFT,d3              ; значение WORD ADDRESSES LEFT
                bsr.w   write_5x_value
                move.w  #CHEAT_STATS_X,d0                ; X значения ROOM FOR SPRTLIST.68K
                move.w  #CHEAT_STAT_SPRTLIST_Y,d1                ; Y значения ROOM FOR SPRTLIST.68K
                move.l  #CHEAT_STAT_SPRTLIST,d3              ; значение ROOM FOR SPRTLIST.68K
                bsr.w   write_5x_value
                move.w  #CHEAT_STATS_X,d0                ; X значения MAX TILES TO MAKE MAP
                move.w  #CHEAT_STAT_MAP_TILES_Y,d1                ; Y значения MAX TILES TO MAKE MAP
                move.l  #CHEAT_STAT_MAP_TILES,d3               ; значение MAX TILES TO MAKE MAP
                bsr.w   write_4x_value
                move.w  #CHEAT_REGION_X,d0
                move.w  #CHEAT_REGION_Y,d1
                lea     (cheat_menu_PAL).l,a0
                move.b  (video_refresh_hz).l,d3
                cmpi.b  #VIDEO_PAL_HZ,d3 ; '2'
                beq.s   cheat_menu_call_write_text
                lea     (cheat_menu_ntsc).l,a0
cheat_menu_call_write_text:             ; CODE XREF: cheat_menu+F4   j
                bsr.w   write_text
                lea     (yellow_palette).l,a0
                bsr.w   fade_palettes_to
cheat_menu_call_write_cheat_menu_cursor:  ; CODE XREF: cheat_menu+1EE   j
                                        ; cheat_menu+208   j ...
                bsr.w   write_cheat_menu_cursor
                move.w  #FONT_ATTR_PAL2,(font_params).l
                lea     (aOffCheatState).l,a0 ; "OFF"
                tst.b   (cheat_mode).l
                beq.s   cheat_menu_set_d0_to_hex18
                lea     (aOnCheatState).l,a0 ; "ON "
cheat_menu_set_d0_to_hex18:             ; CODE XREF: cheat_menu+122   j
                move.w  #CHEAT_VALUE_X,d0
                move.w  #CHEAT_MODE_Y,d1
                bsr.w   write_text
                lea     (aOffCheatState).l,a0 ; "OFF"
                tst.b   (freezeability).l
                beq.s   cheat_menu_set_d0_to_hex18_2
                lea     (aOnCheatState).l,a0 ; "ON "
cheat_menu_set_d0_to_hex18_2:           ; CODE XREF: cheat_menu+142   j
                move.w  #CHEAT_VALUE_X,d0
                move.w  #CHEAT_FREEZE_Y,d1
                bsr.w   write_text
                lea     (aOffCheatState).l,a0 ; "OFF"
                tst.b   (map_view_mode).l
                beq.s   cheat_menu_set_d0_to_hex18_3
                lea     (aOnCheatState).l,a0 ; "ON "
cheat_menu_set_d0_to_hex18_3:           ; CODE XREF: cheat_menu+162   j
                move.w  #CHEAT_VALUE_X,d0
                move.w  #CHEAT_MAP_Y,d1
                bsr.w   write_text
                move.w  #CHEAT_VALUE_X,d0
                move.w  #CHEAT_LEVEL_Y,d1
                clr.w   d2
                move.b  (selectedLevelOption).l,d2
                mulu.w  #CHEAT_LEVEL_NAME_BYTES,d2
                andi.l  #CHEAT_LEVEL_OFFSET_MASK,d2
                addi.l  #cheat_levels,d2 ; "1-NEW JUNK CITY "
                movea.l d2,a0
                bsr.w   write_text
                bsr.w   wait_all_buttons_released
cheat_menu_call_wait_for_vblank:        ; CODE XREF: cheat_menu+236   j
                                        ; cheat_menu+244   j ...
                bsr.w   wait_for_vblank
                addq.b  #FRAME_COUNTER_STEP,(frame_counter).l
                move.b  (frame_counter).l,d0
                andi.w  #FRAME_MOD_32_MASK,d0
                bne.s   cheat_menu_call_is_joypad_button_up
                move.b  (frame_counter).l,d0
                move.w  #CHEAT_BLINK_COLOR_1,d1
                andi.w  #CHEAT_BLINK_PHASE_MASK,d0 ; ' '
                beq.s   cheat_menu_set_vdp_ctrl_to_c06a0000
                move.w  #CHEAT_BLINK_COLOR_2,d1
cheat_menu_set_vdp_ctrl_to_c06a0000:    ; CODE XREF: cheat_menu+1C4   j
                move.l  #VDP_CRAM_WRITE_BYTE_6A,(VDP_CTRL).l
                move.w  d1,(VDP_DATA).l
cheat_menu_call_is_joypad_button_up:    ; CODE XREF: cheat_menu+1B4   j
                bsr.w   is_joypad_button_up
                bne.s   cheat_menu_call_is_joypad_button_down
                tst.b   (cheat_cursor_position).l
                beq.s   cheat_menu_call_is_joypad_button_start
                subq.b  #CHEAT_CURSOR_STEP,(cheat_cursor_position).l
                bra.w   cheat_menu_call_write_cheat_menu_cursor
; ---------------------------------------------------------------------------
cheat_menu_call_is_joypad_button_down:  ; CODE XREF: cheat_menu+1DE   j
                bsr.w   is_joypad_button_down
                bne.s   cheat_menu_call_is_joypad_button_start
                cmpi.b  #CHEAT_CURSOR_LAST,(cheat_cursor_position).l
                beq.s   cheat_menu_call_is_joypad_button_start
                addq.b  #CHEAT_CURSOR_STEP,(cheat_cursor_position).l
                bra.w   cheat_menu_call_write_cheat_menu_cursor
; ---------------------------------------------------------------------------
cheat_menu_call_is_joypad_button_start:  ; CODE XREF: cheat_menu+1E6   j
                                        ; cheat_menu+1F6   j ...
                bsr.w   is_joypad_button_start
                beq.w   cheat_menu_address_of_level_order_table
                move.b  (cheat_cursor_position).l,d7
                cmpi.b  #CHEAT_ITEM_MODE,d7
                beq.s   cheat_menu_call_is_joypad_button_a
                cmpi.b  #CHEAT_ITEM_LEVEL,d7
                beq.s   cheat_menu_call_is_joypad_button_a_2
                cmpi.b  #CHEAT_ITEM_FREEZE,d7
                beq.w   cheat_menu_call_is_joypad_button_a_3
                cmpi.b  #CHEAT_ITEM_MAP,d7
                beq.w   cheat_menu_call_is_joypad_button_a_4
                bra.w   cheat_menu_call_wait_for_vblank
; ---------------------------------------------------------------------------
cheat_menu_call_is_joypad_button_a:     ; CODE XREF: cheat_menu+21E   j
                bsr.w   is_joypad_button_a
                beq.s   cheat_menu_clear_cheat_mode
                bsr.w   is_joypad_button_b
                bne.w   cheat_menu_call_wait_for_vblank
                st      (cheat_mode).l
                bsr.w   play_switch_option_sound
                bra.w   cheat_menu_call_write_cheat_menu_cursor
; ---------------------------------------------------------------------------
cheat_menu_clear_cheat_mode:            ; CODE XREF: cheat_menu+23E   j
                clr.b   (cheat_mode).l
                bsr.w   play_switch_option_sound
                bra.w   cheat_menu_call_write_cheat_menu_cursor
; ---------------------------------------------------------------------------
cheat_menu_call_is_joypad_button_a_2:   ; CODE XREF: cheat_menu+224   j
                bsr.w   is_joypad_button_a
                beq.s   cheat_menu_load_selectedleveloption_into_d0
                bsr.w   is_joypad_button_b
                bne.w   cheat_menu_call_wait_for_vblank
                move.b  (selectedLevelOption).l,d0
                addq.b  #CHEAT_LEVEL_STEP,d0
                cmpi.b  #CHEAT_LEVEL_COUNT,d0
                bcs.s   cheat_menu_write_selectedleveloption
                clr.b   d0
cheat_menu_write_selectedleveloption:   ; CODE XREF: cheat_menu+27E   j
                move.b  d0,(selectedLevelOption).l
                bsr.w   play_switch_option_sound
                bra.w   cheat_menu_call_write_cheat_menu_cursor
; ---------------------------------------------------------------------------
cheat_menu_load_selectedleveloption_into_d0:  ; CODE XREF: cheat_menu+268   j
                move.b  (selectedLevelOption).l,d0
                subq.b  #CHEAT_LEVEL_STEP,d0
                cmpi.b  #CHEAT_LEVEL_COUNT,d0
                bcs.s   cheat_menu_write_selectedleveloption_2
                move.b  #CHEAT_LEVEL_LAST,d0
cheat_menu_write_selectedleveloption_2:  ; CODE XREF: cheat_menu+29C   j
                move.b  d0,(selectedLevelOption).l
                bsr.w   play_switch_option_sound
                bra.w   cheat_menu_call_write_cheat_menu_cursor
; ---------------------------------------------------------------------------
cheat_menu_call_is_joypad_button_a_3:   ; CODE XREF: cheat_menu+22A   j
                bsr.w   is_joypad_button_a
                beq.s   cheat_menu_clear_freezeability
                bsr.w   is_joypad_button_b
                bne.w   cheat_menu_call_wait_for_vblank
                st      (freezeability).l
                bsr.w   play_switch_option_sound
                bra.w   cheat_menu_call_write_cheat_menu_cursor
; ---------------------------------------------------------------------------
cheat_menu_clear_freezeability:         ; CODE XREF: cheat_menu+2B4   j
                clr.b   (freezeability).l
                bsr.w   play_switch_option_sound
                bra.w   cheat_menu_call_write_cheat_menu_cursor
; ---------------------------------------------------------------------------
cheat_menu_call_is_joypad_button_a_4:   ; CODE XREF: cheat_menu+232   j
                bsr.w   is_joypad_button_a
                beq.s   cheat_menu_clear_map_view_mode
                bsr.w   is_joypad_button_b
                bne.w   cheat_menu_call_wait_for_vblank
                st      (map_view_mode).l
                bsr.w   play_switch_option_sound
                bra.w   cheat_menu_call_write_cheat_menu_cursor
; ---------------------------------------------------------------------------
cheat_menu_clear_map_view_mode:         ; CODE XREF: cheat_menu+2DE   j
                clr.b   (map_view_mode).l
                bsr.w   play_switch_option_sound
                bra.w   cheat_menu_call_write_cheat_menu_cursor
; ---------------------------------------------------------------------------
cheat_menu_address_of_level_order_table:  ; CODE XREF: cheat_menu+210   j
                lea     (level_order_table).w,a1
                clr.w   d0
                move.b  (selectedLevelOption).l,d0
cheat_menu_loop_compare_a1_mem_with_hexff:  ; CODE XREF: cheat_menu+31A   j
                cmpi.w  #LEVEL_ORDER_END,(a1)+
                beq.s   cheat_menu_address_of_level_order_table_2
                cmp.w   (a1)+,d0
                beq.s   cheat_menu_write_level_order_ptr
                bra.s   cheat_menu_loop_compare_a1_mem_with_hexff
; ---------------------------------------------------------------------------
cheat_menu_address_of_level_order_table_2:  ; CODE XREF: cheat_menu+314   j
                lea     (level_order_table).w,a1
cheat_menu_write_level_order_ptr:       ; CODE XREF: cheat_menu+318   j
                move.l  a1,(level_order_ptr).l
                bsr.w   fade_palettes_to_black
                bsr.w   clear_plane_a
                rts
; End of function cheat_menu
