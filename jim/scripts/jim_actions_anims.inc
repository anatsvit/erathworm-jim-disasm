anim_jim_death:     dc.w frame_jim_hit_recovery_2           ; DATA XREF: handle_jim_death_and_respawn+96   o
                dc.w frame_jim_hit_recovery_3
                dc.w frame_jim_hit_recovery_3
                dc.w frame_jim_hit_recovery_4
                dc.w frame_jim_hit_recovery_4
                dc.w frame_jim_hit_recovery_5
                fa_set_b jim_state, $3F
                dc.w frame_jim_hit_recovery_5
                dc.w frame_jim_hit_recovery_6
                dc.w frame_jim_hit_recovery_6
                dc.w frame_jim_hit_recovery_7
                dc.w frame_jim_hit_recovery_7
anim_jim_death_bomb:
                dc.w frame_jim_death_bomb_0
                dc.w frame_jim_death_bomb_0
                fa_spawn 0, object_sparks, 0, 0, 0, 0
                dc.w frame_jim_death_bomb_1
                dc.w frame_jim_death_bomb_1
                dc.w frame_jim_death_bomb_2
                dc.w frame_jim_death_bomb_2
                fa_sound $30
                dc.w frame_jim_death_bomb_3
                dc.w frame_jim_death_bomb_3
                dc.w frame_jim_death_bomb_4
                dc.w frame_jim_death_bomb_4
                dc.w frame_jim_death_bomb_5
                dc.w frame_jim_death_bomb_5
                fa_sound $30
                dc.w frame_jim_death_bomb_6
                dc.w frame_jim_death_bomb_6
                dc.w frame_jim_death_bomb_7
                dc.w frame_jim_death_bomb_7
                dc.w frame_jim_death_bomb_8
                dc.w frame_jim_death_bomb_8
                fa_sound $30
                dc.w frame_jim_death_bomb_9
                dc.w frame_jim_death_bomb_9
                dc.w frame_jim_death_bomb_10
                dc.w frame_jim_death_bomb_10
                dc.w frame_jim_death_bomb_10
                fa_sound $3B
                dc.w frame_jim_death_bomb_11
                dc.w frame_jim_death_bomb_11
                dc.w frame_jim_death_bomb_11
                fa_sound $30
                dc.w frame_jim_death_bomb_12
                dc.w frame_jim_death_bomb_12
                dc.w frame_jim_death_bomb_12
                dc.w frame_jim_death_bomb_12
                dc.w frame_jim_death_bomb_12
anim_jim_death_explosion:
                dc.w frame_jim_death_explosion_0
                dc.w frame_jim_death_explosion_0
                fa_spawn 0, object_explosion, 0, 0, 0, 0
                dc.w frame_jim_death_explosion_1
                fa_sound $48
                dc.w frame_jim_death_explosion_1
                dc.w frame_jim_death_explosion_1
                dc.w frame_jim_death_explosion_2
                dc.w frame_jim_death_explosion_3
                dc.w frame_jim_death_explosion_3
                dc.w frame_jim_death_explosion_4
                dc.w frame_jim_death_explosion_4
                dc.w frame_jim_death_explosion_5
                dc.w frame_jim_death_explosion_5
                dc.w frame_jim_death_explosion_6
                dc.w frame_jim_death_explosion_6
                dc.w frame_jim_death_explosion_7
                dc.w frame_jim_death_explosion_7
                dc.w frame_jim_death_explosion_8
                dc.w frame_jim_death_explosion_8
                dc.w frame_jim_death_explosion_9
                dc.w frame_jim_death_explosion_9
anim_jim_death_aftermath:
                fa_hold 14
                dc.w frame_jim_death_aftermath_0
                dc.w frame_jim_death_aftermath_1
                dc.w frame_jim_death_aftermath_2
                dc.w frame_jim_death_aftermath_1
                dc.w frame_jim_death_aftermath_0
                dc.w frame_jim_death_aftermath_0
                dc.w frame_jim_death_aftermath_0
                dc.w frame_jim_death_aftermath_1
                dc.w frame_jim_death_aftermath_2
                dc.w frame_jim_death_aftermath_2
                dc.w frame_jim_death_aftermath_2
                dc.w frame_jim_death_aftermath_1
                fa_hold 10
                dc.w frame_jim_death_aftermath_0
                dc.w frame_jim_death_aftermath_3
                dc.w frame_jim_death_aftermath_3
                dc.w frame_jim_death_aftermath_4
                dc.w frame_jim_death_aftermath_4
                dc.w frame_jim_death_aftermath_5
                dc.w frame_jim_death_aftermath_5
                dc.w frame_jim_death_aftermath_6
                dc.w frame_jim_death_aftermath_6
                dc.w frame_jim_death_aftermath_7
                dc.w frame_jim_death_aftermath_7
                dc.w frame_jim_death_aftermath_8
                dc.w frame_jim_death_aftermath_8
