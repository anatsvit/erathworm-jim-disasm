anim_jim_teleport:     dc.w frame_jim_teleport_0           ; DATA XREF: activity_teleport_toilet+13E   o
                                        ; activity_teleport_toilet+218   o
                fa_set_b jim_state, $44
                dc.w frame_jim_teleport_1
                dc.w frame_jim_teleport_2
                dc.w frame_jim_teleport_3
                dc.w frame_jim_teleport_3
                dc.w frame_jim_teleport_4
                dc.w frame_jim_teleport_5
                dc.w frame_jim_teleport_5
                dc.w frame_jim_teleport_6
                dc.w frame_jim_teleport_7
                dc.w frame_jim_teleport_7
                dc.w frame_jim_teleport_8
                dc.w frame_jim_teleport_8
                dc.w frame_jim_teleport_9
                dc.w frame_jim_teleport_9
                dc.w frame_jim_teleport_10
                dc.w frame_jim_teleport_10
                dc.w frame_jim_teleport_11
                dc.w frame_jim_teleport_11
                fa_set_b teleport_anim_sync, $1
anim_jim_teleport_wait:     dc.w frame_jim_teleport_11           ; DATA XREF: ROM:001AD99E   o
                fa_if_b FM_NE, teleport_anim_sync, $0, anim_jim_teleport_wait
                dc.w frame_jim_teleport_11
                dc.w frame_jim_teleport_11
                dc.w frame_jim_teleport_10
                dc.w frame_jim_teleport_10
                dc.w frame_jim_teleport_9
                dc.w frame_jim_teleport_9
                dc.w frame_jim_teleport_8
                dc.w frame_jim_teleport_8
                dc.w frame_jim_teleport_7
                dc.w frame_jim_teleport_7
                dc.w frame_jim_teleport_6
                dc.w frame_jim_teleport_5
                dc.w frame_jim_teleport_5
                dc.w frame_jim_teleport_4
                dc.w frame_jim_teleport_3
                dc.w frame_jim_teleport_3
                dc.w frame_jim_teleport_2
                dc.w frame_jim_teleport_1
                dc.w frame_jim_teleport_0
                fa_set_b teleport_anim_sync, $1
                fa_jim_default_anim
