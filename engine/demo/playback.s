play_demo_input_frame:                             ; CODE XREF: game_main+2A2   p
                cmpi.b  #DEMO_PLAY,(demo_mode).l
                bne.s   locret_24D608
                tst.b   (demo_repeat_count).l
                bne.s   play_demo_input_frame_write_joypad_state
                movea.l (demo_stream_ptr).l,a0
                move.b  (a0)+,(demo_repeat_count).l
                move.b  (a0)+,(demo_pad_state).l
                addq.b  #DEMO_REPEAT_STEP,(demo_repeat_count).l
                tst.b   (demo_pad_state).l
                beq.s   play_demo_input_frame_clear_demo_repeat_count
                move.l  a0,(demo_stream_ptr).l
play_demo_input_frame_write_joypad_state:  ; CODE XREF: play_demo_input_frame+10   j
                move.b  (demo_pad_state).l,(joypad_state).l
                subq.b  #DEMO_REPEAT_STEP,(demo_repeat_count).l
locret_24D608:                          ; CODE XREF: play_demo_input_frame+8   j
                rts
; ---------------------------------------------------------------------------
play_demo_input_frame_clear_demo_repeat_count:  ; CODE XREF: play_demo_input_frame+30   j
                clr.b   (demo_repeat_count).l
                move.l  (sp)+,d0
                tst.w   (demo_index).l
                beq.w   play_demo_input_frame_call_destroy_all_objects
                bsr.w   destroy_all_objects
                bsr.w   fade_palettes_to_black
                bsr.w   clear_sprite_table
                move.b  #LEVEL_ID_NEW_JUNK_CITY,(selectedLevelOption).l
                clr.w   d7
                move.w  (demo_index).l,d7
                mulu.w  #DEMO_ENTRY_SIZE,d7
                lea     (demo_table).l,a0
                move.l  (a0,d7.w),(demo_stream_ptr).l
                move.b  DEMO_LEVEL_OFFSET(a0,d7.w),(selectedLevelOption).l
                clr.b   (demo_repeat_count).l
                movea.l (demo_stream_ptr).l,a0
                move.w  (a0)+,(demo_start_jim_x).l
                move.w  (a0)+,(demo_start_jim_y).l
                move.w  (a0)+,(demo_start_camera_x).l
                move.w  (a0)+,(demo_start_camera_y).l
                move.l  a0,(demo_stream_ptr).l
                addq.w  #DEMO_INDEX_STEP,(demo_index).l
                cmpi.w  #DEMO_COUNT,(demo_index).l
                bne.w   play_demo_input_frame_call_enable_skip
                clr.w   (demo_index).l
play_demo_input_frame_call_enable_skip:  ; CODE XREF: play_demo_input_frame+CA   j
                jsr     (enable_skip).l
                jmp     game_main_call_set_planes_64x32(pc)
; ---------------------------------------------------------------------------
play_demo_input_frame_call_destroy_all_objects:  ; CODE XREF: game_main+202   j
                                        ; play_demo_input_frame+58   j ...
                bsr.w   destroy_all_objects
                bsr.w   fade_palettes_to_black
                bsr.w   clear_sprite_table
                bsr.w   reset_game_state
                bsr.w   disable_skip
                jmp     game_main_set_demo_mode_to_0(pc)
; End of function play_demo_input_frame