anim_jim_death_end:
                fa_set_b jim_death_anim_done, $1
                fa_end
anim_jim_level_start:     dc.w frame_jim_level_start_0           ; DATA XREF: set_jim_level_start_anim+88   o
                fa_set_b jim_state, $33
                dc.w frame_jim_level_start_0
                dc.w frame_jim_level_start_1
                dc.w frame_jim_level_start_1
                dc.w frame_jim_level_start_2
                dc.w frame_jim_level_start_2
                dc.w frame_jim_level_start_3
                dc.w frame_jim_level_start_3
                dc.w frame_jim_level_start_4
                dc.w frame_jim_level_start_4
                dc.w frame_jim_level_start_5
                dc.w frame_jim_level_start_5
anim_jim_idle:  dc.w frame_jim_level_start_0           ; DATA XREF: scmd_0E_jim_default_anim+14   o
                                        ; scmd_0E_jim_default_anim:scmd_0e_jim_default_anim_address_of_anim_jim_idle   o ...
anim_jim_idle_breathe_start:
                fa_loop 3
                fa_set_b jim_state, $4
                fa_hold 2
                                        ; DATA XREF: ROM:001AE128   o
                dc.w frame_jim_level_start_0
                fa_hold 2
                dc.w frame_jim_level_start_1
                fa_hold 2
                dc.w frame_jim_level_start_2
                fa_hold 2
                dc.w frame_jim_level_start_3
                fa_hold 2
                dc.w frame_jim_level_start_4
                fa_hold 2
                dc.w frame_jim_level_start_5
                fa_next
anim_jim_idle_breathe_loop:                            ; DATA XREF: ROM:001AE0E8   o
                fa_hold 2
                dc.w frame_jim_level_start_0
                fa_hold 2
                dc.w frame_jim_level_start_1
                fa_hold 2
                dc.w frame_jim_level_start_2
                fa_hold 2
                dc.w frame_jim_level_start_3
                fa_hold 2
                dc.w frame_jim_level_start_4
                fa_hold 2
                dc.w frame_jim_level_start_5
                fa_rand_goto 204, anim_jim_idle_breathe_loop
                fa_hold 2
                dc.w frame_jim_level_start_0
                fa_if_b FM_NE, jim_ride_obj_id, $0, anim_jim_idle_breathe_restart
                fa_rand_goto 104, anim_jim_idle_choose_variant
                fa_rand_goto 104, anim_jim_idle_variant_83
                fa_rand_goto 104, anim_jim_idle_random
                fa_rand_goto 94, anim_jim_idle_variant_121
anim_jim_idle_breathe_restart:                            ; DATA XREF: ROM:001AE0F6   o
                fa_hold 1
                dc.w frame_jim_level_start_1
                fa_hold 2
                dc.w frame_jim_level_start_2
                fa_hold 3
                dc.w frame_jim_level_start_3
                fa_hold 2
                dc.w frame_jim_level_start_4
                fa_hold 3
                dc.w frame_jim_level_start_5
                fa_goto anim_jim_idle_breathe_start
anim_jim_idle_choose_variant: dc.w frame_jim_idle_10           ; DATA XREF: ROM:001AE0FC   o
                dc.w frame_jim_idle_11
                dc.w frame_jim_idle_11
                dc.w frame_jim_idle_11
                dc.w frame_jim_idle_11
                fa_rand_goto 104, anim_jim_idle_variant_78
                dc.w frame_jim_idle_12
                dc.w frame_jim_idle_12
                dc.w frame_jim_idle_12
                dc.w frame_jim_idle_13
                dc.w frame_jim_idle_13
                fa_rand_goto 124, anim_jim_idle_fire_plasma
                dc.w frame_jim_idle_14
                dc.w frame_jim_idle_14
                dc.w frame_jim_idle_15
                fa_rand_goto 104, anim_jim_idle_variant_24
                fa_rand_goto 114, anim_jim_idle_variant_62
anim_jim_idle_return_pose: dc.w frame_jim_idle_16           ; DATA XREF: ROM:001AE2E0   o
                dc.w frame_jim_idle_16
                dc.w frame_jim_idle_17
                dc.w frame_jim_idle_17
                dc.w frame_jim_idle_17
                dc.w frame_jim_idle_18
                dc.w frame_jim_idle_19
                dc.w frame_jim_idle_20
                dc.w frame_jim_idle_21
                dc.w frame_jim_idle_22
                dc.w frame_jim_idle_12
                dc.w frame_jim_idle_12
                dc.w frame_jim_idle_12
                dc.w frame_jim_idle_13
                dc.w frame_jim_idle_13
                dc.w frame_jim_idle_23
                dc.w frame_jim_idle_23
                dc.w frame_jim_idle_11
                dc.w frame_jim_idle_11
                dc.w frame_jim_idle_10
                fa_jim_default_anim
