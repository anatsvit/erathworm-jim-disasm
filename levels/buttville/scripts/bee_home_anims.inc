anim_bee_home:  dc.w frame_bee_home_0           ; DATA XREF: anim_bee_home+A   o
                                        ; anim_bee_home+1A   o ...
                fa_set_obj_b $0, $32
                fa_rand_goto 154, anim_bee_home
                fa_call spawn_bee
                fa_hold 6
                dc.w frame_bee_home_0
                fa_goto anim_bee_home
anim_bee_home_hit:     dc.w frame_bee_home_1           ; DATA XREF: fire_to_bee_generator+28   o
                dc.w frame_bee_home_1
                dc.w frame_bee_home_2
                dc.w frame_bee_home_2
                dc.w frame_bee_home_3
                dc.w frame_bee_home_3
                dc.w frame_bee_home_0
                fa_call spawn_bee
                dc.w frame_bee_home_0
                fa_call spawn_bee
                dc.w frame_bee_home_1
                dc.w frame_bee_home_1
                fa_goto anim_bee_home
anim_bee_home_break_loop:     dc.w frame_bee_home_2           ; DATA XREF: anim_bee_home_break_loop+98   o
                                        ; fire_to_bee_generator+3C   o
                fa_spawn 0, object_air_fx, 4, -20, 0, 0
                dc.w frame_bee_home_2
                fa_call spawn_bee
                dc.w frame_bee_home_0
                fa_spawn 0, object_air_fx, -4, 4, 0, 0
                dc.w frame_bee_home_0
                fa_call spawn_bee
                dc.w frame_bee_home_1
                fa_spawn 0, object_air_fx, -12, -12, 0, 0
                dc.w frame_bee_home_1
                fa_call spawn_bee
                dc.w frame_bee_home_3
                fa_spawn 0, object_air_fx, -2, 0, 0, 0
                dc.w frame_bee_home_3
                fa_call spawn_bee
                dc.w frame_bee_home_1
                fa_spawn 0, object_air_fx, 4, 2, 0, 0
                dc.w frame_bee_home_1
                fa_call spawn_bee
                dc.w frame_bee_home_0
                fa_spawn 0, object_air_fx, -6, -6, 0, 0
                dc.w frame_bee_home_0
                fa_goto anim_bee_home_break_loop
anim_bee_dir_01:       dc.w frame_bee_dir_01           ; DATA XREF: ROM:002566FC   o
                                        ; ROM:object_bee   o
                fa_end
anim_bee_dir_02:     dc.w frame_bee_dir_02           ; DATA XREF: ROM:00256700   o
                fa_end
anim_bee_dir_03:     dc.w frame_bee_dir_03           ; DATA XREF: ROM:00256704   o
                fa_end
anim_bee_dir_04:     dc.w frame_bee_dir_04           ; DATA XREF: ROM:00256708   o
                fa_end
anim_bee_dir_05:     dc.w frame_bee_dir_05           ; DATA XREF: ROM:0025670C   o
                fa_end
anim_bee_dir_06:     dc.w frame_bee_dir_06           ; DATA XREF: ROM:00256710   o
                fa_end
anim_bee_dir_07:     dc.w frame_bee_dir_07           ; DATA XREF: ROM:00256714   o
                fa_end
anim_bee_dir_08:     dc.w frame_bee_dir_08           ; DATA XREF: ROM:00256718   o
                fa_end
anim_bee_dir_09:     dc.w frame_bee_dir_09           ; DATA XREF: ROM:0025671C   o
                fa_end
anim_bee_dir_10:     dc.w frame_bee_dir_10           ; DATA XREF: ROM:00256720   o
                fa_end
anim_bee_dir_11:     dc.w frame_bee_dir_11           ; DATA XREF: ROM:00256724   o
                fa_end
anim_bee_dir_12:     dc.w frame_bee_dir_12           ; DATA XREF: ROM:00256728   o
                fa_end
anim_bee_dir_13:     dc.w frame_bee_dir_13           ; DATA XREF: ROM:0025672C   o
                fa_end
anim_bee_dir_14:     dc.w frame_bee_dir_14           ; DATA XREF: ROM:00256730   o
                fa_end
anim_bee_dir_15:     dc.w frame_bee_dir_15           ; DATA XREF: ROM:00256734   o
                fa_end
anim_bee_dir_16:     dc.w frame_bee_dir_16           ; DATA XREF: ROM:00256738   o
                fa_end
anim_bee_dir_17:     dc.w frame_bee_dir_17           ; DATA XREF: ROM:0025673C   o
                fa_end
anim_bee_dir_18:     dc.w frame_bee_dir_18           ; DATA XREF: ROM:00256740   o
                fa_end
anim_bee_dir_19:     dc.w frame_bee_dir_19           ; DATA XREF: ROM:00256744   o
                fa_end
anim_bee_dir_20:     dc.w frame_bee_dir_20           ; DATA XREF: ROM:00256748   o
                fa_end
anim_bee_dir_21:     dc.w frame_bee_dir_21           ; DATA XREF: ROM:0025674C   o
                fa_end
anim_bee_dir_22:     dc.w frame_bee_dir_22           ; DATA XREF: ROM:00256750   o
                fa_end
anim_bee_dir_23:     dc.w frame_bee_dir_23           ; DATA XREF: ROM:00256754   o
                fa_end
anim_bee_dir_24:     dc.w frame_bee_dir_24           ; DATA XREF: ROM:00256758   o
                fa_end
anim_bee_dir_25:     dc.w frame_bee_dir_25           ; DATA XREF: ROM:0025675C   o
                fa_end
anim_bee_dir_26:     dc.w frame_bee_dir_26           ; DATA XREF: ROM:00256760   o
                fa_end
anim_bee_dir_27:     dc.w frame_bee_dir_27           ; DATA XREF: ROM:00256764   o
                fa_end
anim_bee_dir_28:     dc.w frame_bee_dir_28           ; DATA XREF: ROM:00256768   o
                fa_end
anim_bee_dir_29:     dc.w frame_bee_dir_29           ; DATA XREF: ROM:0025676C   o
                fa_end
anim_bee_dir_30:     dc.w frame_bee_dir_30           ; DATA XREF: ROM:00256770   o
                fa_end
anim_bee_death:     dc.w frame_bee_death_0           ; DATA XREF: fire_to_bee+1A   o
                dc.w frame_bee_death_1
                dc.w frame_bee_death_2
                dc.w frame_bee_death_3
                dc.w frame_bee_death_3
                fa_delete
