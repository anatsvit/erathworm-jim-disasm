game_init:                              ; CODE XREF: game_main+A   p
                pea     (DIGITAL_TBL_Z80).l ; digital sample table
                pea     (SEQUENCE_TBL_Z80).l ; sequence table
                pea     (ENVELOPE_TBL_Z80).l
                pea     (PATCH_TBL_Z80).l
                jsr     (gems_init).l
                adda.l  #GEMS_INIT_ARGS_BYTES,sp
                movem.l d0-d1/a0-a1/a6,-(sp)
                jsr     (gems_stop_all).l
                movem.l (sp)+,d0-d1/a0-a1/a6
                jsr     (joypad_init_ports).l
                clr.b   (joypad_poll_disabled).l
                clr.b   (run_frame_during_fade).l
                clr.b   (byte_FF993E).l
                move.b  #DEMO_OFF,(demo_mode).l
                clr.w   (demo_index).l
                move.b  #LEVEL_ID_NEW_JUNK_CITY,(selectedLevelOption).l
                clr.b   (cheat_mode).l
                clr.b   (freezeability).l
    include "engine/vdp/detect_refresh_rate.s" ; code
                clr.b   (game_paused).l
                clr.b   (start_btn_latch).l
                cmpi.l  #SETTINGS_SIGNATURE,(settings_init_signature).l
                beq.s   locret_247650
                move.l  #default_joy_cfg,(cur_joy_cfg_ptr).l
                lea     (default_joy_cfg).w,a0
                jsr     (joypad_reconfig).l ; Вызывается в options (связана с joypad настройкой)
                move.b  #AUDIO_OPTION_ENABLED,(sound_fx_enable).l
                move.b  #AUDIO_OPTION_ENABLED,(music_enable).l
                move.b  #DIFF_NORMAL,(difficulty_level).l
                jsr     (init_vram_block_addr_table).l
                move.l  #SETTINGS_SIGNATURE,(settings_init_signature).l
locret_247650:                          ; CODE XREF: game_init+9C   j
                rts
; End of function game_init
