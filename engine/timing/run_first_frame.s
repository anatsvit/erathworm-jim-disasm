run_first_frame:                             ; CODE XREF: handle_jim_death_and_respawn+84   p
                                        ; restore_respawn_point+DA   p ...
                st      (frame_counter).l
                bra.s   run_one_frame_call_update_objects_motion
; End of function run_first_frame
