anim_lever_2:   dc.w frame_lever_2_0            ; DATA XREF: ROM:object_lever   o
                fa_end
anim_lever_toggle: dc.w frame_lever_0            ; DATA XREF: fire_to_lever:fire_to_lever_use_anim_lever_toggle   o
                                        ; fire_to_activated_lever:fire_to_activated_lever_use_anim_lever_toggle   o
                dc.w frame_lever_0
                dc.w frame_lever_1
                dc.w frame_lever_1
                fa_set_obj_b $0, $7
                fa_hold 2
                dc.w frame_lever_0
                fa_hold 2
                dc.w frame_lever_1
                fa_hold 3
                dc.w frame_lever_0
                fa_hold 3
                dc.w frame_lever_1
anim_lever_activated: dc.w frame_lever_0            ; DATA XREF: spawn_lever_actived+C   o
                fa_end
