anim_jump_spring_idle: dc.w frame_jump_spring_0           ; DATA XREF: anim_jump_spring_bounce+48   o
                                        ; ROM:object_jump_spring   o
                fa_set_obj_b $0, $7C
                fa_end
anim_jump_spring_bounce:     dc.w frame_jump_spring_1           ; DATA XREF: njc_level_events+180   o
                                        ; launch_box_from_jump_spring   o
                fa_sound $2B
                dc.w frame_jump_spring_1
                dc.w frame_jump_spring_1
                dc.w frame_jump_spring_2
                dc.w frame_jump_spring_3
                dc.w frame_jump_spring_3
                dc.w frame_jump_spring_4
                dc.w frame_jump_spring_5
                dc.w frame_jump_spring_0
                dc.w frame_jump_spring_4
                dc.w frame_jump_spring_4
                dc.w frame_jump_spring_0
                dc.w frame_jump_spring_0
                dc.w frame_jump_spring_5
                dc.w frame_jump_spring_5
                dc.w frame_jump_spring_0
                dc.w frame_jump_spring_0
                dc.w frame_jump_spring_0
                dc.w frame_jump_spring_4
                dc.w frame_jump_spring_4
                dc.w frame_jump_spring_0
                dc.w frame_jump_spring_0
                dc.w frame_jump_spring_0
                dc.w frame_jump_spring_5
                dc.w frame_jump_spring_5
                dc.w frame_jump_spring_5
                dc.w frame_jump_spring_0
                dc.w frame_jump_spring_0
                dc.w frame_jump_spring_0
                dc.w frame_jump_spring_0
                dc.w frame_jump_spring_4
                dc.w frame_jump_spring_4
                dc.w frame_jump_spring_4
                dc.w frame_jump_spring_4
                fa_goto anim_jump_spring_idle
