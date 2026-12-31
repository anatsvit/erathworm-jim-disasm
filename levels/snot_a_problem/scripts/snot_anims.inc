anim_snot_legs_down_loop: dc.w frame_snot_legs_down_0           ; DATA XREF: ROM:001B0D24   o
                dc.w frame_snot_legs_down_0
                dc.w frame_snot_legs_down_0
                dc.w frame_snot_legs_down_0
                dc.w frame_snot_legs_down_1
                dc.w frame_snot_legs_down_1
                dc.w frame_snot_legs_down_1
                dc.w frame_snot_legs_down_1
                fa_goto anim_snot_legs_down_loop
anim_snot_rope: dc.w frame_snot_rope_0           ; DATA XREF: ROM:001B0D42   o
                                        ; ROM:object_snot_rope   o
                dc.w frame_snot_rope_0
                dc.w frame_snot_rope_0
                dc.w frame_snot_rope_1
                dc.w frame_snot_rope_1
                dc.w frame_snot_rope_1
                dc.w frame_snot_rope_2
                dc.w frame_snot_rope_2
                dc.w frame_snot_rope_2
                dc.w frame_snot_rope_1
                dc.w frame_snot_rope_1
                dc.w frame_snot_rope_1
                fa_goto anim_snot_rope
anim_snot_rope_after_defeat:     dc.w frame_snot_rope_after_defeat_0           ; DATA XREF: ROM:001B0D60   o
                                        ; update_snot_rope+26   o
                dc.w frame_snot_rope_after_defeat_0
                dc.w frame_snot_rope_after_defeat_0
                dc.w frame_snot_rope_after_defeat_1
                dc.w frame_snot_rope_after_defeat_1
                dc.w frame_snot_rope_after_defeat_1
                dc.w frame_snot_rope_after_defeat_2
                dc.w frame_snot_rope_after_defeat_2
                dc.w frame_snot_rope_after_defeat_2
                dc.w frame_snot_rope_after_defeat_3
                dc.w frame_snot_rope_after_defeat_3
                dc.w frame_snot_rope_after_defeat_3
                fa_goto anim_snot_rope_after_defeat
anim_snot_part: dc.w frame_snot_part_0            ; DATA XREF: ROM:001B0D72   o
                                        ; ROM:001B10CC   o ...
                dc.w frame_snot_part_0
                dc.w frame_snot_part_1
                dc.w frame_snot_part_1
                dc.w frame_snot_part_2
                dc.w frame_snot_part_2
                fa_goto anim_snot_part
anim_snot_part_small:     dc.w frame_snot_part_small_0            ; DATA XREF: ROM:001B0D84   o
                                        ; ROM:001B10BA   o ...
                dc.w frame_snot_part_small_0
                dc.w frame_snot_part_small_1
                dc.w frame_snot_part_small_1
                dc.w frame_snot_part_small_2
                dc.w frame_snot_part_small_2
                fa_goto anim_snot_part_small
                dc.w frame_snot_part_0
                dc.w frame_snot_part_0
                dc.w frame_snot_part_1
                dc.w frame_snot_part_1
                dc.w frame_snot_part_2
                dc.w frame_snot_part_2
                dc.w frame_snot_part_1
                dc.w frame_snot_part_1
                dc.w frame_snot_part_0
                dc.w frame_snot_part_0
                dc.w frame_snot_part_1
                dc.w frame_snot_part_1
                dc.w frame_snot_part_2
                dc.w frame_snot_part_2
                dc.w frame_snot_part_1
                dc.w frame_snot_part_1
                dc.w frame_snot_part_0
                dc.w frame_snot_part_0
                dc.w frame_snot_part_1
                dc.w frame_snot_part_1
                dc.w frame_snot_part_2
                dc.w frame_snot_part_2
                dc.w frame_snot_part_1
                dc.w frame_snot_part_1
                dc.w frame_snot_part_1
                fa_delete