anim_jim_idle_variant_24: dc.w frame_jim_idle_24           ; DATA XREF: ROM:001AE154   o
                dc.w frame_jim_idle_25
                dc.w frame_jim_idle_25
                dc.w frame_jim_idle_26
                dc.w frame_jim_idle_26
                dc.w frame_jim_idle_27
                dc.w frame_jim_idle_27
                dc.w frame_jim_idle_28
                dc.w frame_jim_idle_28
                dc.w frame_jim_idle_29
                dc.w frame_jim_idle_29
                dc.w frame_jim_idle_30
                dc.w frame_jim_idle_31
                dc.w frame_jim_idle_31
                dc.w frame_jim_idle_31
                dc.w frame_jim_idle_32
                dc.w frame_jim_idle_32
                dc.w frame_jim_idle_33
                dc.w frame_jim_idle_33
                dc.w frame_jim_idle_33
                dc.w frame_jim_idle_34
                dc.w frame_jim_idle_34
                dc.w frame_jim_idle_35
                dc.w frame_jim_idle_36
                dc.w frame_jim_idle_11
                fa_jim_default_anim
anim_jim_idle_fire_plasma: dc.w frame_jim_idle_23           ; DATA XREF: ROM:001AE148   o
                dc.w frame_jim_idle_23
                dc.w frame_jim_idle_14
                dc.w frame_jim_idle_14
                dc.w frame_jim_idle_15
                dc.w frame_jim_idle_15
                dc.w frame_jim_idle_16
                dc.w frame_jim_idle_16
                dc.w frame_jim_idle_17
                dc.w frame_jim_idle_17
                dc.w frame_jim_idle_18
                dc.w frame_jim_idle_18
                dc.w frame_jim_idle_19
                dc.w frame_jim_idle_19
                dc.w frame_jim_idle_20
                dc.w frame_jim_idle_20
                dc.w frame_jim_idle_21
                dc.w frame_jim_idle_21
                dc.w frame_jim_idle_22
                dc.w frame_jim_idle_22
                dc.w frame_jim_idle_12
                dc.w frame_jim_idle_12
                dc.w frame_jim_idle_12
                dc.w frame_jim_idle_13
                dc.w frame_jim_idle_13
                dc.w frame_jim_idle_37
                dc.w frame_jim_idle_37
                dc.w frame_jim_idle_37
                dc.w frame_jim_idle_37
                dc.w frame_jim_idle_38
                dc.w frame_jim_idle_38
                dc.w frame_jim_idle_38
                fa_spawn 3, object_plasma_shot, -78, -27, anim_jim_idle_plasma_shot, 0
                dc.w frame_jim_idle_39
                dc.w frame_jim_idle_39
                dc.w frame_jim_idle_39
                dc.w frame_jim_idle_40
                dc.w frame_jim_idle_40
                dc.w frame_jim_idle_41
                dc.w frame_jim_idle_41
                dc.w frame_jim_idle_42
                dc.w frame_jim_idle_42
                dc.w frame_jim_idle_42
                dc.w frame_jim_idle_42
                dc.w frame_jim_idle_42
                dc.w frame_jim_idle_43
                dc.w frame_jim_idle_44
                dc.w frame_jim_idle_45
                dc.w frame_jim_idle_45
                dc.w frame_jim_idle_44
                dc.w frame_jim_idle_43
                fa_hold 9
                dc.w frame_jim_idle_42
                dc.w frame_jim_idle_46
                fa_rand_goto 74, anim_jim_idle_fire_plasma_finish
                dc.w frame_jim_idle_47
                dc.w frame_jim_idle_48
                dc.w frame_jim_idle_49
                dc.w frame_jim_idle_50
                dc.w frame_jim_idle_50
                dc.w frame_jim_idle_49
                dc.w frame_jim_idle_48
                dc.w frame_jim_idle_47
                fa_hold 9
                dc.w frame_jim_idle_48
                dc.w frame_jim_idle_51
                dc.w frame_jim_idle_51
                dc.w frame_jim_idle_51
                dc.w frame_jim_idle_52
                dc.w frame_jim_idle_52
                dc.w frame_jim_idle_53
                dc.w frame_jim_idle_54
                dc.w frame_jim_idle_54
                dc.w frame_jim_idle_55
                dc.w frame_jim_idle_55
                dc.w frame_jim_idle_55
                fa_hold 4
                dc.w frame_jim_idle_54
