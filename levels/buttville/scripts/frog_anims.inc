anim_frog:     dc.w frame_none           ; DATA XREF: ROM:001B1A5A   o
                                        ; ROM:001B1A6C   o ...
                fa_if_jim_near_x 70, anim_frog_try_spawn
                fa_goto anim_frog
anim_frog_try_spawn: dc.w frame_none           ; DATA XREF: ROM:001B1A54   o
                fa_call try_spawn_emerging_frog
                fa_hold 19
                dc.w frame_none
                fa_goto anim_frog
anim_frog_2:     dc.w frame_frog_2_0           ; DATA XREF: ROM:object_frog_emerging_from_underground   o
                dc.w frame_frog_2_1
                dc.w frame_frog_2_2
                dc.w frame_frog_2_3
                dc.w frame_frog_2_4
                fa_flip_x
                dc.w frame_frog_2_4
                dc.w frame_frog_2_3
                dc.w frame_frog_2_2
                dc.w frame_frog_2_1
                dc.w frame_frog_2_0
                fa_flip_x
                dc.w frame_frog_2_5
                dc.w frame_frog_2_6
                dc.w frame_frog_2_7
                dc.w frame_frog_2_8
                dc.w frame_frog_2_9
                fa_flip_x
                dc.w frame_frog_2_9
                dc.w frame_frog_2_8
                dc.w frame_frog_2_7
                dc.w frame_frog_2_6
                dc.w frame_frog_2_5
                fa_set_obj_b $0, $41
                fa_flip_x
                dc.w frame_frog_2_5
                dc.w frame_frog_2_6
                dc.w frame_frog_2_7
                dc.w frame_frog_2_8
                dc.w frame_frog_2_9
                dc.w frame_frog_2_10
                dc.w frame_frog_2_11
                dc.w frame_frog_2_11
                dc.w frame_frog_2_12
                dc.w frame_frog_2_13
                dc.w frame_frog_2_14
                dc.w frame_frog_2_14
                dc.w frame_frog_2_14
                dc.w frame_frog_2_13
                dc.w frame_frog_2_13
                dc.w frame_frog_2_13
                fa_goto anim_frog_2_check_distance
anim_frog_2_wait: dc.w frame_frog_2_13           ; DATA XREF: ROM:001B1B02   o
                                        ; ROM:001B1B38   o
                fa_if_b FM_EQ, jim_state, $45, anim_frog_2_retreat
                dc.w frame_frog_2_14
                dc.w frame_frog_2_14
                dc.w frame_frog_2_14
                dc.w frame_frog_2_13
                dc.w frame_frog_2_12
                dc.w frame_frog_2_11
                dc.w frame_frog_2_11
                dc.w frame_frog_2_10
                fa_face_jim
                dc.w frame_frog_2_11
                dc.w frame_frog_2_11
                dc.w frame_frog_2_12
                dc.w frame_frog_2_13
                dc.w frame_frog_2_14
                dc.w frame_frog_2_14
                dc.w frame_frog_2_14
anim_frog_2_check_distance:                            ; DATA XREF: ROM:001B1AC8   o
                fa_face_jim
                fa_if_jim_near_x 60, anim_frog_2_attack
                fa_if_jim_near_x 80, anim_frog_2_wait
                fa_goto anim_frog_2_retreat
anim_frog_2_attack: dc.w frame_frog_2_13           ; DATA XREF: ROM:001B1AFC   o
                fa_face_jim
                dc.w frame_frog_2_15
                dc.w frame_frog_2_15
                dc.w frame_frog_2_15
                dc.w frame_frog_2_16
                dc.w frame_frog_2_16
                dc.w frame_frog_2_17
                dc.w frame_frog_2_17
                dc.w frame_frog_2_18
                dc.w frame_frog_2_19
                dc.w frame_frog_2_20
                dc.w frame_frog_2_21
                dc.w frame_frog_2_19
                dc.w frame_frog_2_20
                dc.w frame_frog_2_21
                dc.w frame_frog_2_18
                dc.w frame_frog_2_16
                dc.w frame_frog_2_15
                dc.w frame_frog_2_15
                dc.w frame_frog_2_15
                fa_goto anim_frog_2_wait
anim_frog_pose_15: dc.w frame_frog_2_15           ; DATA XREF: ROM:0000C65C   o
                                        ; ROM:0000C660   o ...
                fa_set_obj_b $9, $0
                fa_end
anim_frog_pose_16: dc.w frame_frog_2_16           ; DATA XREF: ROM:0000C668   o
                                        ; ROM:0000C66C   o ...
                fa_set_obj_b $9, $0
                fa_end
