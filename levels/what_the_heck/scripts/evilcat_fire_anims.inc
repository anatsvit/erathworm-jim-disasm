anim_fireburn_5:dc.w frame_none           ; DATA XREF: ROM:object_evilcat_moving_flame   o
                                        ; ROM:object_evilcat_delayed_flame   o
anim_evilcat_fire_emitter_loop:                            ; DATA XREF: ROM:001B3BAE   o
                fa_spawn 1, object_fireburn, 0, 0, anim_fireburn_4_alt, 0
                dc.w frame_none
                dc.w frame_none
                dc.w frame_none
                fa_goto anim_evilcat_fire_emitter_loop
anim_evilcat_pillar_0: dc.w frame_evilcat_pillar_0       ; DATA XREF: evilcat_pillar_damage_anims+10   o
                                        ; ROM:obj_evilcat_pillar   o
                fa_end
anim_evilcat_pillar_1: dc.w frame_evilcat_pillar_1           ; DATA XREF: evilcat_pillar_damage_anims+C   o
                fa_end
anim_evilcat_pillar_2: dc.w frame_evilcat_pillar_2           ; DATA XREF: evilcat_pillar_damage_anims+8   o
                fa_end
anim_evilcat_pillar_3: dc.w frame_evilcat_pillar_3           ; DATA XREF: evilcat_pillar_damage_anims+4   o
                fa_end
anim_evilcat_pillar_4: dc.w frame_evilcat_pillar_4           ; DATA XREF: ROM:evilcat_pillar_damage_anims   o
                fa_end
anim_evilcat_pillar_break: dc.w frame_evilcat_pillar_break_0           ; DATA XREF: update_evil_cat_health+1C   o
                fa_hold 4
                dc.w frame_evilcat_pillar_break_0
                fa_hold 5
                dc.w frame_evilcat_pillar_break_1
                dc.w frame_evilcat_pillar_break_2
                fa_end
anim_evilcat_defeat_fall:     dc.w frame_evilcat_0           ; DATA XREF: anim_evilcat_defeat_fall+6   o
                                        ; start_evil_cat_fall_on_defeat+8   o
                fa_if_obj_bit_clr $7, 4, anim_evilcat_defeat_fall
anim_evilcat_defeat_land:
                dc.w frame_evilcat_defeat_land_0
                dc.w frame_evilcat_defeat_land_1
                dc.w frame_evilcat_defeat_land_1
                dc.w frame_evilcat_defeat_land_0
                dc.w frame_evilcat_defeat_land_2
                dc.w frame_evilcat_defeat_land_2
anim_evilcat_escape_run_loop:     dc.w frame_evilcat_escape_run_0            ; DATA XREF: anim_evilcat_escape_run_loop+12   o
                dc.w frame_evilcat_escape_run_0
                dc.w frame_evilcat_escape_run_1
                dc.w frame_evilcat_escape_run_1
                dc.w frame_evilcat_escape_run_2
                dc.w frame_evilcat_escape_run_2
                dc.w frame_evilcat_escape_run_3
                dc.w frame_evilcat_escape_run_3
                fa_goto anim_evilcat_escape_run_loop
anim_evilcat_soul_fall_0:     dc.w frame_evilcat_soul_fall_a_0            ; DATA XREF: evilcat_soul_spawn_table+4   o
                fa_set_obj_l $A, evil_cat_soul_speed_4
                fa_hold 8
                dc.w frame_evilcat_soul_fall_a_0
                fa_set_obj_b $0, $47
anim_evilcat_soul_fall_0_loop:     dc.w frame_evilcat_soul_fall_a_1            ; DATA XREF: anim_evilcat_soul_fall_0_loop+A   o
                dc.w frame_evilcat_soul_fall_a_2
                dc.w frame_evilcat_soul_fall_a_3
                dc.w frame_evilcat_soul_fall_a_4
                fa_goto anim_evilcat_soul_fall_0_loop
anim_evilcat_soul_fall_1:     dc.w frame_evilcat_soul_fall_a_0            ; DATA XREF: evilcat_soul_spawn_table+C   o
                fa_set_obj_l $A, evil_cat_soul_speed_3
                fa_hold 8
                dc.w frame_evilcat_soul_fall_a_0
                fa_set_obj_b $0, $47
anim_evilcat_soul_fall_1_loop:     dc.w frame_evilcat_soul_fall_a_1            ; DATA XREF: anim_evilcat_soul_fall_1_loop+A   o
                dc.w frame_evilcat_soul_fall_a_2
                dc.w frame_evilcat_soul_fall_a_3
                dc.w frame_evilcat_soul_fall_a_4
                fa_goto anim_evilcat_soul_fall_1_loop
anim_evilcat_soul_fall_2:     dc.w frame_evilcat_soul_fall_b_0            ; DATA XREF: evilcat_soul_spawn_table+14   o
                fa_set_obj_l $A, evil_cat_soul_speed_2
                fa_hold 8
                dc.w frame_evilcat_soul_fall_b_0
                fa_set_obj_b $0, $47
anim_evilcat_soul_fall_2_loop:     dc.w frame_evilcat_soul_fall_b_1            ; DATA XREF: anim_evilcat_soul_fall_2_loop+A   o
                dc.w frame_evilcat_soul_fall_b_2
                dc.w frame_evilcat_soul_fall_b_3
                dc.w frame_evilcat_soul_fall_b_4
                fa_goto anim_evilcat_soul_fall_2_loop
anim_evilcat_soul_fall_3:     dc.w frame_evilcat_soul_fall_b_0            ; DATA XREF: evilcat_soul_spawn_table+1C   o
                fa_set_obj_l $A, evil_cat_soul_speed_1
                fa_hold 8
                dc.w frame_evilcat_soul_fall_b_0
                fa_set_obj_b $0, $47
