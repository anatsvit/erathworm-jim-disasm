anim_lawyer:    dc.w frame_lawyer_0           ; DATA XREF: ROM:001B09C6   o
                                        ; ROM:001B0A68   o ...
                fa_face_jim
                fa_set_obj_b $0, $2F
                fa_set_obj_l $A, lawyer_patrol
anim_lawyer_loop:     dc.w frame_lawyer_0           ; DATA XREF: ROM:001B0984   o
                                        ; ROM:001B0990   o
                dc.w frame_lawyer_0
                dc.w frame_lawyer_1
                dc.w frame_lawyer_1
                dc.w frame_lawyer_2
                dc.w frame_lawyer_3
                dc.w frame_lawyer_4
                dc.w frame_lawyer_5
                dc.w frame_lawyer_5
                dc.w frame_lawyer_6
                dc.w frame_lawyer_6
                dc.w frame_lawyer_7
                dc.w frame_lawyer_8
                dc.w frame_lawyer_9
                fa_if_jim_near_x 60, anim_lawyer_loop
                fa_if_jim_near_x 100, anim_lawyer_stop_and_face_jim
                fa_goto anim_lawyer_loop
anim_lawyer_shot_fall:     dc.w frame_lawyer_shot_fall_0           ; DATA XREF: fire_to_lawyer+2A   o
                fa_sound $5F
                fa_set_obj_l $A, 0
                dc.w frame_lawyer_shot_fall_1
                dc.w frame_lawyer_shot_fall_1
                dc.w frame_lawyer_shot_fall_2
                dc.w frame_lawyer_shot_fall_3
                dc.w frame_lawyer_shot_fall_4
                dc.w frame_lawyer_shot_fall_4
                fa_set_obj_b $0, $31
anim_lawyer_shot_recovery:     dc.w frame_lawyer_shot_recovery_0           ; DATA XREF: fire_to_lawyer_with_kill:fire_to_lawyer_with_kill_use_anim_lawyer_shot_recovery   o
                fa_face_jim
                dc.w frame_lawyer_shot_recovery_1
                dc.w frame_lawyer_shot_recovery_2
                dc.w frame_lawyer_shot_recovery_2
                fa_hold 9
                dc.w frame_lawyer_shot_recovery_0
                dc.w frame_lawyer_shot_fall_4
                dc.w frame_lawyer_shot_fall_4
                fa_goto anim_lawyer
anim_lawyer_whipped:     dc.w frame_lawyer_whipped_0           ; DATA XREF: whip_to_lawyer+4   o
                fa_set_obj_b $0, $30
                fa_face_jim
                fa_set_obj_l $A, 0
                dc.w frame_lawyer_whipped_0
                fa_sound $39
                fa_spawn 0, object_lawyer_suitcase, -16, -48, 0, 0
                dc.w frame_lawyer_whipped_1
                dc.w frame_lawyer_whipped_2
                dc.w frame_lawyer_whipped_3
                dc.w frame_lawyer_whipped_3
                dc.w frame_lawyer_whipped_4
                dc.w frame_lawyer_whipped_4
                fa_hold 16
                dc.w frame_lawyer_whipped_5
                fa_sound $2B
                fa_set_obj_b $0, $86
                dc.w frame_lawyer_whipped_6
                dc.w frame_lawyer_whipped_6
                dc.w frame_lawyer_whipped_7
                dc.w frame_lawyer_whipped_8
                dc.w frame_lawyer_whipped_9
                fa_goto anim_lawyer_stop_and_face_jim
anim_lawyer_stop_and_face_jim: dc.w frame_lawyer_10           ; DATA XREF: ROM:001B098A   o
                                        ; ROM:001B0A14   o
                fa_face_jim
                fa_set_obj_l $A, 0
                dc.w frame_lawyer_10
                dc.w frame_lawyer_10
                dc.w frame_lawyer_10
                dc.w frame_lawyer_11
                dc.w frame_lawyer_11
                dc.w frame_lawyer_12
                dc.w frame_lawyer_13
                dc.w frame_lawyer_14
                dc.w frame_lawyer_14
                dc.w frame_lawyer_14
                dc.w frame_lawyer_13
                dc.w frame_lawyer_13
                dc.w frame_lawyer_13
                dc.w frame_lawyer_13
                dc.w frame_lawyer_13
                dc.w frame_lawyer_15
                fa_spawn 0, object_lawyer_papers, 48, -8, 0, 0
                fa_sound $3B
                dc.w frame_lawyer_15
                dc.w frame_lawyer_16
                dc.w frame_lawyer_17
                dc.w frame_lawyer_18
                dc.w frame_lawyer_18
                dc.w frame_lawyer_18
                dc.w frame_lawyer_13
                dc.w frame_lawyer_13
                fa_goto anim_lawyer
