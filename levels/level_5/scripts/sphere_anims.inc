anim_sphere_parts:dc.w frame_sphere_parts_0          ; DATA XREF: ROM:object_sphere_parts   o
                dc.w frame_sphere_parts_0
                dc.w frame_sphere_parts_0
                dc.w frame_sphere_parts_0
                dc.w frame_sphere_parts_0
                dc.w frame_sphere_parts_0
                dc.w frame_sphere_parts_0
                dc.w frame_sphere_parts_0
                dc.w frame_sphere_parts_0
                dc.w frame_sphere_parts_0
                fa_delete
anim_sphere_energy_2:dc.w frame_sphere_energy_2_0       ; DATA XREF: ROM:object_sphere_energy_mirrored   o
                dc.w frame_sphere_energy_2_0
                dc.w frame_sphere_energy_2_1
                dc.w frame_sphere_energy_2_1
                dc.w frame_sphere_energy_2_2
                dc.w frame_sphere_energy_2_2
                dc.w frame_sphere_energy_2_3
                dc.w frame_sphere_energy_2_3
                dc.w frame_sphere_energy_2_4
                dc.w frame_sphere_energy_2_4
                dc.w frame_sphere_energy_2_5
                dc.w frame_sphere_energy_2_5
                dc.w frame_sphere_energy_2_6
                dc.w frame_sphere_energy_2_6
                dc.w frame_sphere_energy_2_7
                dc.w frame_sphere_energy_2_7
                dc.w frame_sphere_energy_2_8
                dc.w frame_sphere_energy_2_8
                dc.w frame_sphere_energy_2_8
                fa_delete
anim_sphere_energy:dc.w frame_sphere_energy_2_8         ; DATA XREF: ROM:object_sphere_electro_zap   o
                fa_hold 4
                dc.w frame_sphere_energy_2_8
                fa_call obj_show_sprite
                dc.w frame_sphere_energy_2_8
                fa_sound $52
                dc.w frame_sphere_energy_2_8
                dc.w frame_sphere_energy_2_7
                dc.w frame_sphere_energy_2_7
                dc.w frame_sphere_energy_2_6
                dc.w frame_sphere_energy_2_6
anim_sphere_energy_zap:
                fa_set_obj_b $0, $64
                dc.w frame_sphere_energy_2_5
                dc.w frame_sphere_energy_2_5
                dc.w frame_sphere_energy_2_4
                fa_call spawn_energy_sphere_and_parts
                dc.w frame_sphere_energy_2_4
                dc.w frame_sphere_energy_2_3
                dc.w frame_sphere_energy_2_3
                dc.w frame_sphere_energy_2_2
                dc.w frame_sphere_energy_2_2
                dc.w frame_sphere_energy_2_1
                dc.w frame_sphere_energy_2_1
                dc.w frame_sphere_energy_2_0
                dc.w frame_sphere_energy_2_0
                dc.w frame_sphere_parts_0
                dc.w frame_sphere_parts_0
                fa_set_obj_b $0, $86
                fa_delete
