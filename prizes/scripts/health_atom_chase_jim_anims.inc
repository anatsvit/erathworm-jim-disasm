anim_health_atom_chase_jim:     dc.w frame_health_atom_0           ; DATA XREF: ROM:001A33A2   o
                                        ; ROM:001ADA2E   o
                dc.w frame_health_atom_1
                fa_chase_jim 1, 0, 0
                dc.w frame_health_atom_2
                dc.w frame_health_atom_3
                fa_chase_jim 1, 0, 0
                dc.w frame_health_atom_4
                dc.w frame_health_atom_5
                fa_chase_jim 1, 0, 0
                dc.w frame_health_atom_6
                dc.w frame_health_atom_7
                fa_chase_jim 1, 0, 0
                dc.w frame_health_atom_8
                dc.w frame_health_atom_9
                fa_chase_jim 1, 0, 0
                fa_goto anim_health_atom_chase_jim
