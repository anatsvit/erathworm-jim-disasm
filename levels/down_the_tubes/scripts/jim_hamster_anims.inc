anim_jim_ride_hamster:     dc.w frame_jim_ride_hamster_0           ; DATA XREF: ROM:001AD5CA   o
                                        ; collision_with_hamster+B8   o
                fa_set_b jim_state, $4A
                fa_if_b FM_NE, jim_ride_obj_id, $72, anim_jim_dismount_hamster
                dc.w frame_jim_ride_hamster_1
                fa_if_b FM_NE, jim_ride_obj_id, $72, anim_jim_dismount_hamster
                dc.w frame_jim_ride_hamster_2
                fa_if_b FM_NE, jim_ride_obj_id, $72, anim_jim_dismount_hamster
                dc.w frame_jim_ride_hamster_3
                fa_if_b FM_NE, jim_ride_obj_id, $72, anim_jim_dismount_hamster
                dc.w frame_jim_ride_hamster_4
                fa_if_b FM_NE, jim_ride_obj_id, $72, anim_jim_dismount_hamster
                dc.w frame_jim_ride_hamster_5
                fa_if_b FM_NE, jim_ride_obj_id, $72, anim_jim_dismount_hamster
                dc.w frame_jim_ride_hamster_6
                fa_if_b FM_NE, jim_ride_obj_id, $72, anim_jim_dismount_hamster
                dc.w frame_jim_ride_hamster_7
                fa_if_b FM_NE, jim_ride_obj_id, $72, anim_jim_dismount_hamster
                dc.w frame_jim_ride_hamster_8
                fa_if_b FM_NE, jim_ride_obj_id, $72, anim_jim_dismount_hamster
                dc.w frame_jim_ride_hamster_9
                fa_if_b FM_NE, jim_ride_obj_id, $72, anim_jim_dismount_hamster
                fa_goto anim_jim_ride_hamster
anim_jim_dismount_hamster:                            ; DATA XREF: ROM:001AD558   o
                fa_jim_default_anim
                                        ; ROM:001AD564   o ...
