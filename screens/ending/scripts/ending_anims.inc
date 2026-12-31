anim_ending_crown_flight_loop:     dc.w frame_ending_crown_flight_0           ; DATA XREF: anim_ending_crown_flight_loop+48   o
                                        ; ROM:object_crown   o
                dc.w frame_ending_crown_flight_0
                dc.w frame_ending_crown_flight_1
                fa_if_b FM_GT, ure_the_best_state, $4, anim_ending_crown_land
                dc.w frame_ending_crown_flight_1
                dc.w frame_ending_crown_flight_2
                dc.w frame_ending_crown_flight_2
                dc.w frame_ending_crown_flight_3
                fa_if_b FM_GT, ure_the_best_state, $4, anim_ending_crown_land
                dc.w frame_ending_crown_flight_3
                dc.w frame_ending_crown_flight_4
                dc.w frame_ending_crown_flight_4
                dc.w frame_ending_crown_flight_5
                dc.w frame_ending_crown_flight_5
                fa_if_b FM_GT, ure_the_best_state, $4, anim_ending_crown_land
                dc.w frame_ending_crown_flight_6
                dc.w frame_ending_crown_flight_7
                dc.w frame_ending_crown_flight_8
                dc.w frame_ending_crown_flight_9
                dc.w frame_ending_crown_flight_10
                dc.w frame_ending_crown_flight_11
                fa_if_b FM_LE, ure_the_best_state, $4, anim_ending_crown_flight_loop
anim_ending_crown_land:     dc.w frame_ending_crown_land_0           ; DATA XREF: anim_ending_crown_flight_loop+C   o
                                        ; anim_ending_crown_flight_loop+1E   o ...
                dc.w frame_ending_crown_land_0
                dc.w frame_ending_crown_land_0
                dc.w frame_ending_crown_land_1
                fa_end
anim_ending_crown_gleam:     dc.w frame_hook_briliance_0            ; DATA XREF: anim_ending_crown_gleam_wait+10   o
                                        ; ROM:object_gleam   o
                dc.w frame_hook_briliance_1
                dc.w frame_hook_briliance_2
                dc.w frame_hook_briliance_2
                dc.w frame_hook_briliance_3
                dc.w frame_hook_briliance_3
                dc.w frame_hook_briliance_4
                dc.w frame_hook_briliance_4
                fa_flip_x
                dc.w frame_hook_briliance_3
                dc.w frame_hook_briliance_3
                dc.w frame_hook_briliance_1
                dc.w frame_hook_briliance_1
                dc.w frame_hook_briliance_0
                dc.w frame_hook_briliance_0
                fa_flip_x
                fa_call obj_hide_sprite
anim_ending_crown_gleam_wait:     dc.w frame_hook_briliance_0            ; DATA XREF: anim_ending_crown_gleam_wait+4   o
                fa_rand_goto 244, anim_ending_crown_gleam_wait
                fa_call obj_show_sprite
                fa_goto anim_ending_crown_gleam
anim_ending_gleam_2:     dc.w frame_hook_briliance_0            ; DATA XREF: ROM:object_gleam_2   o
                dc.w frame_hook_briliance_1
                dc.w frame_hook_briliance_2
                dc.w frame_hook_briliance_2
                dc.w frame_hook_briliance_3
                dc.w frame_hook_briliance_3
                fa_sound $77
                dc.w frame_hook_briliance_4
                dc.w frame_hook_briliance_4
                fa_flip_x
                dc.w frame_hook_briliance_3
                dc.w frame_hook_briliance_3
                dc.w frame_hook_briliance_1
                dc.w frame_hook_briliance_1
                dc.w frame_hook_briliance_0
                dc.w frame_hook_briliance_0
                fa_delete
