anim_chicken_boss_flying_hitbox:     dc.w frame_chicken_boss_flying_hitbox_0            ; DATA XREF: ROM:object_chicken_boss_flying   o
                fa_end
anim_chicken_egg:dc.w frame_chicken_egg_0          ; DATA XREF: ROM:001B3F5C   o
                                        ; ROM:object_chicken_boss_egg   o
                dc.w frame_chicken_egg_1
                dc.w frame_chicken_egg_2
                dc.w frame_chicken_egg_3
                dc.w frame_chicken_egg_4
                dc.w frame_chicken_egg_5
                dc.w frame_chicken_egg_6
                dc.w frame_chicken_egg_7
                fa_goto anim_chicken_egg
anim_egg_stay:  dc.w frame_egg_stay_0           ; DATA XREF: ROM:object_chicken_egg_rocket   o
                fa_set_obj_b $9, $FF
                fa_end
anim_egg_rocket_up:     dc.w frame_egg_stay_0           ; DATA XREF: egg_rocket_direction_anims+10   o
                fa_end
anim_egg_rocket_up_left:     dc.w frame_egg_rocket_up_left_0           ; DATA XREF: egg_rocket_direction_anims+18   o
                fa_end
anim_egg_rocket_left:     dc.w frame_egg_rocket_left_0           ; DATA XREF: egg_rocket_direction_anims+8   o
                fa_end
anim_egg_rocket_down_left:     dc.w frame_egg_rocket_down_left_0           ; DATA XREF: egg_rocket_direction_anims+28   o
                fa_end
anim_egg_rocket_down:     dc.w frame_egg_rocket_down_0           ; DATA XREF: egg_rocket_direction_anims+20   o
                fa_end
anim_egg_rocket_down_right:     dc.w frame_egg_rocket_down_right_0           ; DATA XREF: egg_rocket_direction_anims+24   o
                fa_end
anim_egg_rocket_right:     dc.w frame_egg_rocket_right_0           ; DATA XREF: egg_rocket_direction_anims+4   o
                fa_end
anim_egg_rocket_up_right:     dc.w frame_egg_rocket_up_right_0           ; DATA XREF: egg_rocket_direction_anims+14   o
                fa_end
