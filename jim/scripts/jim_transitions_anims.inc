anim_jim_whip_standing:     dc.w frame_jim_idle_121           ; DATA XREF: handle_jim_whip_attack:handle_jim_whip_attack_use_anim_jim_whip_standing   o
                fa_set_b jim_state, $35
                dc.w frame_jim_idle_121
                dc.w frame_jim_idle_122
                dc.w frame_jim_idle_122
anim_jim_whip_standing_body:     dc.w frame_jim_whip_standing_1           ; DATA XREF: handle_jim_whip_attack+130   o
                dc.w frame_jim_whip_standing_1
                dc.w frame_jim_whip_standing_2
                fa_set_b whip_hitbox_active, $1
                dc.w frame_jim_whip_standing_3
                fa_set_b whip_hitbox_active, $1
                fa_sound $17
                fa_spawn 1, object_whip_air_fx, 79, -8, 0, 0
                dc.w frame_jim_whip_standing_4
                fa_set_b whip_hitbox_active, $1
                dc.w frame_jim_whip_standing_5
                fa_set_b whip_hitbox_active, $1
                dc.w frame_jim_whip_standing_5
                fa_set_b whip_hitbox_active, $1
                fa_set_b timer_whip_blocking, $1
                dc.w frame_jim_idle_132
                dc.w frame_jim_idle_132
                dc.w frame_jim_idle_133
                dc.w frame_jim_idle_133
                dc.w frame_jim_idle_134
                dc.w frame_jim_idle_134
                dc.w frame_jim_idle_135
                dc.w frame_jim_idle_135
                dc.w frame_jim_idle_136
                dc.w frame_jim_idle_136
                fa_jim_default_anim
anim_jim_whip_crouching:     dc.w frame_jim_whip_crouching_0           ; DATA XREF: start_jim_whip_crouching   o
                fa_set_b jim_state, $35
                dc.w frame_jim_whip_crouching_0
anim_jim_whip_crouching_body:     dc.w frame_jim_whip_crouching_1           ; DATA XREF: handle_jim_whip_attack+FA   o
                dc.w frame_jim_whip_crouching_1
                dc.w frame_jim_whip_crouching_2
                fa_set_b whip_hitbox_active, $1
                dc.w frame_jim_whip_crouching_3
                fa_set_b whip_hitbox_active, $1
                fa_spawn 1, object_whip_air_fx, 77, 50, 0, 0
                dc.w frame_jim_whip_crouching_4
                fa_set_b whip_hitbox_active, $1
                fa_sound $17
                dc.w frame_jim_whip_crouching_5
                fa_set_b whip_hitbox_active, $1
                dc.w frame_jim_whip_crouching_5
                fa_set_b whip_hitbox_active, $1
                fa_set_b timer_whip_blocking, $1
                dc.w frame_jim_whip_crouching_6
                dc.w frame_jim_whip_crouching_6
                dc.w frame_jim_whip_crouching_7
                dc.w frame_jim_whip_crouching_7
                dc.w frame_jim_whip_crouching_8
                dc.w frame_jim_whip_crouching_8
                dc.w frame_jim_whip_crouching_9
                dc.w frame_jim_whip_crouching_9
                dc.w frame_jim_whip_crouching_10
                dc.w frame_jim_whip_crouching_10
                fa_jim_default_anim
anim_jim_whip_diagonal_up:     dc.w frame_jim_idle_121           ; DATA XREF: start_jim_whip_diagonal_up   o
                fa_set_b jim_state, $35
                dc.w frame_jim_idle_121
                dc.w frame_jim_idle_122
                dc.w frame_jim_idle_122
anim_jim_whip_diagonal_up_body:     dc.w frame_jim_whip_diagonal_up_0           ; DATA XREF: select_jim_diagonal_up_whip+16   o
                dc.w frame_jim_whip_diagonal_up_0
                dc.w frame_jim_whip_diagonal_up_1
                dc.w frame_jim_whip_diagonal_up_1
                dc.w frame_jim_whip_diagonal_up_2
                fa_set_b whip_hitbox_active, $1
                dc.w frame_jim_whip_diagonal_up_3
                fa_set_b whip_hitbox_active, $1
                fa_sound $17
                fa_spawn 1, object_whip_air_fx, 75, -65, 0, 0
                dc.w frame_jim_whip_diagonal_up_4
                fa_set_b whip_hitbox_active, $1
                dc.w frame_jim_whip_diagonal_up_5
                fa_set_b whip_hitbox_active, $1
                fa_set_b timer_whip_blocking, $1
                dc.w frame_jim_whip_diagonal_up_5
                fa_set_b whip_hitbox_active, $1
                dc.w frame_jim_whip_diagonal_up_6
                fa_set_b whip_hitbox_active, $1
                dc.w frame_jim_whip_diagonal_up_6
                fa_set_b whip_hitbox_active, $1
                dc.w frame_jim_whip_diagonal_up_7
                dc.w frame_jim_whip_diagonal_up_7
                dc.w frame_jim_idle_134
                dc.w frame_jim_idle_134
                dc.w frame_jim_idle_135
                dc.w frame_jim_idle_135
                dc.w frame_jim_idle_136
                dc.w frame_jim_idle_136
                fa_jim_default_anim
