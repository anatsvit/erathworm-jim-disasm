off_0:          dc.l stack_top         ; DATA XREF: ROM:object_jim   o
                                        ; ROM:object_title_jim_strong   o ...
off_4:          dc.l Reset
                dc.l $23F1388
                dc.l $33F1388
                dc.l $43F1388
                dc.l $53F1388
dword_18:       dc.l $63F1388           ; DATA XREF: fire_to_psycrow+28   w
                                        ; update_intestinal_wheel+62   r ...
dword_1C:       dc.l $73F1388           ; DATA XREF: apply_jim_velocity_and_drag+FE   o
dword_20:       dc.l $83F1388           ; DATA XREF: collision_with_submarine+124   o
dword_24:       dc.l $93F1388           ; DATA XREF: collision_with_snowman_burp+12   o
dword_28:       dc.l $3F1456            ; DATA XREF: run_title_and_options_menu+2B2   o
                dc.l $1AD6C6
                dc.l Trap15
off_34:         dc.l Trap15             ; DATA XREF: whip_to_bobcat+20   o
                                        ; collision_with_butt_crab+14   w
off_38:         dc.l Trap15             ; DATA XREF: wth_snw_level_events+C4   o
                                        ; fire_to_sponge+46   o ...
off_3C:         dc.l Trap15             ; DATA XREF: activity_enable_secret_continue+1A   o
                dc.l Trap15
off_44:         dc.l Trap15             ; DATA XREF: activity_tube_air_up+38   o
off_48:         dc.l Trap15             ; DATA XREF: collision_with_flying_bomb+2E   o
                                        ; collision_with_flying_bomb+62   o
                dc.l Trap15
                dc.l Trap15
off_54:         dc.l Trap15             ; DATA XREF: collision_with_space_suit+36   o
                                        ; collision_with_fan+82   o
off_58:         dc.l Trap15             ; DATA XREF: collision_with_super_bubble+18   o
off_5C:         dc.l Trap15             ; DATA XREF: snot_collided_with_walls+D0   o
                dc.l IRQ7
off_64:         dc.l IRQ7               ; DATA XREF: cheat_code+1B2   o
                                        ; pickup_ammo+24   o ...
                dc.l IRQ7
                dc.l IRQ7
                dc.l HBLANK
off_74:         dc.l IRQ7               ; DATA XREF: whip_to_butt_sub_boss+26   o
                dc.l VBLANK
                dc.l IRQ7
                dc.l Trap15
                dc.l Trap15
                dc.l Trap15
off_8C:         dc.l Trap15
                dc.l Trap15
                dc.l Trap15
                dc.l Trap15
                dc.l Trap15
                dc.l Trap15
                dc.l Trap15
                dc.l Trap15
off_AC:         dc.l Trap15
                dc.l Trap15
                dc.l Trap15
                dc.l Trap15
                dc.l Trap15
                dc.l 0
                dc.l 0
                dc.l 0
                dc.l 0
                dc.l 0
                dc.l 0
                dc.l 0
                dc.l 0
                dc.l 0
                dc.l 0
dword_E8:       dc.l 0
                dc.l 0
                dc.l 0
                dc.l 0
                dc.l 0
                dc.l 0
