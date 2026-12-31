anim_jim_bungee_swing_start:     dc.w frame_jim_bungee_swing_0           ; DATA XREF: ROM:ropejump_swing_anims_down   o
                                        ; ROM:ropejump_swing_anims_up   o
                fa_end
anim_jim_bungee_swing_falling_loop:     dc.w frame_jim_bungee_swing_1           ; DATA XREF: ropejump_swing_anims_down+4   o
                fa_set_b rope_anim_index, $0
                dc.w frame_jim_bungee_swing_1
                dc.w frame_jim_bungee_swing_2
                fa_set_b rope_anim_index, $1
                dc.w frame_jim_bungee_swing_2
                dc.w frame_jim_bungee_swing_3
                fa_set_b rope_anim_index, $80
                dc.w frame_jim_bungee_swing_3
                dc.w frame_jim_bungee_swing_1
                fa_set_b rope_anim_index, $81
                dc.w frame_jim_bungee_swing_1
                dc.w frame_jim_bungee_swing_2
                fa_set_b rope_anim_index, $0
                dc.w frame_jim_bungee_swing_2
                dc.w frame_jim_bungee_swing_3
                fa_set_b rope_anim_index, $1
                dc.w frame_jim_bungee_swing_3
                dc.w frame_jim_bungee_swing_1
                fa_set_b rope_anim_index, $80
                dc.w frame_jim_bungee_swing_1
                dc.w frame_jim_bungee_swing_2
                fa_set_b rope_anim_index, $81
                dc.w frame_jim_bungee_swing_2
                dc.w frame_jim_bungee_swing_3
                fa_set_b rope_anim_index, $0
                dc.w frame_jim_bungee_swing_3
                dc.w frame_jim_bungee_swing_1
                fa_set_b rope_anim_index, $1
                dc.w frame_jim_bungee_swing_1
                dc.w frame_jim_bungee_swing_2
                fa_set_b rope_anim_index, $80
                dc.w frame_jim_bungee_swing_2
                dc.w frame_jim_bungee_swing_3
                fa_set_b rope_anim_index, $81
                dc.w frame_jim_bungee_swing_3
                fa_goto anim_jim_bungee_swing_falling_loop
anim_jim_bungee_swing_rising_loop:     dc.w frame_jim_bungee_swing_1           ; DATA XREF: ropejump_swing_anims_up+4   o
                                        ; anim_jim_bungee_swing_rising_loop+2A   o
                fa_set_b rope_anim_index, $6
                dc.w frame_jim_bungee_swing_1
                dc.w frame_jim_bungee_swing_2
                fa_set_b rope_anim_index, $7
                dc.w frame_jim_bungee_swing_2
                dc.w frame_jim_bungee_swing_3
                fa_set_b rope_anim_index, $8
                dc.w frame_jim_bungee_swing_3
                dc.w frame_jim_bungee_swing_1
                fa_set_b rope_anim_index, $9
                dc.w frame_jim_bungee_swing_1
                fa_goto anim_jim_bungee_swing_rising_loop
anim_jim_bungee_swing_falling_recover:     dc.w frame_jim_bungee_swing_4           ; DATA XREF: ropejump_swing_anims_down+8   o
                                        ; snot_check_jim_bungee_swing+1A   o
                fa_set_b rope_anim_index, $1
                dc.w frame_jim_bungee_swing_4
                dc.w frame_jim_bungee_swing_1
                fa_set_b rope_anim_index, $80
                dc.w frame_jim_bungee_swing_1
                dc.w frame_jim_bungee_swing_0
                fa_set_b rope_anim_index, $81
                dc.w frame_jim_bungee_swing_0
                fa_call jim_bungee_select_vertical_anim
