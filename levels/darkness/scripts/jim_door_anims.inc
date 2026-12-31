anim_jim_open_door:     dc.w frame_jim_open_door_0           ; DATA XREF: ROM:object_jim_open_door   o
                fa_hold 29
                dc.w frame_jim_open_door_0
                fa_sound $2F
                dc.w frame_jim_open_door_1
                dc.w frame_jim_open_door_1
                dc.w frame_jim_open_door_2
                dc.w frame_jim_open_door_2
                dc.w frame_jim_open_door_3
                fa_sound_stop $2F
                dc.w frame_jim_open_door_3
                dc.w frame_jim_open_door_4
                dc.w frame_jim_open_door_4
                dc.w frame_jim_open_door_5
                dc.w frame_jim_open_door_5
                dc.w frame_jim_open_door_6
                fa_sound $2E
                dc.w frame_jim_open_door_6
                fa_call restore_jim_after_door_open
                fa_delete
anim_jim_exit_door:     dc.w frame_jim_exit_door_0           ; DATA XREF: ROM:object_exit_door   o
                fa_end
anim_jim_exit_through_door:     dc.w frame_jim_exit_door_1           ; DATA XREF: collision_with_exit_door+10   o
                fa_sound $2F
                dc.w frame_jim_exit_door_1
                dc.w frame_jim_exit_door_2
                dc.w frame_jim_exit_door_2
                dc.w frame_jim_exit_door_3
                dc.w frame_jim_exit_door_3
                dc.w frame_jim_exit_door_4
                fa_sound_stop $2F
                dc.w frame_jim_exit_door_4
                dc.w frame_jim_exit_door_5
                dc.w frame_jim_exit_door_5
                dc.w frame_jim_exit_door_6
                dc.w frame_jim_exit_door_6
                dc.w frame_jim_exit_door_7
                dc.w frame_jim_exit_door_7
                dc.w frame_jim_exit_door_8
                dc.w frame_jim_exit_door_8
                dc.w frame_jim_exit_door_9
                dc.w frame_jim_exit_door_9
                dc.w frame_jim_exit_door_10
                dc.w frame_jim_exit_door_10
                dc.w frame_jim_exit_door_11
                dc.w frame_jim_exit_door_11
                dc.w frame_jim_exit_door_12
                fa_sound $2E
                dc.w frame_jim_exit_door_12
                fa_set_b exit_door_entered, $1
                fa_delete