anim_jim_idle_fire_plasma_finish:                            ; DATA XREF: ROM:001AE238   o
                fa_loop 4
                dc.w frame_jim_idle_56
                dc.w frame_jim_idle_57
                dc.w frame_jim_idle_58
                dc.w frame_jim_idle_59
                dc.w frame_jim_idle_60
                dc.w frame_jim_idle_61
                fa_next
                dc.w frame_jim_idle_10
                fa_jim_default_anim
anim_jim_idle_variant_62: dc.w frame_jim_idle_62           ; DATA XREF: ROM:001AE15A   o
                dc.w frame_jim_idle_62
                dc.w frame_jim_idle_62
                dc.w frame_jim_idle_63
                dc.w frame_jim_idle_64
                dc.w frame_jim_idle_65
                dc.w frame_jim_idle_66
                dc.w frame_jim_idle_67
                fa_sound $27
                dc.w frame_jim_idle_68
                dc.w frame_jim_idle_68
                dc.w frame_jim_idle_68
                dc.w frame_jim_idle_69
                dc.w frame_jim_idle_70
                dc.w frame_jim_idle_70
                dc.w frame_jim_idle_71
                dc.w frame_jim_idle_71
                dc.w frame_jim_idle_71
                dc.w frame_jim_idle_72
                fa_loop 4
                dc.w frame_jim_idle_73
                dc.w frame_jim_idle_74
                dc.w frame_jim_idle_74
                dc.w frame_jim_idle_75
                dc.w frame_jim_idle_75
                dc.w frame_jim_idle_75
                dc.w frame_jim_idle_74
                dc.w frame_jim_idle_74
                dc.w frame_jim_idle_73
                dc.w frame_jim_idle_76
                dc.w frame_jim_idle_76
                dc.w frame_jim_idle_77
                dc.w frame_jim_idle_77
                dc.w frame_jim_idle_77
                dc.w frame_jim_idle_76
                dc.w frame_jim_idle_76
                fa_next
                dc.w frame_jim_idle_10
                fa_jim_default_anim
anim_jim_idle_variant_78: dc.w frame_jim_idle_78           ; DATA XREF: ROM:001AE138   o
                dc.w frame_jim_idle_78
                fa_gosub anim_jim_idle_repeat_79_82
                dc.w frame_jim_idle_12
                dc.w frame_jim_idle_13
                dc.w frame_jim_idle_14
                dc.w frame_jim_idle_15
                fa_goto anim_jim_idle_return_pose
anim_jim_idle_repeat_79_82: dc.w frame_jim_idle_79           ; DATA XREF: ROM:001AE2D2   o
                dc.w frame_jim_idle_79
                dc.w frame_jim_idle_79
                dc.w frame_jim_idle_80
                dc.w frame_jim_idle_80
                dc.w frame_jim_idle_80
                dc.w frame_jim_idle_81
                dc.w frame_jim_idle_81
                dc.w frame_jim_idle_81
                dc.w frame_jim_idle_82
                dc.w frame_jim_idle_82
                dc.w frame_jim_idle_82
                dc.w frame_jim_idle_79
                dc.w frame_jim_idle_79
                dc.w frame_jim_idle_80
                dc.w frame_jim_idle_80
                dc.w frame_jim_idle_80
                dc.w frame_jim_idle_81
                dc.w frame_jim_idle_81
                dc.w frame_jim_idle_82
                dc.w frame_jim_idle_82
                dc.w frame_jim_idle_82
                dc.w frame_jim_idle_79
                dc.w frame_jim_idle_79
                dc.w frame_jim_idle_80
                dc.w frame_jim_idle_80
                dc.w frame_jim_idle_81
                dc.w frame_jim_idle_81
                dc.w frame_jim_idle_82
                dc.w frame_jim_idle_82
                dc.w frame_jim_idle_79
                dc.w frame_jim_idle_80
                dc.w frame_jim_idle_80
                dc.w frame_jim_idle_81
                dc.w frame_jim_idle_82
                dc.w frame_jim_idle_82
                fa_loop 3
                dc.w frame_jim_idle_79
                dc.w frame_jim_idle_80
                dc.w frame_jim_idle_81
                dc.w frame_jim_idle_82
                fa_next
                dc.w frame_jim_idle_79
                dc.w frame_jim_idle_80
                dc.w frame_jim_idle_80
                dc.w frame_jim_idle_81
                dc.w frame_jim_idle_82
                dc.w frame_jim_idle_82
                dc.w frame_jim_idle_79
                dc.w frame_jim_idle_79
                dc.w frame_jim_idle_80
                dc.w frame_jim_idle_80
                dc.w frame_jim_idle_81
                dc.w frame_jim_idle_81
                dc.w frame_jim_idle_82
                dc.w frame_jim_idle_82
                dc.w frame_jim_idle_79
                dc.w frame_jim_idle_79
                dc.w frame_jim_idle_80
                dc.w frame_jim_idle_80
                dc.w frame_jim_idle_80
                dc.w frame_jim_idle_81
                dc.w frame_jim_idle_81
                dc.w frame_jim_idle_82
                dc.w frame_jim_idle_82
                dc.w frame_jim_idle_82
                dc.w frame_jim_idle_79
                dc.w frame_jim_idle_79
                dc.w frame_jim_idle_79
                dc.w frame_jim_idle_80
                dc.w frame_jim_idle_80
                dc.w frame_jim_idle_80
                dc.w frame_jim_idle_81
                dc.w frame_jim_idle_81
                dc.w frame_jim_idle_81
                dc.w frame_jim_idle_82
                dc.w frame_jim_idle_82
                dc.w frame_jim_idle_82
                fa_return
