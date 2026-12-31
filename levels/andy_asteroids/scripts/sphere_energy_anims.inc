anim_sphere_energy_3:     dc.w frame_sphere_energy_3_0           ; DATA XREF: ROM:object_protective_sphere   o
                dc.w frame_sphere_energy_3_0
anim_sphere_energy_3_loop: dc.w frame_sphere_energy_3_1           ; DATA XREF: ROM:001B2660   o
                dc.w frame_sphere_energy_3_1
                dc.w frame_sphere_energy_3_2
                dc.w frame_sphere_energy_3_2
                dc.w frame_sphere_energy_3_3
                dc.w frame_sphere_energy_3_3
                dc.w frame_sphere_energy_3_4
                dc.w frame_sphere_energy_3_4
                dc.w frame_sphere_energy_3_5
                dc.w frame_sphere_energy_3_5
                dc.w frame_sphere_energy_3_6
                dc.w frame_sphere_energy_3_6
                dc.w frame_sphere_energy_3_7
                dc.w frame_sphere_energy_3_7
                dc.w frame_sphere_energy_3_8
                dc.w frame_sphere_energy_3_8
                fa_if_b FM_NE, level_end_timer, $0, anim_sphere_energy_3_delete
                fa_if_w FM_NE, super_bubble_timer, $0, anim_sphere_energy_3_loop
                dc.w frame_sphere_energy_3_0
anim_sphere_energy_3_delete:                            ; DATA XREF: ROM:001B2656   o
                fa_delete
