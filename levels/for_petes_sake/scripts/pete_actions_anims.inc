anim_pete_plant_marker: dc.w frame_pete_plant_marker_0           ; DATA XREF: ROM:object_pete_plant_marker   o
                fa_end
anim_pete_plant:dc.w frame_pete_plant_0           ; DATA XREF: ROM:object_pete_plant   o
                dc.w frame_pete_plant_1
anim_pete_plant_regrow:     dc.w frame_pete_plant_2           ; DATA XREF: anim_pete_plant_hit_loop+1C   o
                dc.w frame_pete_plant_2
                dc.w frame_pete_plant_3
                dc.w frame_pete_plant_3
                dc.w frame_pete_plant_4
                dc.w frame_pete_plant_4
anim_pete_plant_recover:     dc.w frame_pete_plant_5           ; DATA XREF: anim_pete_plant_attack_jim+32   o
                dc.w frame_pete_plant_5
                dc.w frame_pete_plant_6
                dc.w frame_pete_plant_6
                dc.w frame_pete_plant_7
                dc.w frame_pete_plant_7
                dc.w frame_pete_plant_8
                dc.w frame_pete_plant_8
                dc.w frame_pete_plant_9
                dc.w frame_pete_plant_9
                dc.w frame_pete_plant_10
                dc.w frame_pete_plant_10
                dc.w frame_pete_plant_11
                dc.w frame_pete_plant_11
                dc.w frame_pete_plant_12
                dc.w frame_pete_plant_12
                dc.w frame_pete_plant_13
                dc.w frame_pete_plant_13
anim_pete_plant_idle_loop:     dc.w frame_pete_plant_10           ; DATA XREF: anim_pete_plant_idle_loop+26   o
                fa_set_obj_b $0, $34
                fa_set_obj_b $47, $1
                dc.w frame_pete_plant_10
                dc.w frame_pete_plant_10
                dc.w frame_pete_plant_11
                dc.w frame_pete_plant_11
                dc.w frame_pete_plant_11
                dc.w frame_pete_plant_12
                dc.w frame_pete_plant_12
                dc.w frame_pete_plant_12
                dc.w frame_pete_plant_13
                dc.w frame_pete_plant_13
                dc.w frame_pete_plant_13
                fa_goto anim_pete_plant_idle_loop
anim_pete_plant_attack_jim:     dc.w frame_pete_plant_attack_jim_0           ; DATA XREF: collision_with_plant+34   o
                fa_set_obj_b $47, $2
                dc.w frame_pete_plant_attack_jim_1
                dc.w frame_pete_plant_attack_jim_2
                dc.w frame_pete_plant_attack_jim_3
                fa_sound $2A
                fa_set_w jim_delta_x_speed, $F900
                fa_set_w jim_y_speed, $FD00
                dc.w frame_pete_plant_attack_jim_4
                dc.w frame_pete_plant_attack_jim_5
                dc.w frame_pete_plant_attack_jim_6
                dc.w frame_pete_plant_attack_jim_7
                dc.w frame_pete_plant_attack_jim_8
                dc.w frame_pete_plant_attack_jim_8
                dc.w frame_pete_plant_attack_jim_9
                dc.w frame_pete_plant_attack_jim_9
                dc.w frame_pete_plant_attack_jim_10
                dc.w frame_pete_plant_attack_jim_10
                fa_goto anim_pete_plant_recover
anim_pete_plant_swallow_pete:     dc.w frame_pete_plant_swallow_pete_0           ; DATA XREF: pete_enter_plant+2E   o
                fa_set_obj_b $47, $3
                fa_call obj_prevent_offscreen_despawn
                fa_set_obj_b $0, $86
                dc.w frame_pete_plant_swallow_pete_1
                dc.w frame_pete_plant_swallow_pete_2
                dc.w frame_pete_plant_swallow_pete_3
                dc.w frame_pete_plant_swallow_pete_4
                dc.w frame_pete_plant_swallow_pete_4
                fa_sound $1F
                dc.w frame_pete_plant_swallow_pete_5
                dc.w frame_pete_plant_swallow_pete_5
                dc.w frame_pete_plant_swallow_pete_6
                dc.w frame_pete_plant_swallow_pete_6
                dc.w frame_pete_plant_swallow_pete_7
                dc.w frame_pete_plant_swallow_pete_7
                fa_sound $1F
                dc.w frame_pete_plant_swallow_pete_8
                dc.w frame_pete_plant_swallow_pete_8
                fa_loop 2
anim_pete_plant_swallow_loop:
                fa_hold 9
                dc.w frame_pete_plant_swallow_pete_7
                dc.w frame_pete_plant_swallow_pete_8
                dc.w frame_pete_plant_swallow_pete_8
                dc.w frame_pete_plant_swallow_pete_9
                dc.w frame_pete_plant_swallow_pete_10
                fa_sound $42
                fa_hold 6
                dc.w frame_pete_plant_swallow_pete_11
                dc.w frame_pete_plant_swallow_pete_10
                dc.w frame_pete_plant_swallow_pete_10
                dc.w frame_pete_plant_swallow_pete_9
                dc.w frame_pete_plant_swallow_pete_9
                dc.w frame_pete_plant_swallow_pete_9
                dc.w frame_pete_plant_swallow_pete_8
                dc.w frame_pete_plant_swallow_pete_8
                dc.w frame_pete_plant_swallow_pete_8
                fa_next
                fa_set_b pete_state, $9
                fa_set_obj_b $0, $99
                fa_set_obj_b $34, $C3
                fa_call obj_allow_offscreen_despawn
anim_pete_plant_burst:
                dc.w frame_pete_plant_burst_0
                fa_sound $4A
                fa_spawn 0, object_pete_plant_fish_1, 0, 0, 0, 0
                fa_spawn 0, object_pete_plant_fish_1, 0, 0, 0, 0
                fa_spawn 0, object_pete_plant_fish_2, 0, 0, 0, 0
                fa_spawn 0, object_pete_plant_fish_2, 0, 0, 0, 0
                fa_spawn 0, object_pete_plant_fish_2, 0, 0, 0, 0
                dc.w frame_pete_plant_burst_0
anim_pete_plant_stump:     dc.w frame_pete_plant_stump_0           ; DATA XREF: spawn_plant_dead+10   o
                fa_end
anim_pete_plant_hit:     dc.w frame_pete_plant_3           ; DATA XREF: fire_to_plant:start_pete_plant_hit   o
                fa_set_obj_b $47, $0
                dc.w frame_pete_plant_2
                fa_loop 5
anim_pete_plant_hit_loop:
                dc.w frame_pete_plant_hit_0
                dc.w frame_pete_plant_hit_0
                dc.w frame_pete_plant_hit_0
                dc.w frame_pete_plant_hit_1
                dc.w frame_pete_plant_hit_1
                dc.w frame_pete_plant_hit_1
                dc.w frame_pete_plant_hit_2
                dc.w frame_pete_plant_hit_2
                dc.w frame_pete_plant_hit_2
                dc.w frame_pete_plant_hit_3
                dc.w frame_pete_plant_hit_3
                dc.w frame_pete_plant_hit_3
                fa_next
                fa_goto anim_pete_plant_regrow
