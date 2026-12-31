anim_cage:     dc.w frame_cage_0            ; DATA XREF: ROM:001B1FAC   o
                                        ; ROM:001B1FB8   o ...
                fa_if_obj_b FM_NE, $1C, $0, anim_cage_shake
                fa_if_obj_b FM_EQ, $1D, $0, anim_cage
anim_cage_shake:                            ; DATA XREF: ROM:001B1FA2   o
                fa_sound $2D
                fa_hold 7
                dc.w frame_cage_0
                fa_goto anim_cage
anim_chemical_flask:     dc.w frame_chemical_flask_0           ; DATA XREF: ROM:001B1FCE   o
                                        ; ROM:object_chemical_flask   o
                dc.w frame_chemical_flask_0
                dc.w frame_chemical_flask_1
                dc.w frame_chemical_flask_1
                dc.w frame_chemical_flask_2
                dc.w frame_chemical_flask_3
                dc.w frame_chemical_flask_4
                dc.w frame_chemical_flask_4
                fa_goto anim_chemical_flask
