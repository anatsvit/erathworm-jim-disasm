anim_fan_fish:     dc.w frame_fan_fish_0           ; DATA XREF: anim_fan_fish+40   o
                                        ; anim_fan_fish_spit+32   o ...
                dc.w frame_fan_fish_1
                dc.w frame_fan_fish_2
                dc.w frame_fan_fish_3
                dc.w frame_fan_fish_4
                dc.w frame_fan_fish_5
                dc.w frame_fan_fish_6
                dc.w frame_fan_fish_7
                dc.w frame_fan_fish_8
                dc.w frame_fan_fish_9
                dc.w frame_fan_fish_10
                dc.w frame_fan_fish_11
                dc.w frame_fan_fish_12
                dc.w frame_fan_fish_13
                dc.w frame_fan_fish_14
                dc.w frame_fan_fish_12
                fa_flip_x
                dc.w frame_fan_fish_13
                dc.w frame_fan_fish_14
                dc.w frame_fan_fish_9
                dc.w frame_fan_fish_10
                dc.w frame_fan_fish_11
                dc.w frame_fan_fish_6
                dc.w frame_fan_fish_7
                dc.w frame_fan_fish_8
                dc.w frame_fan_fish_3
                dc.w frame_fan_fish_4
                dc.w frame_fan_fish_5
                dc.w frame_fan_fish_0
                dc.w frame_fan_fish_1
                dc.w frame_fan_fish_2
                fa_goto anim_fan_fish
anim_fan_fish_spit:                     ; No direct ROM references found.
                dc.w frame_fan_fish_1
                dc.w frame_fan_fish_1
                dc.w frame_fan_fish_spit_0
                dc.w frame_fan_fish_spit_0
                dc.w frame_fan_fish_spit_1
                dc.w frame_fan_fish_spit_1
                dc.w frame_fan_fish_spit_2
                dc.w frame_fan_fish_spit_2
                dc.w frame_fan_fish_spit_0
                dc.w frame_fan_fish_spit_0
                fa_spawn 0, object_intestinal_wheel, 18, 10, anim_fan_fish_spit_projectile, 0
                dc.w frame_fan_fish_spit_3
                dc.w frame_fan_fish_spit_3
                dc.w frame_fan_fish_spit_4
                dc.w frame_fan_fish_spit_4
                dc.w frame_fan_fish_spit_5
                dc.w frame_fan_fish_spit_5
                fa_goto anim_fan_fish