anim_jim_bungee_swing_rising_recover:     dc.w frame_jim_bungee_swing_4           ; DATA XREF: ropejump_swing_anims_up+8   o
                                        ; snot_check_jim_bungee_swing+2C   o
                fa_set_b rope_anim_index, $7
                dc.w frame_jim_bungee_swing_4
                dc.w frame_jim_bungee_swing_1
                fa_set_b rope_anim_index, $8
                dc.w frame_jim_bungee_swing_1
                dc.w frame_jim_bungee_swing_0
                fa_set_b rope_anim_index, $9
                dc.w frame_jim_bungee_swing_0
                fa_call jim_bungee_select_vertical_anim
anim_jim_bungee_hit_rope_6_forward: dc.w frame_jim_bungee_hit_0           ; DATA XREF: ropejump_hit_from_right_anim:ropejump_hit_from_right_anim_use_anim_jim_bungee_hit_rope_6_forward   o
                fa_set_b ropejump_anim_locked, $0
                dc.w frame_jim_bungee_hit_1
                fa_set_b rope_anim_index, $6
                dc.w frame_jim_bungee_hit_2
                dc.w frame_jim_bungee_hit_3
                fa_set_b rope_anim_index, $7
                dc.w frame_jim_bungee_hit_4
                dc.w frame_jim_bungee_hit_5
                fa_set_b rope_anim_index, $8
                dc.w frame_jim_bungee_hit_6
anim_jim_bungee_hit_rope_6_forward_loop: dc.w frame_jim_bungee_hit_0           ; DATA XREF: ROM:001AF960   o
                fa_set_b rope_anim_index, $9
                dc.w frame_jim_bungee_hit_0
                dc.w frame_jim_bungee_hit_1
                dc.w frame_jim_bungee_hit_1
                dc.w frame_jim_bungee_hit_2
                fa_set_b rope_anim_index, $6
                dc.w frame_jim_bungee_hit_2
                dc.w frame_jim_bungee_hit_3
                dc.w frame_jim_bungee_hit_3
                fa_set_b rope_anim_index, $7
                dc.w frame_jim_bungee_hit_4
                dc.w frame_jim_bungee_hit_4
                dc.w frame_jim_bungee_hit_5
                dc.w frame_jim_bungee_hit_5
                fa_set_b rope_anim_index, $8
                dc.w frame_jim_bungee_hit_6
                dc.w frame_jim_bungee_hit_6
                fa_if_b FM_NE, invincibility_timer, $0, anim_jim_bungee_hit_rope_6_forward_loop
                fa_call jim_bungee_select_vertical_anim
anim_jim_bungee_hit_rope_6_reverse: dc.w frame_jim_bungee_hit_6           ; DATA XREF: ropejump_hit_from_right_anim+20   o
                fa_set_b ropejump_anim_locked, $0
                dc.w frame_jim_bungee_hit_5
                fa_set_b rope_anim_index, $6
                dc.w frame_jim_bungee_hit_4
                dc.w frame_jim_bungee_hit_3
                fa_set_b rope_anim_index, $7
                dc.w frame_jim_bungee_hit_2
                dc.w frame_jim_bungee_hit_1
                fa_set_b rope_anim_index, $8
                dc.w frame_jim_bungee_hit_0
anim_jim_bungee_hit_rope_6_reverse_loop: dc.w frame_jim_bungee_hit_6           ; DATA XREF: ROM:001AF9CA   o
                fa_set_b rope_anim_index, $9
                dc.w frame_jim_bungee_hit_6
                dc.w frame_jim_bungee_hit_5
                dc.w frame_jim_bungee_hit_5
                dc.w frame_jim_bungee_hit_4
                fa_set_b rope_anim_index, $6
                dc.w frame_jim_bungee_hit_4
                dc.w frame_jim_bungee_hit_3
                dc.w frame_jim_bungee_hit_3
                fa_set_b rope_anim_index, $7
                dc.w frame_jim_bungee_hit_2
                dc.w frame_jim_bungee_hit_2
                dc.w frame_jim_bungee_hit_1
                dc.w frame_jim_bungee_hit_1
                fa_set_b rope_anim_index, $8
                dc.w frame_jim_bungee_hit_0
                dc.w frame_jim_bungee_hit_0
                fa_if_b FM_NE, invincibility_timer, $0, anim_jim_bungee_hit_rope_6_reverse_loop
                fa_call jim_bungee_select_vertical_anim