anim_jim_whip_up:     dc.w frame_jim_idle_121           ; DATA XREF: start_jim_whip_up   o
                fa_set_b jim_state, $35
                dc.w frame_jim_idle_121
                dc.w frame_jim_idle_122
                dc.w frame_jim_idle_122
anim_jim_whip_up_body:     dc.w frame_jim_whip_up_0           ; DATA XREF: select_jim_upward_whip+1E   o
                dc.w frame_jim_whip_up_0
                dc.w frame_jim_whip_up_1
                dc.w frame_jim_whip_up_1
                dc.w frame_jim_whip_up_2
                fa_set_b whip_hitbox_active, $1
                dc.w frame_jim_whip_up_2
                fa_set_b whip_hitbox_active, $1
                dc.w frame_jim_whip_up_3
                fa_set_b whip_hitbox_active, $1
                dc.w frame_jim_whip_up_3
                fa_set_b whip_hitbox_active, $1
                fa_sound $17
                fa_spawn 1, object_whip_air_fx, 0, -96, 0, 0
                dc.w frame_jim_whip_up_4
                fa_set_b whip_hitbox_active, $1
                fa_set_b timer_whip_blocking, $1
                                        ; Сколько времени блокировать следующий удар кнутом, после конечного кадра удара вверх (чтение на 2492BC)
                dc.w frame_jim_whip_up_5
                dc.w frame_jim_whip_up_5
                dc.w frame_jim_whip_up_6
                dc.w frame_jim_whip_up_6
                dc.w frame_jim_whip_up_7
                dc.w frame_jim_whip_up_7
                dc.w frame_jim_whip_up_8
                dc.w frame_jim_whip_up_8
                dc.w frame_jim_idle_134
                dc.w frame_jim_idle_134
                dc.w frame_jim_idle_135
                dc.w frame_jim_idle_135
                dc.w frame_jim_idle_136
                dc.w frame_jim_idle_136
                fa_jim_default_anim
anim_jim_air_whip:     dc.w frame_jim_air_whip_0           ; DATA XREF: start_jim_air_whip+6   o
                fa_set_b jim_state, $D
                dc.w frame_jim_air_whip_0
                dc.w frame_jim_air_whip_1
                dc.w frame_jim_air_whip_1
                dc.w frame_jim_air_whip_2
                dc.w frame_jim_air_whip_3
                fa_set_b whip_hitbox_active, $1
                dc.w frame_jim_air_whip_4
                fa_set_b whip_hitbox_active, $1
                fa_sound $17
                dc.w frame_jim_air_whip_5
                fa_set_b whip_hitbox_active, $1
                dc.w frame_jim_air_whip_5
                fa_set_b whip_hitbox_active, $1
                dc.w frame_jim_air_whip_6
                fa_set_b whip_hitbox_active, $1
                dc.w frame_jim_air_whip_6
                fa_set_b whip_hitbox_active, $1
                dc.w frame_jim_air_whip_7
                fa_set_b whip_hitbox_active, $1
                fa_spawn 1, object_whip_air_fx, 84, -48, 0, 0
                dc.w frame_jim_air_whip_7
                fa_set_b whip_hitbox_active, $1
                dc.w frame_jim_air_whip_recovery_0
                fa_set_b whip_hitbox_active, $1
                dc.w frame_jim_air_whip_recovery_0
                fa_set_b whip_hitbox_active, $1
                fa_set_b timer_whip_blocking, $1
                dc.w frame_jim_air_whip_recovery_1
                dc.w frame_jim_air_whip_recovery_2
                dc.w frame_jim_air_whip_recovery_3
                dc.w frame_jim_air_whip_recovery_3
                dc.w frame_jim_air_whip_recovery_4
                dc.w frame_jim_air_whip_recovery_4
                fa_if_b FM_NE, is_chicken_boss_fight, $0, anim_jim_chicken_boss_start
                fa_goto anim_jim_falling_transition
