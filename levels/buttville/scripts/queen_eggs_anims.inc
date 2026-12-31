anim_egg_move:  dc.w frame_egg_move_0           ; DATA XREF: ROM:object_buttville_egg   o
                fa_call randomize_egg_velocity
                fa_set_obj_l $A, egg_move_script
                dc.w frame_egg_move_0
anim_egg_wait_for_ground_loop:     dc.w frame_egg_move_0           ; DATA XREF: anim_egg_wait_for_ground_loop+8   o
                dc.w frame_egg_move_1
                fa_if_obj_bit_clr $7, 4, anim_egg_wait_for_ground_loop
                fa_sound $3B
                fa_spawn 2, object_buttville_debris, 0, 0, anim_buttville_debris_impact, egg_debris_stop
                fa_call obj_disable_ground_stop
                dc.w frame_egg_move_0
                dc.w frame_egg_move_0
                dc.w frame_egg_move_1
                dc.w frame_egg_move_1
                fa_call spawn_bee
                fa_delete
anim_queen_abscess:dc.w frame_bee_generator_0        ; DATA XREF: ROM:object_queen_abscess_effect   o
                dc.w frame_bee_generator_1
                dc.w frame_bee_generator_2
                dc.w frame_bee_generator_3
                dc.w frame_bee_generator_4
                dc.w frame_bee_generator_5
                dc.w frame_bee_generator_6
                dc.w frame_bee_generator_7
                dc.w frame_bee_generator_8
                dc.w frame_bee_generator_9
                dc.w frame_bee_generator_9
                fa_delete
anim_buttville_debris:dc.w frame_buttville_debris_a_4           ; DATA XREF: ROM:object_buttville_debris   o
                fa_rand_goto 154, anim_buttville_debris_b_loop
anim_buttville_debris_a_loop:     dc.w frame_buttville_debris_a_0           ; DATA XREF: anim_buttville_debris_a_loop+C   o
                dc.w frame_buttville_debris_a_1
                dc.w frame_buttville_debris_a_2
                dc.w frame_buttville_debris_a_3
                dc.w frame_buttville_debris_a_4
                fa_goto anim_buttville_debris_a_loop
anim_buttville_debris_b_loop:     dc.w frame_buttville_debris_b_0           ; DATA XREF: anim_buttville_debris+4   o
                                        ; anim_buttville_debris_b_loop+C   o ...
                dc.w frame_buttville_debris_b_1
                dc.w frame_buttville_debris_b_2
                dc.w frame_buttville_debris_b_3
                dc.w frame_buttville_debris_b_4
                fa_goto anim_buttville_debris_b_loop
anim_buttville_debris_impact:     dc.w frame_buttville_debris_impact_0           ; DATA XREF: debris_drift_loop+E   o
                                        ; crab_debris_fall+E   o ...
                fa_set_obj_b $0, $86
                dc.w frame_buttville_debris_impact_1
                dc.w frame_buttville_debris_impact_2
                dc.w frame_buttville_debris_impact_3
                dc.w frame_buttville_debris_impact_3
                fa_delete
anim_queen_explosion_debris:dc.w frame_buttville_debris_a_4           ; DATA XREF: ROM:object_queen_explosion_debris   o
                fa_call launch_queen_explosion_debris
                fa_rand_goto 154, anim_buttville_debris_b_loop
anim_queen_debris_a_loop:     dc.w frame_buttville_debris_a_0           ; DATA XREF: anim_queen_debris_a_loop+C   o
                dc.w frame_buttville_debris_a_1
                dc.w frame_buttville_debris_a_2
                dc.w frame_buttville_debris_a_3
                dc.w frame_buttville_debris_a_4
                fa_goto anim_queen_debris_a_loop
