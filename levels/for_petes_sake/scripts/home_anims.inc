anim_advanced_home:     dc.w frame_advanced_home_0            ; DATA XREF: ROM:object_advanced_home   o
                fa_end
anim_petes_home_door:     dc.w frame_petes_home_door_0           ; DATA XREF: anim_petes_home_door+10   o
                                        ; ROM:object_petes_home_door   o
                fa_set_obj_b $9, $FF
                fa_if_l FM_NE, obj_01_handler_ptr, 0, anim_petes_home_door
                dc.w frame_petes_home_door_1
                dc.w frame_petes_home_door_1
                fa_set_obj_b $9, $0
                dc.w frame_petes_home_door_0
                fa_sound $2E
                fa_end
