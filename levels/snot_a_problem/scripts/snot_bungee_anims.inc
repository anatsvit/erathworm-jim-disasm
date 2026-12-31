anim_snot_legs_down:     dc.w frame_snot_legs_down_0           ; DATA XREF: ROM:001B1034   o
                                        ; ROM:001B1104   o ...
                fa_set_obj_b $35, $0
                dc.w frame_snot_legs_down_0
                dc.w frame_snot_legs_down_0
                dc.w frame_snot_legs_down_1
                dc.w frame_snot_legs_down_1
                dc.w frame_snot_legs_down_1
                dc.w frame_snot_legs_down_2
                dc.w frame_snot_legs_down_2
                dc.w frame_snot_legs_down_2
                dc.w frame_snot_legs_down_1
                dc.w frame_snot_legs_down_1
                dc.w frame_snot_legs_down_1
                fa_goto anim_snot_legs_down
anim_snot_to_hanging:     dc.w frame_snot_to_hanging_0           ; DATA XREF: update_snot_boss+68   o
                fa_set_obj_b $35, $0
                dc.w frame_snot_to_hanging_0
                dc.w frame_snot_to_hanging_0
                dc.w frame_snot_to_hanging_0
                dc.w frame_snot_to_hanging_1
                dc.w frame_snot_to_hanging_1
                dc.w frame_snot_to_hanging_1
                dc.w frame_snot_to_hanging_1
                dc.w frame_snot_to_hanging_2
                dc.w frame_snot_to_hanging_2
                dc.w frame_snot_to_hanging_2
                dc.w frame_snot_to_hanging_2
                fa_set_w snot_state_request, $0
                fa_end
anim_snot_boss: dc.w frame_snot_legs_down_0           ; DATA XREF: ROM:001B107E   o
                                        ; ROM:001B1162   o ...
                fa_set_obj_b $35, $FF
                dc.w frame_snot_legs_down_0
                dc.w frame_snot_legs_down_0
                dc.w frame_snot_legs_down_1
                dc.w frame_snot_legs_down_1
                dc.w frame_snot_legs_down_1
                dc.w frame_snot_legs_down_2
                dc.w frame_snot_legs_down_2
                dc.w frame_snot_legs_down_2
                dc.w frame_snot_legs_down_1
                dc.w frame_snot_legs_down_1
                dc.w frame_snot_legs_down_1
                fa_goto anim_snot_boss
anim_snot_to_legs_down:     dc.w frame_snot_to_hanging_0           ; DATA XREF: update_snot_boss+A4   o
                fa_set_obj_b $35, $FF
                dc.w frame_snot_to_hanging_0
                dc.w frame_snot_to_hanging_0
                dc.w frame_snot_to_hanging_0
                dc.w frame_snot_to_hanging_0
                dc.w frame_snot_to_hanging_1
                dc.w frame_snot_to_hanging_1
                dc.w frame_snot_to_hanging_1
                dc.w frame_snot_to_hanging_1
                dc.w frame_snot_to_hanging_2
                dc.w frame_snot_to_hanging_2
                dc.w frame_snot_to_hanging_2
                dc.w frame_snot_to_hanging_2
                fa_set_w snot_state_request, $2
                fa_end
anim_snot_bump_jim_rising:     dc.w frame_snot_jim_bump_0           ; DATA XREF: select_snot_bump_anim+A   o
                fa_set_obj_b $35, $0
                fa_spawn 2, object_snot_part, 0, 0, anim_snot_part_small, snot_part_up_fast
                dc.w frame_snot_jim_bump_0
                fa_spawn 2, object_snot_part, 0, 0, anim_snot_part, snot_part_up_fast
                dc.w frame_snot_jim_bump_1
                fa_spawn 2, object_snot_part, 0, 0, anim_snot_part, snot_part_up_fast
                dc.w frame_snot_jim_bump_1
                fa_spawn 2, object_snot_part, 0, 0, anim_snot_part_small, snot_part_up_fast
                dc.w frame_snot_jim_bump_0
                dc.w frame_snot_jim_bump_0
                dc.w frame_snot_jim_bump_1
                dc.w frame_snot_jim_bump_1
                dc.w frame_snot_jim_bump_0
                fa_goto anim_snot_legs_down