anim_frog_pose_17: dc.w frame_frog_2_17           ; DATA XREF: ROM:0000C674   o
                                        ; ROM:0000C678   o ...
                fa_set_obj_b $9, $0
                fa_end
anim_frog_pose_18: dc.w frame_frog_2_18           ; DATA XREF: ROM:0000C67C   o
                                        ; ROM:0000C698   o ...
                fa_set_obj_b $9, $0
                fa_set_b frog_sound_timer, $8
                fa_end
anim_frog_pose_19: dc.w frame_frog_2_19           ; DATA XREF: ROM:0000C680   o
                                        ; ROM:0000C68C   o ...
                fa_set_obj_b $9, $0
                fa_end
anim_frog_pose_20: dc.w frame_frog_2_20           ; DATA XREF: ROM:0000C684   o
                                        ; ROM:0000C690   o ...
                fa_set_obj_b $9, $0
                fa_end
anim_frog_pose_21: dc.w frame_frog_2_21           ; DATA XREF: ROM:0000C688   o
                                        ; ROM:0000C694   o ...
                fa_set_obj_b $9, $0
                fa_end
anim_frog_pose_13: dc.w frame_frog_2_13           ; DATA XREF: ROM:frog_phase_anims   o
                                        ; ROM:0000C620   o ...
                fa_set_obj_b $9, $0
                fa_end
anim_frog_pose_15_flip: dc.w frame_frog_2_15           ; DATA XREF: ROM:0000C6E0   o
                                        ; ROM:0000C6E4   o ...
                fa_set_obj_b $9, $FF
                fa_end
anim_frog_pose_16_flip: dc.w frame_frog_2_16           ; DATA XREF: ROM:0000C6EC   o
                                        ; ROM:0000C6F0   o ...
                fa_set_obj_b $9, $FF
                fa_end
anim_frog_pose_17_flip: dc.w frame_frog_2_17           ; DATA XREF: ROM:0000C6F8   o
                                        ; ROM:0000C6FC   o ...
                fa_set_obj_b $9, $FF
                fa_end
anim_frog_pose_18_flip: dc.w frame_frog_2_18           ; DATA XREF: ROM:0000C700   o
                                        ; ROM:0000C71C   o ...
                fa_set_obj_b $9, $FF
                fa_set_b frog_sound_timer, $8
                fa_end
anim_frog_pose_19_flip: dc.w frame_frog_2_19           ; DATA XREF: ROM:0000C704   o
                                        ; ROM:0000C710   o ...
                fa_set_obj_b $9, $FF
                fa_end
anim_frog_pose_20_flip: dc.w frame_frog_2_20           ; DATA XREF: ROM:0000C708   o
                                        ; ROM:0000C714   o ...
                fa_set_obj_b $9, $FF
                fa_end
anim_frog_pose_21_flip: dc.w frame_frog_2_21           ; DATA XREF: ROM:0000C70C   o
                                        ; ROM:0000C718   o ...
                fa_set_obj_b $9, $FF
                fa_end
anim_frog_pose_13_flip: dc.w frame_frog_2_13           ; DATA XREF: ROM:0000C7A0   o
                                        ; ROM:0000C7A4   o ...
                fa_set_obj_b $9, $FF
                fa_end
anim_frog_3:     dc.w frame_frog_2_15           ; DATA XREF: spawn_frog_2+14   o
                                        ; ROM:object_frog   o
                fa_end
anim_frog_2_retreat: dc.w frame_frog_2_13           ; DATA XREF: ROM:001B1B08   o
                dc.w frame_frog_2_13
                fa_set_obj_b $0, $86
                dc.w frame_frog_2_14
                dc.w frame_frog_2_14
                dc.w frame_frog_2_14
                dc.w frame_frog_2_13
                dc.w frame_frog_2_12
                dc.w frame_frog_2_11
                dc.w frame_frog_2_11
                dc.w frame_frog_2_10
                dc.w frame_frog_2_5
                dc.w frame_frog_2_6
                dc.w frame_frog_2_7
                dc.w frame_frog_2_8
                dc.w frame_frog_2_9
                fa_flip_x
                dc.w frame_frog_2_9
                dc.w frame_frog_2_8
                dc.w frame_frog_2_7
                dc.w frame_frog_2_6
                dc.w frame_frog_2_5
                dc.w frame_frog_2_0
                dc.w frame_frog_2_1
                dc.w frame_frog_2_2
                dc.w frame_frog_2_3
                dc.w frame_frog_2_4
                fa_flip_x
                dc.w frame_frog_2_4
                dc.w frame_frog_2_3
                dc.w frame_frog_2_2
                dc.w frame_frog_2_1
                dc.w frame_frog_2_0
                dc.w frame_frog_2_0
                fa_delete