anim_jim_bungee_hit_rope_0_forward: dc.w frame_jim_bungee_hit_0           ; DATA XREF: ropejump_hit_from_right_anim+32   o
                fa_set_b ropejump_anim_locked, $0
                dc.w frame_jim_bungee_hit_1
                fa_set_b rope_anim_index, $0
                dc.w frame_jim_bungee_hit_2
                dc.w frame_jim_bungee_hit_3
                fa_set_b rope_anim_index, $1
                dc.w frame_jim_bungee_hit_4
                dc.w frame_jim_bungee_hit_5
                fa_set_b rope_anim_index, $80
                dc.w frame_jim_bungee_hit_6
anim_jim_bungee_hit_rope_0_forward_loop: dc.w frame_jim_bungee_hit_0           ; DATA XREF: ROM:001AFA34   o
                fa_set_b rope_anim_index, $81
                dc.w frame_jim_bungee_hit_0
                dc.w frame_jim_bungee_hit_1
                dc.w frame_jim_bungee_hit_1
                dc.w frame_jim_bungee_hit_2
                fa_set_b rope_anim_index, $0
                dc.w frame_jim_bungee_hit_2
                dc.w frame_jim_bungee_hit_3
                dc.w frame_jim_bungee_hit_3
                fa_set_b rope_anim_index, $1
                dc.w frame_jim_bungee_hit_4
                dc.w frame_jim_bungee_hit_4
                dc.w frame_jim_bungee_hit_5
                dc.w frame_jim_bungee_hit_5
                fa_set_b rope_anim_index, $80
                dc.w frame_jim_bungee_hit_6
                dc.w frame_jim_bungee_hit_6
                fa_if_b FM_NE, invincibility_timer, $0, anim_jim_bungee_hit_rope_0_forward_loop
                fa_call jim_bungee_select_vertical_anim
anim_jim_bungee_hit_rope_0_reverse: dc.w frame_jim_bungee_hit_6           ; DATA XREF: ropejump_hit_from_right_anim:ropejump_hit_from_right_anim_use_anim_jim_bungee_hit_rope_0_reverse   o
                fa_set_b ropejump_anim_locked, $0
                dc.w frame_jim_bungee_hit_5
                fa_set_b rope_anim_index, $0
                dc.w frame_jim_bungee_hit_4
                dc.w frame_jim_bungee_hit_3
                fa_set_b rope_anim_index, $1
                dc.w frame_jim_bungee_hit_2
                dc.w frame_jim_bungee_hit_1
                fa_set_b rope_anim_index, $80
                dc.w frame_jim_bungee_hit_0
anim_jim_bungee_hit_rope_0_reverse_loop: dc.w frame_jim_bungee_hit_6           ; DATA XREF: ROM:001AFA9E   o
                fa_set_b rope_anim_index, $81
                dc.w frame_jim_bungee_hit_6
                dc.w frame_jim_bungee_hit_5
                dc.w frame_jim_bungee_hit_5
                dc.w frame_jim_bungee_hit_4
                fa_set_b rope_anim_index, $0
                dc.w frame_jim_bungee_hit_4
                dc.w frame_jim_bungee_hit_3
                dc.w frame_jim_bungee_hit_3
                fa_set_b rope_anim_index, $1
                dc.w frame_jim_bungee_hit_2
                dc.w frame_jim_bungee_hit_2
                dc.w frame_jim_bungee_hit_1
                dc.w frame_jim_bungee_hit_1
                fa_set_b rope_anim_index, $81
                dc.w frame_jim_bungee_hit_0
                dc.w frame_jim_bungee_hit_0
                fa_if_b FM_NE, invincibility_timer, $0, anim_jim_bungee_hit_rope_0_reverse_loop
                fa_call jim_bungee_select_vertical_anim
