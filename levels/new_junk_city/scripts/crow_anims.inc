anim_crow_dragging_jim:     dc.w frame_crow_dragging_jim_0            ; DATA XREF: collision_with_dragging_crow+AA   o
                fa_loop 2
                dc.w frame_crow_dragging_jim_0
                dc.w frame_crow_dragging_jim_0
                dc.w frame_crow_dragging_jim_0
                dc.w frame_crow_dragging_jim_1
                dc.w frame_crow_dragging_jim_1
                dc.w frame_crow_dragging_jim_1
                dc.w frame_crow_dragging_jim_2
                dc.w frame_crow_dragging_jim_2
                dc.w frame_crow_dragging_jim_3
                dc.w frame_crow_dragging_jim_3
                fa_sub_w health_buffer, $1
                dc.w frame_crow_dragging_jim_4
                dc.w frame_crow_dragging_jim_4
                dc.w frame_crow_dragging_jim_4
                dc.w frame_crow_dragging_jim_5
                dc.w frame_crow_dragging_jim_5
                dc.w frame_crow_dragging_jim_5
                dc.w frame_crow_dragging_jim_6
                dc.w frame_crow_dragging_jim_6
                dc.w frame_crow_dragging_jim_7
                dc.w frame_crow_dragging_jim_7
                fa_sub_w health_buffer, $1
                dc.w frame_crow_dragging_jim_0
                dc.w frame_crow_dragging_jim_0
                dc.w frame_crow_dragging_jim_1
                dc.w frame_crow_dragging_jim_1
                dc.w frame_crow_dragging_jim_2
                dc.w frame_crow_dragging_jim_3
                fa_sub_w health_buffer, $1
                dc.w frame_crow_dragging_jim_4
                dc.w frame_crow_dragging_jim_4
                dc.w frame_crow_dragging_jim_5
                dc.w frame_crow_dragging_jim_5
                dc.w frame_crow_dragging_jim_6
                dc.w frame_crow_dragging_jim_7
                fa_sub_w health_buffer, $1
                fa_next
                dc.w frame_crow_dragging_jim_1
                dc.w frame_crow_dragging_jim_1
                fa_set_obj_l $A, drain_enemy_escape
                fa_set_obj_l $42, 0
                fa_face_jim
                fa_flip_x
anim_crow_escape_loop:     dc.w frame_crow_0            ; DATA XREF: ROM:001B0892   o
                dc.w frame_crow_0
                dc.w frame_crow_1
                dc.w frame_crow_1
                dc.w frame_crow_2
                dc.w frame_crow_2
                dc.w frame_crow_3
                dc.w frame_crow_4
                dc.w frame_crow_4
                fa_goto anim_crow_escape_loop
anim_crow_shot:     dc.w frame_crow_shot_0            ; DATA XREF: fire_to_crow+2C   o
                fa_sound $16
                fa_hold 11
                dc.w frame_crow_shot_0
anim_crow:      dc.w frame_crow_0            ; DATA XREF: anim_crow_flight+1C   o
                                        ; crow_check_dive_height+26   o ...
                fa_if_obj_b FM_EQ, $47, $3E, anim_crow_restore_normal_id
                fa_set_obj_b $0, $5
                fa_goto anim_crow_flight
anim_crow_restore_normal_id:
                fa_set_obj_b $0, $3E
                                        ; DATA XREF: anim_crow+8   o
anim_crow_flight:                            ; DATA XREF: anim_crow+14   o
                fa_face_jim
                dc.w frame_crow_0
                dc.w frame_crow_0
                dc.w frame_crow_1
                dc.w frame_crow_1
                dc.w frame_crow_2
                dc.w frame_crow_2
                dc.w frame_crow_3
                dc.w frame_crow_4
                dc.w frame_crow_4
                fa_call crow_check_takeoff_or_rise
                fa_goto anim_crow
anim_crow_takeoff:                            ; DATA XREF: crow_check_takeoff_or_rise+2A   o
                fa_set_obj_l $A, crow_takeoff
                dc.w frame_crow_5
                dc.w frame_crow_5
                fa_hold 5
                dc.w frame_crow_6
                dc.w frame_crow_5
anim_crow_takeoff_loop:     dc.w frame_crow_7            ; DATA XREF: anim_crow_takeoff_loop+A   o
                dc.w frame_crow_7
                dc.w frame_crow_8
                dc.w frame_crow_8
                fa_goto anim_crow_takeoff_loop
anim_crow_beak: dc.w frame_crow_beak_0            ; DATA XREF: anim_crow_beak+12   o
                                        ; ROM:object_crow_beak   o
                dc.w frame_crow_beak_0
                dc.w frame_crow_beak_1
                dc.w frame_crow_beak_1
                dc.w frame_crow_beak_2
                dc.w frame_crow_beak_2
                dc.w frame_crow_beak_3
                dc.w frame_crow_beak_3
                fa_goto anim_crow_beak
anim_crow_plumage:dc.w frame_crow_plumage_0          ; DATA XREF: anim_crow_plumage+3E   o
                                        ; ROM:object_crow_plumage   o
                dc.w frame_crow_plumage_1
                dc.w frame_crow_plumage_1
                dc.w frame_crow_plumage_2
                dc.w frame_crow_plumage_2
                dc.w frame_crow_plumage_3
                dc.w frame_crow_plumage_3
                dc.w frame_crow_plumage_4
                dc.w frame_crow_plumage_4
                dc.w frame_crow_plumage_4
                dc.w frame_crow_plumage_3
                dc.w frame_crow_plumage_3
                dc.w frame_crow_plumage_2
                dc.w frame_crow_plumage_2
                dc.w frame_crow_plumage_1
                dc.w frame_crow_plumage_0
                dc.w frame_crow_plumage_1
                dc.w frame_crow_plumage_1
                dc.w frame_crow_plumage_2
                dc.w frame_crow_plumage_2
                dc.w frame_crow_plumage_3
                dc.w frame_crow_plumage_3
                dc.w frame_crow_plumage_4
                dc.w frame_crow_plumage_4
                dc.w frame_crow_plumage_4
                dc.w frame_crow_plumage_3
                dc.w frame_crow_plumage_3
                dc.w frame_crow_plumage_2
                dc.w frame_crow_plumage_2
                dc.w frame_crow_plumage_1
                fa_goto anim_crow_plumage
