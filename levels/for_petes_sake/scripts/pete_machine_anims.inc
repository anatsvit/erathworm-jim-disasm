anim_pete_hook: dc.w frame_pete_hook_0            ; DATA XREF: ROM:object_pete_hook   o
                fa_end
                dc.w frame_pete_hook_0
                fa_end
anim_machine:   dc.w frame_machine_0           ; DATA XREF: ROM:001B131E   o
                                        ; ROM:object_machine   o
                dc.w frame_machine_0
                dc.w frame_machine_0
                dc.w frame_machine_1
                fa_hold 3
                dc.w frame_machine_2
                fa_goto anim_machine
anim_counterpoise_right_down:     dc.w frame_counterpoise_7           ; DATA XREF: collision_with_balance_platform+AE   o
                fa_sound $2E
                fa_set_obj_w $48, $600
                fa_set_obj_w $4A, $F600
                fa_set_obj_b $47, $8
                fa_set_obj_b $47, $6
                dc.w frame_counterpoise_5
                fa_set_obj_b $47, $5
                dc.w frame_counterpoise_4
                fa_set_obj_b $47, $3
                dc.w frame_counterpoise_2
                fa_set_obj_b $47, $2
                dc.w frame_counterpoise_1
                fa_set_obj_b $47, $1
                fa_set_obj_l $48, 0
                dc.w frame_counterpoise_0
                dc.w frame_counterpoise_0
                fa_set_obj_b $47, $2
                dc.w frame_counterpoise_1
anim_counterpoise:dc.w frame_counterpoise_0         ; DATA XREF: ROM:object_counterpoise   o
                fa_set_obj_l $48, 0
                fa_set_obj_b $47, $1
                fa_end
anim_counterpoise_left_down:     dc.w frame_counterpoise_1           ; DATA XREF: collision_with_balance_platform+98   o
                fa_sound $2E
                fa_set_obj_w $48, $FA00
                fa_set_obj_w $4A, $F600
                fa_set_obj_b $47, $3
                dc.w frame_counterpoise_2
                fa_set_obj_b $47, $5
                dc.w frame_counterpoise_4
                fa_set_obj_b $47, $6
                dc.w frame_counterpoise_5
                fa_set_obj_b $47, $8
                dc.w frame_counterpoise_7
                fa_set_obj_b $47, $9
                fa_set_obj_l $48, 0
                dc.w frame_counterpoise_8
                dc.w frame_counterpoise_8
                fa_set_obj_b $47, $8
                dc.w frame_counterpoise_7
                dc.w frame_counterpoise_8
                fa_set_obj_l $48, 0
                fa_set_obj_b $47, $9
                fa_end
anim_pete_counterpoise_marker: dc.w frame_pete_counterpoise_marker_0           ; DATA XREF: ROM:object_pete_counterpoise_marker   o
                fa_end
