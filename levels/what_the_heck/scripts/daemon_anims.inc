anim_daemon_from_faucet: dc.w frame_daemon_1           ; DATA XREF: whip_to_prize_faucet+A6   o
                dc.w frame_daemon_1
                dc.w frame_daemon_1
                dc.w frame_daemon_2
                dc.w frame_daemon_2
                dc.w frame_daemon_2
                dc.w frame_daemon_3
                dc.w frame_daemon_3
                dc.w frame_daemon_3
                fa_set_obj_b $0, $44
                fa_goto anim_daemon_start_chase
anim_daemon:     dc.w frame_daemon_0           ; DATA XREF: ROM:001B227E   o
                                        ; ROM:001B22BA   o ...
                fa_set_obj_l $A, 0
                fa_face_jim
                dc.w frame_daemon_0
                dc.w frame_daemon_1
                dc.w frame_daemon_1
                dc.w frame_daemon_2
                dc.w frame_daemon_2
                dc.w frame_daemon_3
                dc.w frame_daemon_3
                dc.w frame_daemon_4
                dc.w frame_daemon_4
                dc.w frame_daemon_5
                dc.w frame_daemon_5
                dc.w frame_daemon_6
                dc.w frame_daemon_6
                dc.w frame_daemon_7
                dc.w frame_daemon_7
                fa_if_jim_near_x 80, anim_daemon_alert
                fa_goto anim_daemon
anim_daemon_alert: dc.w frame_daemon_8           ; DATA XREF: ROM:001B2278   o
anim_daemon_start_chase:                            ; DATA XREF: ROM:001B2248   o
                fa_set_obj_l $A, daemon_chase
anim_daemon_chase_loop: dc.w frame_daemon_8           ; DATA XREF: ROM:001B22C0   o
                fa_sound $34
                fa_face_jim
                dc.w frame_daemon_8
                dc.w frame_daemon_9
                dc.w frame_daemon_9
                dc.w frame_daemon_10
                dc.w frame_daemon_10
                dc.w frame_daemon_11
                dc.w frame_daemon_11
                dc.w frame_daemon_12
                dc.w frame_daemon_12
                dc.w frame_daemon_12
                fa_sound_stop $34
                fa_sound $1D
                dc.w frame_daemon_13
                dc.w frame_daemon_14
                dc.w frame_daemon_14
                dc.w frame_daemon_15
                dc.w frame_daemon_15
                dc.w frame_daemon_15
                dc.w frame_daemon_15
                fa_if_jim_near_x 10, anim_daemon
                fa_goto anim_daemon_chase_loop