anim_jim_bungee_bottom_stretch:     dc.w frame_jim_bungee_bottom_stretch_0           ; DATA XREF: jim_bungee_set_bottom_anim+6   o
                fa_set_b ropejump_anim_locked, $FF
                fa_set_b rope_anim_index, $2
                dc.w frame_jim_bungee_bottom_stretch_0
                dc.w frame_jim_bungee_bottom_stretch_0
                dc.w frame_jim_bungee_bottom_stretch_0
                dc.w frame_jim_bungee_bottom_stretch_1
                fa_set_b rope_anim_index, $3
                dc.w frame_jim_bungee_bottom_stretch_1
                dc.w frame_jim_bungee_bottom_stretch_1
                dc.w frame_jim_bungee_bottom_stretch_1
                dc.w frame_jim_bungee_bottom_stretch_2
                fa_set_b rope_anim_index, $83
                dc.w frame_jim_bungee_bottom_stretch_2
                dc.w frame_jim_bungee_bottom_stretch_2
                dc.w frame_jim_bungee_bottom_stretch_2
                dc.w frame_jim_bungee_bottom_stretch_3
                fa_set_b rope_anim_index, $3
                dc.w frame_jim_bungee_bottom_stretch_3
                dc.w frame_jim_bungee_bottom_stretch_3
                dc.w frame_jim_bungee_bottom_stretch_3
                dc.w frame_jim_bungee_bottom_stretch_4
                fa_sound $59
                fa_set_b rope_anim_index, $83
                dc.w frame_jim_bungee_bottom_stretch_4
                dc.w frame_jim_bungee_bottom_stretch_4
                dc.w frame_jim_bungee_bottom_stretch_4
                dc.w frame_jim_bungee_bottom_stretch_5
                fa_set_b rope_anim_index, $3
                dc.w frame_jim_bungee_bottom_stretch_5
anim_jim_bungee_bottom_stretch_phase_5:     dc.w frame_jim_bungee_bottom_stretch_5           ; DATA XREF: ROM:001B3D32   o
                dc.w frame_jim_bungee_bottom_stretch_5
                dc.w frame_jim_bungee_bottom_stretch_6
                fa_set_b rope_anim_index, $83
                dc.w frame_jim_bungee_bottom_stretch_6
                dc.w frame_jim_bungee_bottom_stretch_6
                dc.w frame_jim_bungee_bottom_stretch_6
                dc.w frame_jim_bungee_bottom_stretch_7
                fa_set_b rope_anim_index, $3
                dc.w frame_jim_bungee_bottom_stretch_7
                dc.w frame_jim_bungee_bottom_stretch_7
                dc.w frame_jim_bungee_bottom_stretch_7
                dc.w frame_jim_bungee_bottom_stretch_8
                fa_set_b rope_anim_index, $83
                dc.w frame_jim_bungee_bottom_stretch_8
                dc.w frame_jim_bungee_bottom_stretch_8
                dc.w frame_jim_bungee_bottom_stretch_8
                dc.w frame_jim_bungee_bottom_stretch_9
                fa_set_b rope_anim_index, $3
                dc.w frame_jim_bungee_bottom_stretch_9
                dc.w frame_jim_bungee_bottom_stretch_9
                dc.w frame_jim_bungee_bottom_stretch_10
                fa_set_b rope_anim_index, $4
                dc.w frame_jim_bungee_bottom_stretch_10
                dc.w frame_jim_bungee_bottom_stretch_10
                dc.w frame_jim_bungee_bottom_stretch_11
                fa_set_b rope_anim_index, $5
                dc.w frame_jim_bungee_bottom_stretch_11
                dc.w frame_jim_bungee_bottom_stretch_11
                fa_set_b ropejump_anim_locked, $0
