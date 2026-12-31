anim_diamond_waiting:dc.w frame_diamond_waiting_0      ; DATA XREF: ROM:001B0650   o
                                        ; ROM:object_emerald_lift   o
                fa_set_obj_b $47, $0
                dc.w frame_diamond_waiting_0
                dc.w frame_diamond_waiting_0
                dc.w frame_diamond_waiting_1
                dc.w frame_diamond_waiting_1
                dc.w frame_diamond_waiting_2
                dc.w frame_diamond_waiting_2
                dc.w frame_diamond_waiting_3
                dc.w frame_diamond_waiting_3
                dc.w frame_diamond_waiting_4
                dc.w frame_diamond_waiting_4
                dc.w frame_diamond_waiting_4
                dc.w frame_diamond_waiting_3
                dc.w frame_diamond_waiting_3
                dc.w frame_diamond_waiting_2
                dc.w frame_diamond_waiting_2
                dc.w frame_diamond_waiting_1
                dc.w frame_diamond_waiting_1
                fa_goto anim_diamond_waiting
anim_diamond:   dc.w frame_diamond_waiting_0           ; DATA XREF: ROM:object_moving_emerald_lift   o
anim_emerald_lift_phase_1:
                fa_set_obj_b $47, $1
                                        ; DATA XREF: ROM:001B06AA   o
                                        ; ROM:001B06DE   o
                dc.w frame_diamond_waiting_0
                dc.w frame_diamond_waiting_0
                dc.w frame_diamond_waiting_1
                dc.w frame_diamond_waiting_1
                dc.w frame_diamond_waiting_2
                dc.w frame_diamond_waiting_2
                fa_call diamond_descend
                dc.w frame_diamond_waiting_3
                dc.w frame_diamond_waiting_3
                dc.w frame_diamond_waiting_4
                dc.w frame_diamond_waiting_4
                dc.w frame_diamond_0
                dc.w frame_diamond_0
                fa_call diamond_descend
                dc.w frame_diamond_1
                dc.w frame_diamond_1
                dc.w frame_diamond_2
                dc.w frame_diamond_2
                dc.w frame_diamond_3
                dc.w frame_diamond_3
                fa_call diamond_descend
                dc.w frame_diamond_4
                dc.w frame_diamond_4
                dc.w frame_diamond_5
                dc.w frame_diamond_5
                dc.w frame_diamond_6
                dc.w frame_diamond_6
                fa_call diamond_descend
                fa_if_obj_b FM_EQ, $54, $0, anim_emerald_lift_phase_1
anim_emerald_lift_phase_2:
                fa_set_obj_b $47, $2
                                        ; DATA XREF: ROM:001B0706   o
                dc.w frame_diamond_waiting_0
                dc.w frame_diamond_waiting_1
                dc.w frame_diamond_waiting_1
                dc.w frame_diamond_waiting_2
                dc.w frame_diamond_waiting_3
                dc.w frame_diamond_waiting_3
                dc.w frame_diamond_waiting_4
                dc.w frame_diamond_0
                dc.w frame_diamond_0
                dc.w frame_diamond_1
                dc.w frame_diamond_2
                dc.w frame_diamond_2
                dc.w frame_diamond_3
                dc.w frame_diamond_4
                dc.w frame_diamond_4
                dc.w frame_diamond_5
                dc.w frame_diamond_6
                dc.w frame_diamond_6
                fa_if_obj_b FM_EQ, $54, $0, anim_emerald_lift_phase_1
anim_emerald_lift_phase_3:
                fa_set_obj_b $47, $3
                                        ; DATA XREF: ROM:001B0722   o
                dc.w frame_diamond_waiting_0
                dc.w frame_diamond_waiting_1
                dc.w frame_diamond_waiting_2
                dc.w frame_diamond_waiting_3
                dc.w frame_diamond_waiting_4
                dc.w frame_diamond_0
                dc.w frame_diamond_1
                dc.w frame_diamond_2
                dc.w frame_diamond_3
                dc.w frame_diamond_4
                dc.w frame_diamond_5
                dc.w frame_diamond_6
                fa_if_obj_b FM_EQ, $54, $0, anim_emerald_lift_phase_2