anim_jim_idle_variant_83: dc.w frame_jim_idle_83           ; DATA XREF: ROM:001AE102   o
                dc.w frame_jim_idle_83
                dc.w frame_jim_idle_83
                dc.w frame_jim_idle_84
                dc.w frame_jim_idle_84
                dc.w frame_jim_idle_85
                dc.w frame_jim_idle_85
                dc.w frame_jim_idle_86
                dc.w frame_jim_idle_86
                dc.w frame_jim_idle_87
                dc.w frame_jim_idle_88
                dc.w frame_jim_idle_88
                fa_sound $59
                fa_loop 3
                dc.w frame_jim_idle_89
                dc.w frame_jim_idle_89
                dc.w frame_jim_idle_90
                dc.w frame_jim_idle_90
                fa_next
                fa_rand_goto 154, anim_jim_idle_variant_83_alt
                fa_loop 3
                dc.w frame_jim_idle_89
                dc.w frame_jim_idle_90
                fa_next
                dc.w frame_jim_idle_89
                dc.w frame_jim_idle_91
                dc.w frame_jim_idle_91
                fa_sound $6D
                dc.w frame_jim_idle_92
                dc.w frame_jim_idle_92
                dc.w frame_jim_idle_93
                dc.w frame_jim_idle_93
                fa_hold 23
                dc.w frame_jim_idle_94
                dc.w frame_jim_idle_95
                dc.w frame_jim_idle_95
                dc.w frame_jim_idle_96
                dc.w frame_jim_idle_96
                fa_hold 2
                dc.w frame_jim_idle_95
                fa_hold 4
                dc.w frame_jim_idle_94
                dc.w frame_jim_idle_95
                dc.w frame_jim_idle_96
                dc.w frame_jim_idle_96
                dc.w frame_jim_idle_95
                dc.w frame_jim_idle_95
                fa_hold 14
                dc.w frame_jim_idle_94
                dc.w frame_jim_idle_93
                dc.w frame_jim_idle_93
                dc.w frame_jim_idle_91
                fa_jim_default_anim