anim_evilcat_soul_fall_3_loop:     dc.w frame_evilcat_soul_fall_b_1            ; DATA XREF: anim_evilcat_soul_fall_3_loop+A   o
                dc.w frame_evilcat_soul_fall_b_2
                dc.w frame_evilcat_soul_fall_b_3
                dc.w frame_evilcat_soul_fall_b_4
                fa_goto anim_evilcat_soul_fall_3_loop
anim_evilcat_soul_fall_4:     dc.w frame_evilcat_soul_fall_a_0            ; DATA XREF: evilcat_soul_spawn_table+24   o
                fa_set_obj_b $9, $FF
                fa_set_obj_l $A, evil_cat_soul_speed_1
                fa_hold 8
                dc.w frame_evilcat_soul_fall_a_0
                fa_set_obj_b $0, $47
anim_evilcat_soul_fall_4_loop:     dc.w frame_evilcat_soul_fall_a_1            ; DATA XREF: anim_evilcat_soul_fall_4_loop+A   o
                dc.w frame_evilcat_soul_fall_a_2
                dc.w frame_evilcat_soul_fall_a_3
                dc.w frame_evilcat_soul_fall_a_4
                fa_goto anim_evilcat_soul_fall_4_loop
anim_evilcat_soul_fall_5:     dc.w frame_evilcat_soul_fall_a_0            ; DATA XREF: evilcat_soul_spawn_table+2C   o
                fa_set_obj_b $9, $FF
                fa_set_obj_l $A, evil_cat_soul_speed_2
                fa_hold 8
                dc.w frame_evilcat_soul_fall_a_0
                fa_set_obj_b $0, $47
anim_evilcat_soul_fall_5_loop:     dc.w frame_evilcat_soul_fall_a_1            ; DATA XREF: anim_evilcat_soul_fall_5_loop+A   o
                dc.w frame_evilcat_soul_fall_a_2
                dc.w frame_evilcat_soul_fall_a_3
                dc.w frame_evilcat_soul_fall_a_4
                fa_goto anim_evilcat_soul_fall_5_loop
anim_evilcat_soul_fall_6:     dc.w frame_evilcat_soul_fall_b_0            ; DATA XREF: evilcat_soul_spawn_table+34   o
                fa_set_obj_b $9, $FF
                fa_set_obj_l $A, evil_cat_soul_speed_3
                fa_hold 8
                dc.w frame_evilcat_soul_fall_b_0
                fa_set_obj_b $0, $47
anim_evilcat_soul_fall_6_loop:     dc.w frame_evilcat_soul_fall_b_1            ; DATA XREF: anim_evilcat_soul_fall_6_loop+A   o
                dc.w frame_evilcat_soul_fall_b_2
                dc.w frame_evilcat_soul_fall_b_3
                dc.w frame_evilcat_soul_fall_b_4
                fa_goto anim_evilcat_soul_fall_6_loop
anim_evilcat_soul_fall_7:     dc.w frame_evilcat_soul_fall_b_0            ; DATA XREF: evilcat_soul_spawn_table+3C   o
                fa_set_obj_b $9, $FF
                fa_set_obj_l $A, evil_cat_soul_speed_4
                fa_hold 8
                dc.w frame_evilcat_soul_fall_b_0
                fa_set_obj_b $0, $47
anim_evilcat_soul_fall_7_loop:     dc.w frame_evilcat_soul_fall_b_1            ; DATA XREF: anim_evilcat_soul_fall_7_loop+A   o
                dc.w frame_evilcat_soul_fall_b_2
                dc.w frame_evilcat_soul_fall_b_3
                dc.w frame_evilcat_soul_fall_b_4
                fa_goto anim_evilcat_soul_fall_7_loop
anim_evilcat_soul_bounce:     dc.w frame_evilcat_soul_bounce_0            ; DATA XREF: evil_cat_soul_land+4   o
                                        ; anim_evilcat_soul_orbit_jim+34   o
                dc.w frame_evilcat_soul_bounce_0
                dc.w frame_evilcat_soul_bounce_0
                dc.w frame_evilcat_soul_bounce_1
anim_evilcat_soul_bounce_up:
                fa_set_obj_w $1A, $FB00
                fa_set_obj_b $6, $40
                fa_set_obj_l $A, evil_cat_soul_jump
                dc.w frame_evilcat_soul_bounce_1
                dc.w frame_evilcat_soul_bounce_2
                dc.w frame_evilcat_soul_bounce_2
                dc.w frame_evilcat_soul_bounce_3
                dc.w frame_evilcat_soul_bounce_3
                dc.w frame_evilcat_soul_bounce_4
                fa_end
anim_evilcat_soul_orbit_jim:     dc.w frame_evilcat_soul_orbit_jim_0           ; DATA XREF: collision_with_evil_cat_soul+14   o
                fa_loop 3
                dc.w frame_evilcat_soul_orbit_jim_0
                fa_set_obj_b $3C, $80
                dc.w frame_evilcat_soul_orbit_jim_1
                fa_set_obj_b $3C, $0
                dc.w frame_evilcat_soul_orbit_jim_2
                dc.w frame_evilcat_soul_orbit_jim_3
                dc.w frame_evilcat_soul_orbit_jim_4
                fa_set_obj_b $3C, $80
                dc.w frame_evilcat_soul_orbit_jim_5
                fa_next
                fa_set_obj_b $3C, $0
                fa_set_obj_l $42, 0
                fa_goto anim_evilcat_soul_bounce
