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
psycrow_hp_njc:                 dc.b 1    ; $00 New Junk City
psycrow_hp_wth:                 dc.b 2    ; $01 What the Heck?
psycrow_hp_snowman:             dc.b 2    ; $02 What the Heck? - Snowman
psycrow_hp_evilcat:             dc.b 2    ; $03 What the Heck? - Evil the Cat
psycrow_hp_snot_1:              dc.b 4    ; $04 Snot a Problem, раунд 1
psycrow_hp_snot_2:              dc.b 4    ; $05 Snot a Problem, раунд 2
psycrow_hp_snot_3:              dc.b 4    ; $06 Snot a Problem, раунд 3
psycrow_hp_pete:                dc.b 6    ; $07 For Petes Sake
psycrow_hp_buttville_slug:      dc.b 8    ; $08 Buttville - Slug for Butt
psycrow_hp_buttville_heli:      dc.b 8    ; $09 Buttville - Helicopter
psycrow_hp_lab:                 dc.b 5    ; $0A Level 5 - Profs Lab
psycrow_hp_chicken:             dc.b 5    ; $0B Level 5 - Chicken boss
psycrow_hp_naked_worm:          dc.b 5    ; $0C Level 5 - Naked Worm
psycrow_hp_intestines:          dc.b 7    ; $0D Intestinal Distress
psycrow_hp_sea_tunnels:         dc.b 3    ; $0E Down the Tubes - Sea tunnels
psycrow_hp_pod_races:           dc.b 3    ; $0F Down the Tubes - Pod races
psycrow_hp_andy_1:              dc.b 0    ; $10 Andy Asteroids 1
psycrow_hp_andy_2:              dc.b 0    ; $11 Andy Asteroids 2
psycrow_hp_andy_3:              dc.b 0    ; $12 Andy Asteroids 3
psycrow_hp_andy_4:              dc.b 0    ; $13 Andy Asteroids 4
psycrow_hp_andy_5:              dc.b 0    ; $14 Andy Asteroids 5
psycrow_hp_andy_6:              dc.b 0    ; $15 Andy Asteroids 6
psycrow_hp_andy_7:              dc.b 0    ; $16 Andy Asteroids 7
psycrow_hp_darkness_1:          dc.b 5    ; $17 Darkness 1
psycrow_hp_darkness_2:          dc.b 5    ; $18 Darkness 2
psycrow_hp_darkness_3:          dc.b 5    ; $19 Darkness 3
psycrow_hp_darkness_4:          dc.b 5    ; $1A Darkness 4
psycrow_hp_darkness_5:          dc.b 5    ; $1B Darkness 5
psycrow_hp_psycrow:             dc.b 2    ; $1C Psy-Crow
                dc.b $FF                ; outside level IDs $00..$1C
