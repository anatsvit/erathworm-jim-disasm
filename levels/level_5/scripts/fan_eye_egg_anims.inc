anim_fan:     dc.w frame_fan_0           ; DATA XREF: ROM:001B1CF4   o
                                        ; ROM:object_fan   o
                dc.w frame_fan_1
                dc.w frame_fan_2
                dc.w frame_fan_3
                fa_goto anim_fan
anim_eye:     dc.w frame_eye_0            ; DATA XREF: ROM:object_eye   o
                dc.w frame_eye_0
anim_eye_chase_loop: dc.w frame_eye_1            ; DATA XREF: ROM:001B1D12   o
                dc.w frame_eye_1
                dc.w frame_eye_2
                dc.w frame_eye_2
                dc.w frame_eye_3
                dc.w frame_eye_3
                dc.w frame_eye_4
                fa_chase_jim 2, 0, 0
                dc.w frame_eye_4
                fa_goto anim_eye_chase_loop
anim_egg_with_needles:dc.w frame_egg_with_needles_0     ; DATA XREF: ROM:001B1D38   o
                                        ; ROM:object_chicken_lever_needle_egg   o ...
                dc.w frame_egg_with_needles_0
                dc.w frame_egg_with_needles_1
                dc.w frame_egg_with_needles_1
                dc.w frame_egg_with_needles_2
                dc.w frame_egg_with_needles_2
                dc.w frame_egg_with_needles_3
                dc.w frame_egg_with_needles_3
                dc.w frame_egg_with_needles_4
                dc.w frame_egg_with_needles_4
                dc.w frame_egg_with_needles_5
                dc.w frame_egg_with_needles_5
                dc.w frame_egg_with_needles_6
                dc.w frame_egg_with_needles_6
                dc.w frame_egg_with_needles_7
                dc.w frame_egg_with_needles_7
                fa_goto anim_egg_with_needles
