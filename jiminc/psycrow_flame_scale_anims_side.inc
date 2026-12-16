; Andy Asteroids, тоннель: кадр пламени ракеты Psy-Crow (update_psycrow_rocket_flame, object_psycrow_rocket_flame) по psycrow_scale_index
; (индекс масштаба Psy-Crow, считает set_scale_anim_by_dist в update_andy_psycrow). Используется при psycrow_facing_front = 0.
; anim_psycrow_flame_NN - общие с front, anim_psycrow_flame_side_NN - только здесь.
psycrow_flame_scale_anims_side:
                dc.l anim_psycrow_flame_00, anim_psycrow_flame_00, anim_psycrow_flame_00, anim_psycrow_flame_00           ; idx 0-3
                dc.l anim_psycrow_flame_00, anim_psycrow_flame_00, anim_psycrow_flame_00, anim_psycrow_flame_00           ; idx 4-7
                dc.l anim_psycrow_flame_00, anim_psycrow_flame_01, anim_psycrow_flame_02, anim_psycrow_flame_03           ; idx 8-11
                dc.l anim_psycrow_flame_04, anim_psycrow_flame_05, anim_psycrow_flame_06, anim_psycrow_flame_07           ; idx 12-15
                dc.l anim_psycrow_flame_08, anim_psycrow_flame_09, anim_psycrow_flame_side_10, anim_psycrow_flame_side_11 ; idx 16-19
                dc.l anim_psycrow_flame_side_12, anim_psycrow_flame_side_13, anim_psycrow_flame_side_14, anim_psycrow_flame_side_15 ; idx 20-23
                dc.l anim_psycrow_flame_side_16, anim_psycrow_flame_side_17, anim_psycrow_flame_side_18, anim_psycrow_flame_side_19 ; idx 24-27
                dc.l anim_psycrow_flame_side_20, anim_psycrow_flame_side_21, anim_psycrow_flame_side_22, anim_psycrow_flame_side_23 ; idx 28-31
                dc.l anim_psycrow_flame_side_24, anim_psycrow_flame_side_25, anim_psycrow_flame_side_26, anim_psycrow_flame_side_27 ; idx 32-35
                dc.l anim_psycrow_flame_side_28, anim_psycrow_flame_side_29, anim_psycrow_flame_side_30, anim_psycrow_flame_side_31 ; idx 36-39
                dc.l anim_psycrow_flame_side_31, anim_psycrow_flame_side_32, anim_psycrow_flame_side_32, anim_psycrow_flame_side_32 ; idx 40-43
                dc.l anim_psycrow_flame_side_32, anim_psycrow_flame_side_32, anim_psycrow_flame_side_32, anim_psycrow_flame_side_32 ; idx 44-47
