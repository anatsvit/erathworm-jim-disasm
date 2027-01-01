run_one_frame:                             ; CODE XREF: restore_respawn_point+13C   p
                                        ; show_continue_screen+EA   p ...
                addq.b  #FRAME_COUNTER_STEP,(frame_counter).l
run_one_frame_call_update_objects_motion:  ; CODE XREF: run_first_frame+6   j
                bsr.w   update_objects_motion
                bsr.w   update_objects_anim_odd_frame
                bsr.w   build_sprite_table_no_hud
                bsr.w   wait_for_vblank
                bsr.w   load_sprites_dma
                bsr.w   flush_sprite_table
                rts
; End of function run_one_frame
