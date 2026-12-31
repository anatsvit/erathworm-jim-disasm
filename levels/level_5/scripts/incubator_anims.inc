anim_incubator_left_loop:     dc.w frame_none           ; DATA XREF: ROM:001B1C48   o
                                        ; spawn_incubator_left+C   o ...
                fa_call incubator_left_try_egg
                dc.w frame_none
                dc.w frame_none
                dc.w frame_none
                dc.w frame_none
                fa_goto anim_incubator_left_loop
anim_incubator_right_loop:     dc.w frame_none           ; DATA XREF: ROM:001B1C5E   o
                                        ; spawn_incubator_right+C   o
                fa_call incubator_right_try_egg
                dc.w frame_none
                dc.w frame_none
                dc.w frame_none
                dc.w frame_none
                fa_goto anim_incubator_right_loop
anim_incubator_down_loop:     dc.w frame_none           ; DATA XREF: ROM:001B1C76   o
                                        ; spawn_incubator_down+C   o
                fa_call incubator_down_try_egg
                dc.w frame_none
                dc.w frame_none
                dc.w frame_none
                dc.w frame_none
                dc.w frame_none
                fa_goto anim_incubator_down_loop
anim_incubator_up_loop:     dc.w frame_none           ; DATA XREF: ROM:001B1C8E   o
                                        ; spawn_incubator_up+C   o
                fa_call incubator_up_try_egg
                dc.w frame_none
                dc.w frame_none
                dc.w frame_none
                dc.w frame_none
                dc.w frame_none
                fa_goto anim_incubator_up_loop
anim_incubator_left_down_loop:     dc.w frame_none           ; DATA XREF: ROM:001B1CA4   o
                                        ; spawn_incubator_left_down+C   o
                fa_call incubator_left_down_try_egg
                dc.w frame_none
                dc.w frame_none
                dc.w frame_none
                dc.w frame_none
                fa_goto anim_incubator_left_down_loop
anim_incubator_right_down_loop:     dc.w frame_none           ; DATA XREF: ROM:001B1CBA   o
                                        ; spawn_incubator_right_down+C   o
                fa_call incubator_right_down_try_egg
                dc.w frame_none
                dc.w frame_none
                dc.w frame_none
                dc.w frame_none
                fa_goto anim_incubator_right_down_loop
anim_incubator_left_up_loop:     dc.w frame_none           ; DATA XREF: ROM:001B1CD0   o
                                        ; spawn_incubator_left_up+C   o
                fa_call incubator_left_up_try_egg
                dc.w frame_none
                dc.w frame_none
                dc.w frame_none
                dc.w frame_none
                fa_goto anim_incubator_left_up_loop
anim_incubator_right_up_loop:     dc.w frame_none           ; DATA XREF: ROM:001B1CE6   o
                                        ; spawn_incubator_right_up+C   o
                fa_call incubator_right_up_try_egg
                dc.w frame_none
                dc.w frame_none
                dc.w frame_none
                dc.w frame_none
                fa_goto anim_incubator_right_up_loop