anim_jim_bungee_rising:     dc.w frame_jim_bungee_rising_0           ; DATA XREF: ROM:001AFB8A   o
                                        ; jim_bungee_select_vertical_anim:jim_bungee_select_vertical_anim_address_of_anim_jim_bungee_rising   o ...
                fa_set_b rope_anim_index, $6
                dc.w frame_jim_bungee_rising_0
                dc.w frame_jim_bungee_rising_0
                dc.w frame_jim_bungee_rising_1
                fa_set_b rope_anim_index, $7
                dc.w frame_jim_bungee_rising_1
                dc.w frame_jim_bungee_rising_1
                dc.w frame_jim_bungee_rising_2
                fa_set_b rope_anim_index, $8
                dc.w frame_jim_bungee_rising_2
                dc.w frame_jim_bungee_rising_2
                dc.w frame_jim_bungee_rising_3
                fa_set_b rope_anim_index, $9
                dc.w frame_jim_bungee_rising_3
                dc.w frame_jim_bungee_rising_3
                fa_goto anim_jim_bungee_rising
anim_jim_bungee_top:     dc.w frame_jim_bungee_top_0           ; DATA XREF: jim_bungee_set_top_anim   o
                fa_set_b ropejump_anim_locked, $FF
                fa_set_b rope_anim_index, $6
                dc.w frame_jim_bungee_top_0
                dc.w frame_jim_bungee_top_0
                dc.w frame_jim_bungee_top_0
                dc.w frame_jim_bungee_top_1
                fa_set_b rope_anim_index, $5
                dc.w frame_jim_bungee_top_1
                dc.w frame_jim_bungee_top_1
                dc.w frame_jim_bungee_top_1
                dc.w frame_jim_bungee_top_2
                fa_set_b rope_anim_index, $4
                dc.w frame_jim_bungee_top_2
                dc.w frame_jim_bungee_top_2
                dc.w frame_jim_bungee_top_2
                fa_set_b ropejump_anim_locked, $0
anim_jim_ropejumper:dc.w frame_jim_ropejumper_0       ; DATA XREF: ROM:001AFBF6   o
                                        ; scmd_0E_jim_default_anim+EA   o ...
                fa_set_b rope_anim_index, $0
                dc.w frame_jim_ropejumper_0
                dc.w frame_jim_ropejumper_0
                dc.w frame_jim_ropejumper_1
                fa_set_b rope_anim_index, $1
                dc.w frame_jim_ropejumper_1
                dc.w frame_jim_ropejumper_1
                dc.w frame_jim_ropejumper_2
                fa_set_b rope_anim_index, $80
                dc.w frame_jim_ropejumper_2
                dc.w frame_jim_ropejumper_2
                dc.w frame_jim_ropejumper_3
                fa_set_b rope_anim_index, $81
                dc.w frame_jim_ropejumper_3
                dc.w frame_jim_ropejumper_3
                fa_goto anim_jim_ropejumper
anim_jim_bungee_snapped:     dc.w frame_jim_bungee_hit_0           ; DATA XREF: ROM:001AFC30   o
                                        ; update_jim_bungee_health+9E   o
                fa_set_b rope_anim_index, $A
                dc.w frame_jim_bungee_hit_0
                dc.w frame_jim_bungee_hit_1
                dc.w frame_jim_bungee_hit_1
                fa_set_b rope_anim_index, $B
                dc.w frame_jim_bungee_hit_2
                dc.w frame_jim_bungee_hit_2
                dc.w frame_jim_bungee_hit_3
                dc.w frame_jim_bungee_hit_3
                fa_set_b rope_anim_index, $C
                dc.w frame_jim_bungee_hit_4
                dc.w frame_jim_bungee_hit_4
                dc.w frame_jim_bungee_hit_5
                fa_set_b rope_anim_index, $D
                dc.w frame_jim_bungee_hit_5
                dc.w frame_jim_bungee_hit_6
                dc.w frame_jim_bungee_hit_6
                fa_goto anim_jim_bungee_snapped
