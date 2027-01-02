; update_psycrow calls scmd_0F_chase_jim directly, skipping the first byte.
; Each slot stores padding, acceleration, signed dy, signed dx relative to Jim.
psycrow_attack_targets:
psycrow_target_left:        dc.b 0, 2,  -3, -106   ; slot 0
psycrow_target_upper_left:  dc.b 0, 2, -91,  -92   ; slot 1
psycrow_target_above_left:  dc.b 0, 2, -95,  -20   ; slot 2
psycrow_target_above_right: dc.b 0, 2, -95,   20   ; slot 3
psycrow_target_upper_right: dc.b 0, 2, -81,   92   ; slot 4
psycrow_target_right:       dc.b 0, 2,   3,  106   ; slot 5
psycrow_aim_anims: dc.l anim_psycrow_aim_neutral         ; DATA XREF: update_psycrow+E6   o
                dc.l anim_psycrow_aim_down
                dc.l anim_psycrow_aim_diagonal
                dc.l anim_psycrow_aim_horizontal
psycrow_attack_anims: dc.l anim_psycrow_attack_horizontal         ; DATA XREF: update_psycrow+188   o
                dc.l anim_psycrow_attack_diagonal
                dc.l anim_psycrow_attack_down
                dc.l anim_psycrow_attack_down
                dc.l anim_psycrow_attack_diagonal
                dc.l anim_psycrow_attack_horizontal
; Psy-Crow starting HP indexed by the pending level ID at level_order_ptr + 2.
psycrow_hp_by_next_level:
psycrow_hp_njc:                 dc.b PSYCROW_START_HP_NJC ; $00 New Junk City
psycrow_hp_wth:                 dc.b PSYCROW_START_HP_WTH ; $01 What the Heck?
psycrow_hp_snowman:             dc.b PSYCROW_START_HP_SNOWMAN ; $02 What the Heck? - Snowman
psycrow_hp_evilcat:             dc.b PSYCROW_START_HP_EVILCAT ; $03 What the Heck? - Evil the Cat
psycrow_hp_snot_1:              dc.b PSYCROW_START_HP_SNOT_1 ; $04 Snot a Problem, раунд 1
psycrow_hp_snot_2:              dc.b PSYCROW_START_HP_SNOT_2 ; $05 Snot a Problem, раунд 2
psycrow_hp_snot_3:              dc.b PSYCROW_START_HP_SNOT_3 ; $06 Snot a Problem, раунд 3
psycrow_hp_pete:                dc.b PSYCROW_START_HP_PETE ; $07 For Petes Sake
psycrow_hp_buttville_slug:      dc.b PSYCROW_START_HP_BUTTVILLE_SLUG ; $08 Buttville - Slug for Butt
psycrow_hp_buttville_heli:      dc.b PSYCROW_START_HP_BUTTVILLE_HELI ; $09 Buttville - Helicopter
psycrow_hp_lab:                 dc.b PSYCROW_START_HP_LAB ; $0A Level 5 - Profs Lab
psycrow_hp_chicken:             dc.b PSYCROW_START_HP_CHICKEN ; $0B Level 5 - Chicken boss
psycrow_hp_naked_worm:          dc.b PSYCROW_START_HP_NAKED_WORM ; $0C Level 5 - Naked Worm
psycrow_hp_intestines:          dc.b PSYCROW_START_HP_INTESTINES ; $0D Intestinal Distress
psycrow_hp_sea_tunnels:         dc.b PSYCROW_START_HP_SEA_TUNNELS ; $0E Down the Tubes - Sea tunnels
psycrow_hp_pod_races:           dc.b PSYCROW_START_HP_POD_RACES ; $0F Down the Tubes - Pod races
psycrow_hp_andy_1:              dc.b PSYCROW_START_HP_ANDY_1 ; $10 Andy Asteroids 1
psycrow_hp_andy_2:              dc.b PSYCROW_START_HP_ANDY_2 ; $11 Andy Asteroids 2
psycrow_hp_andy_3:              dc.b PSYCROW_START_HP_ANDY_3 ; $12 Andy Asteroids 3
psycrow_hp_andy_4:              dc.b PSYCROW_START_HP_ANDY_4 ; $13 Andy Asteroids 4
psycrow_hp_andy_5:              dc.b PSYCROW_START_HP_ANDY_5 ; $14 Andy Asteroids 5
psycrow_hp_andy_6:              dc.b PSYCROW_START_HP_ANDY_6 ; $15 Andy Asteroids 6
psycrow_hp_andy_7:              dc.b PSYCROW_START_HP_ANDY_7 ; $16 Andy Asteroids 7
psycrow_hp_darkness_1:          dc.b PSYCROW_START_HP_DARKNESS_1 ; $17 Darkness 1
psycrow_hp_darkness_2:          dc.b PSYCROW_START_HP_DARKNESS_2 ; $18 Darkness 2
psycrow_hp_darkness_3:          dc.b PSYCROW_START_HP_DARKNESS_3 ; $19 Darkness 3
psycrow_hp_darkness_4:          dc.b PSYCROW_START_HP_DARKNESS_4 ; $1A Darkness 4
psycrow_hp_darkness_5:          dc.b PSYCROW_START_HP_DARKNESS_5 ; $1B Darkness 5
psycrow_hp_psycrow:             dc.b PSYCROW_START_HP_PSYCROW ; $1C Psy-Crow
                dc.b $FF                ; outside level IDs $00..$1C