anim_jim_idle_variant_83_alt: dc.w frame_jim_idle_89           ; DATA XREF: ROM:001AE3AA   o
                dc.w frame_jim_idle_89
                dc.w frame_jim_idle_90
                dc.w frame_jim_idle_90
                dc.w frame_jim_idle_89
                dc.w frame_jim_idle_89
                dc.w frame_jim_idle_97
                dc.w frame_jim_idle_97
                dc.w frame_jim_idle_98
                dc.w frame_jim_idle_98
                dc.w frame_jim_idle_99
                dc.w frame_jim_idle_99
                dc.w frame_jim_idle_100
                dc.w frame_jim_idle_100
                dc.w frame_jim_idle_101
                dc.w frame_jim_idle_101
                dc.w frame_jim_idle_100
                dc.w frame_jim_idle_100
                fa_hold 10
                dc.w frame_jim_idle_101
                dc.w frame_jim_idle_102
                dc.w frame_jim_idle_102
                fa_hold 11
                dc.w frame_jim_idle_103
                dc.w frame_jim_idle_104
                dc.w frame_jim_idle_104
                fa_sound $6D
                fa_loop 2
                dc.w frame_jim_idle_105
                dc.w frame_jim_idle_106
                dc.w frame_jim_idle_107
                dc.w frame_jim_idle_108
                dc.w frame_jim_idle_109
                fa_next
                dc.w frame_jim_idle_105
                dc.w frame_jim_idle_110
                dc.w frame_jim_idle_110
                dc.w frame_jim_idle_111
                dc.w frame_jim_idle_112
                dc.w frame_jim_idle_112
                fa_hold 17
                dc.w frame_jim_idle_113
                dc.w frame_jim_idle_114
                dc.w frame_jim_idle_114
                dc.w frame_jim_idle_115
                dc.w frame_jim_idle_116
                dc.w frame_jim_idle_116
                dc.w frame_jim_idle_117
                dc.w frame_jim_idle_117
                dc.w frame_jim_idle_118
                dc.w frame_jim_idle_118
                dc.w frame_jim_idle_118
                dc.w frame_jim_idle_119
                dc.w frame_jim_idle_119
                dc.w frame_jim_idle_120
                dc.w frame_jim_idle_120
                fa_jim_default_anim
                dc.w frame_jim_idle_89
                dc.w frame_jim_idle_89
                dc.w frame_jim_idle_90
                dc.w frame_jim_idle_90
                dc.w frame_jim_idle_89
                dc.w frame_jim_idle_89
                dc.w frame_jim_idle_97
                dc.w frame_jim_idle_97
                dc.w frame_jim_idle_98
                dc.w frame_jim_idle_98
                dc.w frame_jim_idle_99
                dc.w frame_jim_idle_99
                dc.w frame_jim_idle_100
                dc.w frame_jim_idle_100
                dc.w frame_jim_idle_101
                dc.w frame_jim_idle_101
                dc.w frame_jim_idle_100
                dc.w frame_jim_idle_100
                fa_hold 10
                dc.w frame_jim_idle_101
                dc.w frame_jim_idle_102
                dc.w frame_jim_idle_102
                fa_hold 11
                dc.w frame_jim_idle_103
                dc.w frame_jim_idle_104
                dc.w frame_jim_idle_104
                fa_loop 2
                dc.w frame_jim_idle_105
                dc.w frame_jim_idle_106
                dc.w frame_jim_idle_107
                dc.w frame_jim_idle_108
                dc.w frame_jim_idle_109
                fa_next
                dc.w frame_jim_idle_105
                dc.w frame_jim_idle_110
                dc.w frame_jim_idle_110
                dc.w frame_jim_idle_111
                dc.w frame_jim_idle_112
                dc.w frame_jim_idle_112
                fa_hold 17
                dc.w frame_jim_idle_113
                dc.w frame_jim_idle_114
                dc.w frame_jim_idle_114
                dc.w frame_jim_idle_115
                dc.w frame_jim_idle_116
                dc.w frame_jim_idle_116
                dc.w frame_jim_idle_117
                dc.w frame_jim_idle_117
                dc.w frame_jim_idle_118
                dc.w frame_jim_idle_118
                dc.w frame_jim_idle_118
                dc.w frame_jim_idle_119
                dc.w frame_jim_idle_119
                dc.w frame_jim_idle_120
                dc.w frame_jim_idle_120
                fa_jim_default_anim
anim_jim_idle_variant_121: dc.w frame_jim_idle_121           ; DATA XREF: ROM:001AE10E   o
                dc.w frame_jim_idle_121
                dc.w frame_jim_idle_122
                dc.w frame_jim_idle_122
                dc.w frame_jim_idle_123
                dc.w frame_jim_idle_123
                fa_loop 3
                dc.w frame_jim_idle_124
                dc.w frame_jim_idle_124
                dc.w frame_jim_idle_124
                dc.w frame_jim_idle_125
                dc.w frame_jim_idle_125
                dc.w frame_jim_idle_125
                dc.w frame_jim_idle_126
                dc.w frame_jim_idle_126
                dc.w frame_jim_idle_127
                dc.w frame_jim_idle_127
                dc.w frame_jim_idle_127
                dc.w frame_jim_idle_128
                dc.w frame_jim_idle_128
                dc.w frame_jim_idle_128
                dc.w frame_jim_idle_129
                dc.w frame_jim_idle_129
                dc.w frame_jim_idle_129
                dc.w frame_jim_idle_130
                dc.w frame_jim_idle_130
                dc.w frame_jim_idle_130
                dc.w frame_jim_idle_131
                dc.w frame_jim_idle_131
                dc.w frame_jim_idle_131
                fa_next
                dc.w frame_jim_idle_124
                dc.w frame_jim_idle_124
                dc.w frame_jim_idle_124
                dc.w frame_jim_idle_125
                dc.w frame_jim_idle_125
                dc.w frame_jim_idle_125
                dc.w frame_jim_idle_126
                dc.w frame_jim_idle_126
                dc.w frame_jim_idle_127
                dc.w frame_jim_idle_127
                dc.w frame_jim_idle_127
                dc.w frame_jim_idle_128
                dc.w frame_jim_idle_128
                dc.w frame_jim_idle_128
                dc.w frame_jim_idle_129
                dc.w frame_jim_idle_129
                dc.w frame_jim_idle_129
                dc.w frame_jim_idle_130
                dc.w frame_jim_idle_130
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
                dc.w frame_jim_run_0
                fa_set_b jim_state, $34
                fa_jim_default_anim