anim_snot_bump_jim_falling:     dc.w frame_snot_jim_bump_0           ; DATA XREF: set_snot_bump_jim_falling   o
                fa_set_obj_b $35, $FF
                fa_spawn 2, object_snot_part, 0, 0, anim_snot_part_small, snot_part_down_slot_2
                dc.w frame_snot_jim_bump_0
                fa_spawn 2, object_snot_part, 0, 0, anim_snot_part, snot_part_down_slot_2
                dc.w frame_snot_jim_bump_1
                fa_spawn 2, object_snot_part, 0, 0, anim_snot_part_small, snot_part_down_slot_2
                dc.w frame_snot_jim_bump_1
                fa_spawn 2, object_snot_part, 0, 0, anim_snot_part, snot_part_down_slot_2
                dc.w frame_snot_jim_bump_0
                dc.w frame_snot_jim_bump_0
                dc.w frame_snot_jim_bump_1
                dc.w frame_snot_jim_bump_1
                dc.w frame_snot_jim_bump_0
                fa_goto anim_snot_boss
anim_snot_wall_hit:     dc.w frame_snot_wall_hit_0           ; DATA XREF: handle_snot_wall_hit+A   o
                dc.w frame_snot_wall_hit_0
                fa_spawn 0, object_snot_part, 0, 0, anim_snot_part, snot_part_down_slot_0
                dc.w frame_snot_wall_hit_1
                dc.w frame_snot_wall_hit_1
                fa_spawn 0, object_snot_part, 0, 0, anim_snot_part_small, snot_part_down_slot_0
                dc.w frame_snot_wall_hit_2
                dc.w frame_snot_wall_hit_2
                fa_spawn 0, object_snot_part, 0, 0, anim_snot_part, snot_part_down_slot_0
                dc.w frame_snot_wall_hit_0
                dc.w frame_snot_wall_hit_0
                fa_spawn 0, object_snot_part, 0, 0, anim_snot_part_small, snot_part_down_slot_0
                dc.w frame_snot_wall_hit_1
                dc.w frame_snot_wall_hit_1
                fa_spawn 0, object_snot_part, 0, 0, anim_snot_part, snot_part_down_slot_0
                dc.w frame_snot_wall_hit_2
                dc.w frame_snot_wall_hit_2
                fa_spawn 0, object_snot_part, 0, 0, anim_snot_part_small, snot_part_down_slot_0
                dc.w frame_snot_wall_hit_0
                fa_set_w snot_state, $FF
                fa_end
anim_snot_rage:     dc.w frame_snot_rage_0           ; DATA XREF: collision_with_snot+B8   o
                dc.w frame_snot_rage_0
                fa_spawn 0, object_snot_part, 0, 0, anim_snot_part, snot_part_up_slow
                dc.w frame_snot_rage_1
                dc.w frame_snot_rage_1
                fa_spawn 0, object_snot_part, 0, 0, anim_snot_part_small, snot_part_up_slow
                dc.w frame_snot_rage_2
                dc.w frame_snot_rage_2
                fa_spawn 0, object_snot_part, 0, 0, anim_snot_part, snot_part_up_slow
                dc.w frame_snot_rage_3
                dc.w frame_snot_rage_3
                fa_spawn 0, object_snot_part, 0, 0, anim_snot_part_small, snot_part_up_slow
                dc.w frame_snot_rage_4
                dc.w frame_snot_rage_4
anim_snot_rage_spawn_loop: dc.w frame_snot_rage_0           ; DATA XREF: ROM:001B126E   o
                fa_spawn 0, object_snot_part, 0, 0, anim_snot_part, snot_part_up_slow
                fa_sound $22
                dc.w frame_snot_rage_1
                dc.w frame_snot_rage_2
                fa_spawn 0, object_snot_part, 0, 0, anim_snot_part_small, snot_part_up_slow
                dc.w frame_snot_rage_3
                dc.w frame_snot_rage_4
                fa_if_w FM_EQ, snot_state, $4, anim_snot_rage_spawn_loop
                dc.w frame_snot_rage_5
                dc.w frame_snot_rage_5
                fa_end
                dc.w frame_funchar_R
                fa_call obj_set_palette_line0
                fa_end
                dc.w frame_funchar_O
                fa_call obj_set_palette_line0
                fa_end
                dc.w frame_funchar_U
                fa_call obj_set_palette_line0
                fa_end
                dc.w frame_funchar_N
                fa_call obj_set_palette_line0
                fa_end
                dc.w frame_funchar_D
                fa_call obj_set_palette_line0
                fa_end
                dc.w frame_funchar_E
                fa_call obj_set_palette_line0
                fa_end
                dc.w frame_funchar_T
                fa_call obj_set_palette_line0
                fa_end
                dc.w frame_funchar_W
                fa_call obj_set_palette_line0
                fa_end
                dc.w frame_funchar_H
                fa_call obj_set_palette_line0
                fa_end