anim_emerald_lift_wait_loop:     dc.w frame_diamond_waiting_0           ; DATA XREF: ROM:001B073E   o
                                        ; ROM:001B0760   o
                dc.w frame_diamond_waiting_1
                dc.w frame_diamond_waiting_2
                dc.w frame_diamond_waiting_4
                dc.w frame_diamond_0
                dc.w frame_diamond_1
                dc.w frame_diamond_3
                dc.w frame_diamond_4
                dc.w frame_diamond_5
                fa_if_obj_b FM_EQ, $54, $0, anim_emerald_lift_phase_3
anim_emerald_lift_jim_loop:     dc.w frame_diamond_waiting_0           ; DATA XREF: ROM:001B076C   o
                fa_call diamond_lift_jim
                dc.w frame_diamond_waiting_2
                fa_call diamond_lift_jim
                dc.w frame_diamond_waiting_4
                fa_if_obj_b FM_EQ, $54, $0, anim_emerald_lift_wait_loop
                fa_call diamond_lift_jim
                dc.w frame_diamond_1
                fa_call diamond_lift_jim
                dc.w frame_diamond_3
                fa_call diamond_lift_jim
                dc.w frame_diamond_5
                fa_if_obj_b FM_EQ, $54, $0, anim_emerald_lift_wait_loop
                fa_call diamond_lift_jim
                fa_goto anim_emerald_lift_jim_loop
anim_diamond_2: dc.w frame_diamond_waiting_0           ; DATA XREF: ROM:object_moving_emerald   o
anim_moving_emerald_phase_2:
                fa_set_obj_b $47, $2
                                        ; DATA XREF: ROM:001B07AE   o
                                        ; ROM:001B07D6   o
                dc.w frame_diamond_waiting_0
                dc.w frame_diamond_waiting_0
                dc.w frame_diamond_waiting_1
                dc.w frame_diamond_waiting_1
                dc.w frame_diamond_waiting_2
                dc.w frame_diamond_waiting_2
                dc.w frame_diamond_waiting_3
                dc.w frame_diamond_waiting_3
                dc.w frame_diamond_waiting_4
                dc.w frame_diamond_waiting_4
                dc.w frame_diamond_0
                dc.w frame_diamond_0
                dc.w frame_diamond_1
                dc.w frame_diamond_1
                dc.w frame_diamond_2
                dc.w frame_diamond_2
                dc.w frame_diamond_3
                dc.w frame_diamond_3
                dc.w frame_diamond_4
                dc.w frame_diamond_4
                dc.w frame_diamond_5
                dc.w frame_diamond_5
                dc.w frame_diamond_6
                dc.w frame_diamond_6
                fa_if_obj_b FM_EQ, $54, $0, anim_moving_emerald_phase_2
anim_moving_emerald_phase_3:
                fa_set_obj_b $47, $3
                                        ; DATA XREF: ROM:001B07EC   o
                dc.w frame_diamond_waiting_0
                dc.w frame_diamond_waiting_1
                dc.w frame_diamond_waiting_2
                dc.w frame_diamond_waiting_3
                dc.w frame_diamond_waiting_4
                dc.w frame_diamond_0
                dc.w frame_diamond_1
                dc.w frame_diamond_2
                dc.w frame_diamond_3
                dc.w frame_diamond_4
                dc.w frame_diamond_5
                dc.w frame_diamond_6
                fa_if_obj_b FM_EQ, $54, $0, anim_moving_emerald_phase_2
                dc.w frame_diamond_waiting_0
                dc.w frame_diamond_waiting_2
                dc.w frame_diamond_waiting_4
                dc.w frame_diamond_1
                dc.w frame_diamond_3
                dc.w frame_diamond_5
                fa_if_obj_b FM_EQ, $54, $0, anim_moving_emerald_phase_3
                fa_call diamond_request_teleport
anim_moving_emerald_loop:    dc.w frame_diamond_waiting_0
                dc.w frame_diamond_waiting_2
                dc.w frame_diamond_waiting_4
                dc.w frame_diamond_1
                dc.w frame_diamond_3
                dc.w frame_diamond_5
                fa_goto anim_moving_emerald_loop
                                        ; DATA XREF: ROM:001B0804   o
