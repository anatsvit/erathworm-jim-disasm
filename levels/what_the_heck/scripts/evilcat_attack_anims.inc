anim_evilcat:   dc.w frame_evilcat_0           ; DATA XREF: ROM:object_evilcat   o
                                        ; ROM:object_evilcat_soul_attack   o
                fa_goto anim_evilcat_wait
anim_evilcat_choose_action:                            ; DATA XREF: ROM:001B3AEA   o
                fa_rand_goto 104, anim_evilcat_wait
                                        ; ROM:001B3AFC   o
anim_evilcat_action_loop: dc.w frame_evilcat_1           ; DATA XREF: ROM:001B3AAA   o
                fa_gosub anim_evilcat_prepare_attack
                fa_rand_goto 214, anim_evilcat_action_loop
anim_evilcat_phase1_pause:                            ; DATA XREF: ROM:001B3ADE   o
                fa_set_b evil_cat_phase1_active, $0
                fa_flip_x
                fa_loop 1
                dc.w frame_evilcat_2
                dc.w frame_evilcat_2
                dc.w frame_evilcat_3
                dc.w frame_evilcat_3
                dc.w frame_evilcat_4
                dc.w frame_evilcat_4
                dc.w frame_evilcat_5
                dc.w frame_evilcat_5
                dc.w frame_evilcat_5
                dc.w frame_evilcat_6
                dc.w frame_evilcat_6
                dc.w frame_evilcat_6
                dc.w frame_evilcat_7
                dc.w frame_evilcat_7
                dc.w frame_evilcat_8
                dc.w frame_evilcat_8
                dc.w frame_evilcat_9
                fa_next
                fa_rand_goto 124, anim_evilcat_phase1_pause
                fa_set_b evil_cat_phase1_active, $1
                fa_goto anim_evilcat_choose_action
anim_evilcat_wait: dc.w frame_evilcat_0           ; DATA XREF: ROM:001B3A96   o
                                        ; ROM:001B3A9C   o
                fa_set_obj_b $9, $FF
                fa_hold 29
                dc.w frame_evilcat_0
                fa_goto anim_evilcat_choose_action
anim_evilcat_prepare_attack:                            ; DATA XREF: ROM:001B3AA4   o
                fa_set_obj_b $9, $FF
                fa_hold 14
                dc.w frame_evilcat_1
anim_evilcat_attack_wait_loop: dc.w frame_evilcat_1           ; DATA XREF: ROM:001B3B0E   o
                fa_rand_goto 234, anim_evilcat_attack_wait_loop
                fa_set_b $FFFD7F, $FF
                dc.w frame_evilcat_1
                dc.w frame_evilcat_1
                dc.w frame_evilcat_10
                dc.w frame_evilcat_11
                dc.w frame_evilcat_11
                dc.w frame_evilcat_12
                dc.w frame_evilcat_13
                dc.w frame_evilcat_13
                dc.w frame_evilcat_14
                dc.w frame_evilcat_15
                dc.w frame_evilcat_16
                dc.w frame_evilcat_17
                dc.w frame_evilcat_18
                dc.w frame_evilcat_19
                dc.w frame_evilcat_20
                fa_return
anim_evilcat_gun:dc.w frame_evilcat_gun_0          ; DATA XREF: ROM:001B3B40   o
                                        ; ROM:001B3B80   o ...
                fa_if_b FM_EQ, $FFFD7F, $0, anim_evilcat_gun
                fa_set_b $FFFD7F, $0
                dc.w frame_evilcat_gun_0
                dc.w frame_evilcat_gun_0
                dc.w frame_evilcat_gun_1
                dc.w frame_evilcat_gun_2
                dc.w frame_evilcat_gun_2
                dc.w frame_evilcat_gun_1
                dc.w frame_evilcat_gun_3
                dc.w frame_evilcat_gun_3
                fa_set_b screen_shake_phase, $20
                fa_sound $48
                fa_spawn 0, object_evilcat_projectile, 72, 8, 0, 0
                dc.w frame_evilcat_gun_4
                dc.w frame_evilcat_gun_4
                dc.w frame_evilcat_gun_0
                dc.w frame_evilcat_gun_5
                dc.w frame_evilcat_gun_5
                dc.w frame_evilcat_gun_5
                fa_goto anim_evilcat_gun
                fa_hold 119
                dc.w frame_evilcat_gun_2
                fa_hold 7
                dc.w frame_evilcat_gun_3
                fa_goto anim_evilcat_gun
                fa_end
