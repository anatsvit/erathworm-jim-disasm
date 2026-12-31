anim_fish_jumps:dc.w frame_fish_jumps_0           ; DATA XREF: ROM:object_pete_plant_fish_1   o
                fa_call fish_random_jump
anim_fish_jumps_loop:     dc.w frame_fish_jumps_0           ; DATA XREF: anim_fish_jumps_loop+22   o
                dc.w frame_fish_jumps_1
                dc.w frame_fish_jumps_1
                dc.w frame_fish_jumps_2
                dc.w frame_fish_jumps_2
                dc.w frame_fish_jumps_3
                dc.w frame_fish_jumps_3
                dc.w frame_fish_jumps_4
                dc.w frame_fish_jumps_4
                dc.w frame_fish_jumps_5
                dc.w frame_fish_jumps_5
                dc.w frame_fish_jumps_6
                dc.w frame_fish_jumps_6
                dc.w frame_fish_jumps_7
                dc.w frame_fish_jumps_7
                dc.w frame_fish_jumps_0
                fa_goto anim_fish_jumps_loop
anim_fish_jumps_2:dc.w frame_fish_jumps_2_0         ; DATA XREF: ROM:object_pete_plant_fish_2   o
                fa_call fish_random_jump
anim_fish_jumps_2_loop:     dc.w frame_fish_jumps_2_1           ; DATA XREF: anim_fish_jumps_2_loop+C   o
                dc.w frame_fish_jumps_2_2
                dc.w frame_fish_jumps_2_3
                dc.w frame_fish_jumps_2_4
                dc.w frame_fish_jumps_2_0
                fa_goto anim_fish_jumps_2_loop
