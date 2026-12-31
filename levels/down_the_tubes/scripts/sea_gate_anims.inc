anim_sea_gate:     dc.w frame_sea_gate_0            ; DATA XREF: anim_sea_gate+8   o
                                        ; ROM:object_sea_gate   o
                fa_if_b FM_EQ, is_sea_gate_open, $0, anim_sea_gate
                fa_call obj_enable_gravity
                fa_end
anim_sea_gate_2:     dc.w frame_sea_gate_0            ; DATA XREF: anim_sea_gate_2+8   o
                                        ; spawn_sea_gate_2+18   o
                fa_if_b FM_EQ, is_sea_gate_2_open, $0, anim_sea_gate_2
                fa_call obj_enable_gravity
                fa_end
anim_open_handler:     dc.w frame_open_handler_0            ; DATA XREF: spawn_open_handler_2+10   o
                                        ; ROM:object_open_handler   o
                fa_end
anim_open_handler_activated:     dc.w frame_open_handler_1            ; DATA XREF: spawn_open_handler+18   o
                                        ; spawn_open_handler_2+24   o
                                        ; whip_to_seagate_lever+A   o
                                        ; whip_to_seagate_lever_2+A   o
anim_open_handler_blink_loop:                            ; DATA XREF: anim_open_handler_blink_loop+A   o
                fa_hold 3
                dc.w frame_open_handler_1
                fa_hold 7
                dc.w frame_open_handler_2
                fa_goto anim_open_handler_blink_loop