anim_jim_run:     dc.w frame_jim_run_start_0           ; DATA XREF: scmd_0E_jim_default_anim+A0   o
                                        ; jim_walk:jim_walk_use_anim_jim_run   o
                fa_set_b jim_state, $8
                dc.w frame_jim_run_start_0
                dc.w frame_jim_run_start_1
                dc.w frame_jim_run_start_1
                dc.w frame_jim_run_start_2
                dc.w frame_jim_run_start_2
anim_jim_run_loop:     dc.w frame_jim_run_0           ; DATA XREF: anim_jim_run_loop_tail+6   o
                fa_set_b jim_state, $8
                dc.w frame_jim_run_0
                dc.w frame_jim_run_1
                fa_spawn 2, object_dust, -4, 16, 0, 0
                dc.w frame_jim_run_1
                dc.w frame_jim_run_2
                dc.w frame_jim_run_3
                dc.w frame_jim_run_4
                dc.w frame_jim_run_4
                dc.w frame_jim_run_5
                dc.w frame_jim_run_5
                dc.w frame_jim_run_6
                dc.w frame_jim_run_6
                dc.w frame_jim_run_7
                dc.w frame_jim_run_7
                dc.w frame_jim_run_8
                fa_spawn 2, object_dust, -4, 16, 0, 0
                dc.w frame_jim_run_8
                dc.w frame_jim_run_9
                dc.w frame_jim_run_10
                dc.w frame_jim_run_11
                dc.w frame_jim_run_11
                dc.w frame_jim_run_12
                dc.w frame_jim_run_12
anim_jim_run_loop_tail:     dc.w frame_jim_run_13           ; DATA XREF: anim_jim_land_moving+12   o
                                        ; anim_jim_land_moving_on_object+E   o ...
                dc.w frame_jim_run_13
                fa_goto anim_jim_run_loop
anim_jim_land_moving_on_object:     dc.w frame_jim_land_moving_0           ; DATA XREF: select_jim_object_landing+E   o
                fa_set_b jim_state, $C
                fa_if_w FM_NE, jim_walking_speed, $0, anim_jim_run_loop_tail
                dc.w frame_jim_land_moving_0
                fa_jim_default_anim
anim_jim_running_jump:     dc.w frame_jim_running_jump_0           ; DATA XREF: select_jim_jump_anim+16   o
                fa_set_b jim_state, $5
                dc.w frame_jim_running_jump_0
                dc.w frame_jim_running_jump_1
                dc.w frame_jim_running_jump_1
                dc.w frame_jim_running_jump_2
                dc.w frame_jim_running_jump_3
                dc.w frame_jim_running_jump_3
anim_jim_running_jump_apex:
                fa_set_b is_jump_apex_reached, $1
                dc.w frame_jim_running_jump_4
                dc.w frame_jim_running_jump_4
                dc.w frame_jim_running_jump_5
                dc.w frame_jim_running_jump_5
                dc.w frame_jim_running_jump_6
                dc.w frame_jim_running_jump_6
                dc.w frame_jim_running_jump_7
                dc.w frame_jim_running_jump_7
                dc.w frame_jim_running_jump_8
                dc.w frame_jim_running_jump_8
                dc.w frame_jim_running_jump_9
                dc.w frame_jim_running_jump_9
                dc.w frame_jim_running_jump_10
                dc.w frame_jim_running_jump_10
anim_jim_falling_transition:     dc.w frame_jim_airborne_3           ; DATA XREF: ROM:001AEF42   o
                                        ; ROM:001AF670   o
                fa_loop 1
anim_jim_falling_transition_loop:
                dc.w frame_jim_airborne_3
                fa_set_b jim_state, $3
                dc.w frame_jim_airborne_3
                dc.w frame_jim_airborne_3
                dc.w frame_jim_airborne_4
                dc.w frame_jim_airborne_4
                dc.w frame_jim_airborne_4
                fa_set_b jim_timer_in_air, $3D
                dc.w frame_jim_airborne_5
                dc.w frame_jim_airborne_5
                dc.w frame_jim_airborne_5
                dc.w frame_jim_airborne_6
                dc.w frame_jim_airborne_6
                dc.w frame_jim_airborne_6
                fa_set_b jim_timer_in_air, $3D
                fa_next
anim_jim_falling_transition_end:
                dc.w frame_jim_airborne_0
                dc.w frame_jim_airborne_0
                dc.w frame_jim_airborne_0
                fa_set_b jim_timer_in_air, $3D
                dc.w frame_jim_airborne_1
                dc.w frame_jim_airborne_1
                dc.w frame_jim_airborne_1
                dc.w frame_jim_airborne_2
                dc.w frame_jim_airborne_2
                dc.w frame_jim_airborne_2
                fa_set_b jim_timer_in_air, $3D
                fa_goto anim_jim_falling_start
