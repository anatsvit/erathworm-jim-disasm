anim_fan_fish_spit_projectile:     dc.w frame_fan_fish_spit_projectile_0           ; DATA XREF: anim_fan_fish_spit+1C   o
                dc.w frame_fan_fish_spit_projectile_0
                fa_if_obj_bit_clr $9, 7, anim_fan_fish_spit_projectile_right
                fa_set_obj_w $18, $FC00
                fa_goto anim_intestinal_wheel
anim_fan_fish_spit_projectile_right:                            ; DATA XREF: anim_fan_fish_spit_projectile+8   o
                fa_set_obj_w $18, $400
anim_intestinal_wheel:     dc.w frame_intestinal_wheel_0           ; DATA XREF: anim_fan_fish_spit_projectile+14   o
                                        ; intestinal_wheel_anim_table+C   o ...
                fa_end
anim_intestinal_wheel_phase_1:     dc.w frame_intestinal_wheel_1           ; DATA XREF: intestinal_wheel_anim_table+4   o
                                        ; intestinal_wheel_anim_table+8   o
                fa_end
anim_intestinal_wheel_phase_2:     dc.w frame_intestinal_wheel_2           ; DATA XREF: ROM:intestinal_wheel_anim_table   o
                fa_end
anim_intestinal_ball:     dc.w frame_intestinal_ball_0           ; DATA XREF: ROM:object_intestinal_ball   o
                fa_goto anim_intestinal_ball_wait_landing
anim_intestinal_ball_bounce:                            ; DATA XREF: ROM:001B629A   o
                fa_call obj_disable_ground_stop
                fa_call bounce_intestinal_ball_on_slope
                fa_set_obj_l $A, intestinal_ball_roll
                dc.w frame_intestinal_ball_0
                dc.w frame_intestinal_ball_0
                dc.w frame_intestinal_ball_0
                dc.w frame_intestinal_ball_0
                dc.w frame_intestinal_ball_0
                fa_call obj_enable_ground_stop
anim_intestinal_ball_wait_landing: dc.w frame_intestinal_ball_1           ; DATA XREF: ROM:001B6234   o
                                        ; ROM:001B6262   o
                fa_if_obj_bit_clr $7, 4, anim_intestinal_ball_wait_landing
                fa_spawn 0, object_dust_2, 0, 0, anim_dust_2, 0
                fa_spawn 0, object_dust_2, 0, 0, anim_dust_2_right, 0
                dc.w frame_intestinal_ball_2
                fa_set_obj_w $18, $0
                fa_set_obj_w $1A, $0
                fa_stop_move
                dc.w frame_intestinal_ball_2
                fa_goto anim_intestinal_ball_bounce