anim_jim_vertical_jump:     dc.w frame_jim_hit_recovery_7           ; DATA XREF: select_jim_jump_anim+8   o
                                        ; start_jim_tire_bounce   o
                fa_set_b jim_state, $5
                dc.w frame_jim_vertical_jump_0
                dc.w frame_jim_vertical_jump_0
                dc.w frame_jim_vertical_jump_1
                dc.w frame_jim_vertical_jump_1
                dc.w frame_jim_vertical_jump_2
                dc.w frame_jim_vertical_jump_2
                dc.w frame_jim_vertical_jump_3
                dc.w frame_jim_vertical_jump_3
                dc.w frame_jim_vertical_jump_3
                fa_if_obj_bit_clr $1A, 7, anim_jim_vertical_jump_check_rise
                dc.w frame_jim_vertical_jump_4
                dc.w frame_jim_vertical_jump_4
                dc.w frame_jim_vertical_jump_4
anim_jim_vertical_jump_check_rise:                            ; DATA XREF: anim_jim_vertical_jump+1E   o
                fa_if_obj_bit_clr $1A, 7, anim_jim_vertical_jump_apex
                dc.w frame_jim_airborne_0
                dc.w frame_jim_airborne_0
                dc.w frame_jim_airborne_0
anim_jim_vertical_jump_apex:
                fa_set_b is_jump_apex_reached, $1
                                        ; DATA XREF: anim_jim_vertical_jump_check_rise+4   o
                dc.w frame_jim_airborne_1
                dc.w frame_jim_airborne_1
                dc.w frame_jim_airborne_1
                dc.w frame_jim_airborne_1
                dc.w frame_jim_airborne_2
                dc.w frame_jim_airborne_2
                dc.w frame_jim_airborne_2
                dc.w frame_jim_airborne_2
anim_jim_vertical_jump_fall_loop:     dc.w frame_jim_falling_start_0           ; DATA XREF: anim_jim_vertical_jump_fall_loop+14   o
                dc.w frame_jim_falling_start_0
                dc.w frame_jim_falling_start_0
                dc.w frame_jim_falling_start_1
                dc.w frame_jim_falling_start_1
                dc.w frame_jim_falling_start_1
                dc.w frame_jim_falling_start_2
                dc.w frame_jim_falling_start_2
                dc.w frame_jim_falling_start_2
                fa_goto anim_jim_vertical_jump_fall_loop
                dc.w frame_jim_vertical_jump_4
                fa_set_b jim_state, $5
                fa_end
                dc.w frame_jim_run_0
                fa_set_b jim_state, $36
                fa_jim_default_anim
anim_jim_crouch:     dc.w frame_jim_crouch_0           ; DATA XREF: handle_jim_crouch_input+3C   o
                fa_set_b jim_state, $23
                dc.w frame_jim_crouch_0
                fa_if_b FM_EQ, is_jim_crouching, $0, anim_jim_crouch_end
                dc.w frame_jim_crouch_1
                dc.w frame_jim_crouch_1
                fa_if_b FM_EQ, is_jim_crouching, $0, anim_jim_crouch_cancel
                dc.w frame_jim_crouch_2
                dc.w frame_jim_crouch_2
                fa_if_b FM_EQ, is_jim_crouching, $0, anim_jim_crouch_recover_partial
                dc.w frame_jim_crouch_3
                dc.w frame_jim_crouch_3
                fa_if_b FM_EQ, is_jim_crouching, $0, anim_jim_crouch_recover_partial
                fa_hold 3
                dc.w frame_jim_crouch_4
                fa_if_b FM_EQ, is_jim_crouching, $0, anim_jim_crouch_recover
anim_jim_crouch_loop:     dc.w frame_jim_crouch_4           ; DATA XREF: anim_jim_crouch_loop+8   o
                                        ; scmd_0E_jim_default_anim+C2   o
                fa_if_b FM_NE, is_jim_crouching, $0, anim_jim_crouch_loop
anim_jim_crouch_recover:     dc.w frame_jim_crouch_5           ; DATA XREF: anim_jim_crouch+48   o
                dc.w frame_jim_crouch_5
                dc.w frame_jim_crouch_6
                dc.w frame_jim_crouch_6
                fa_jim_default_anim
anim_jim_crouch_recover_partial:     dc.w frame_jim_crouch_6           ; DATA XREF: anim_jim_crouch+2C   o
                                        ; anim_jim_crouch+3A   o
                dc.w frame_jim_crouch_6
                fa_jim_default_anim
anim_jim_crouch_cancel:                            ; DATA XREF: anim_jim_crouch+1E   o
                fa_hold 1
                dc.w frame_jim_crouch_0
anim_jim_crouch_end:                            ; DATA XREF: anim_jim_crouch+10   o
                fa_jim_default_anim
