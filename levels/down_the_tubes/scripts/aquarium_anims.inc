anim_aquarium_breaking:     dc.w frame_aquarium_breaking_0            ; DATA XREF: ROM:object_fish_boss_aquarium   o
                fa_face_jim
anim_aquarium_idle_loop:                            ; DATA XREF: anim_aquarium_idle_loop+12   o
                fa_hold 3
                dc.w frame_aquarium_breaking_0
                fa_hold 3
                dc.w frame_aquarium_breaking_1
                fa_hold 3
                dc.w frame_aquarium_breaking_2
                fa_hold 3
                dc.w frame_aquarium_breaking_1
                fa_goto anim_aquarium_idle_loop
anim_bob_goldfish:     dc.w frame_bob_goldfish_0            ; DATA XREF: ROM:001B615A   o
                                        ; ROM:object_bob_goldfish   o
                fa_loop 1
                dc.w frame_bob_goldfish_0
                dc.w frame_bob_goldfish_1
                dc.w frame_bob_goldfish_1
                dc.w frame_bob_goldfish_2
                dc.w frame_bob_goldfish_2
                dc.w frame_bob_goldfish_3
                dc.w frame_bob_goldfish_3
                dc.w frame_bob_goldfish_4
                dc.w frame_bob_goldfish_4
                dc.w frame_bob_goldfish_5
                dc.w frame_bob_goldfish_5
                dc.w frame_bob_goldfish_6
                dc.w frame_bob_goldfish_6
                dc.w frame_bob_goldfish_7
                dc.w frame_bob_goldfish_7
                dc.w frame_bob_goldfish_8
                dc.w frame_bob_goldfish_8
                dc.w frame_bob_goldfish_9
                dc.w frame_bob_goldfish_9
                dc.w frame_bob_goldfish_10
                dc.w frame_bob_goldfish_10
                dc.w frame_bob_goldfish_7
                fa_flip_x
                dc.w frame_bob_goldfish_0
                fa_flip_x
                fa_next
                dc.w frame_bob_goldfish_0
                fa_flip_x
                dc.w frame_bob_goldfish_0
                dc.w frame_bob_goldfish_1
                dc.w frame_bob_goldfish_1
                dc.w frame_bob_goldfish_2
                dc.w frame_bob_goldfish_2
                dc.w frame_bob_goldfish_3
                dc.w frame_bob_goldfish_3
                dc.w frame_bob_goldfish_4
                dc.w frame_bob_goldfish_4
                dc.w frame_bob_goldfish_5
                fa_flip_x
                dc.w frame_bob_goldfish_5
                dc.w frame_bob_goldfish_6
                dc.w frame_bob_goldfish_6
                dc.w frame_bob_goldfish_7
                dc.w frame_bob_goldfish_7
                dc.w frame_bob_goldfish_8
                dc.w frame_bob_goldfish_8
                dc.w frame_bob_goldfish_9
                dc.w frame_bob_goldfish_9
                dc.w frame_bob_goldfish_10
                dc.w frame_bob_goldfish_10
                dc.w frame_bob_goldfish_7
                fa_flip_x
                dc.w frame_bob_goldfish_0
                fa_flip_x
                dc.w frame_bob_goldfish_0
                dc.w frame_bob_goldfish_1
                dc.w frame_bob_goldfish_1
                dc.w frame_bob_goldfish_2
                dc.w frame_bob_goldfish_2
                dc.w frame_bob_goldfish_3
                dc.w frame_bob_goldfish_3
                dc.w frame_bob_goldfish_4
                dc.w frame_bob_goldfish_4
                dc.w frame_bob_goldfish_5
                fa_flip_x
                dc.w frame_bob_goldfish_5
                dc.w frame_bob_goldfish_6
                dc.w frame_bob_goldfish_6
                dc.w frame_bob_goldfish_7
                dc.w frame_bob_goldfish_7
                dc.w frame_bob_goldfish_8
                dc.w frame_bob_goldfish_8
                dc.w frame_bob_goldfish_9
                dc.w frame_bob_goldfish_9
                dc.w frame_bob_goldfish_10
                dc.w frame_bob_goldfish_10
                dc.w frame_bob_goldfish_7
                dc.w frame_bob_goldfish_8
                fa_flip_x
                dc.w frame_bob_goldfish_8
                dc.w frame_bob_goldfish_9
                dc.w frame_bob_goldfish_9
                dc.w frame_bob_goldfish_10
                dc.w frame_bob_goldfish_10
                dc.w frame_bob_goldfish_7
                fa_flip_x
                dc.w frame_bob_goldfish_7
                dc.w frame_bob_goldfish_8
                dc.w frame_bob_goldfish_8
                dc.w frame_bob_goldfish_9
                dc.w frame_bob_goldfish_9
                dc.w frame_bob_goldfish_10
                dc.w frame_bob_goldfish_10
                dc.w frame_bob_goldfish_7
                fa_goto anim_bob_goldfish
anim_aquarium_flip:     dc.w frame_aquarium_flip_0            ; DATA XREF: collision_with_fish_boss+4   o
                dc.w frame_aquarium_flip_0
                dc.w frame_aquarium_flip_1
                dc.w frame_aquarium_flip_1
                dc.w frame_aquarium_flip_2
                dc.w frame_aquarium_flip_2
                dc.w frame_aquarium_flip_3
                dc.w frame_aquarium_flip_3
                dc.w frame_aquarium_flip_4
                dc.w frame_aquarium_flip_4
                dc.w frame_aquarium_flip_5
                dc.w frame_aquarium_flip_5
anim_aquarium_flip_hold:     dc.w frame_aquarium_flip_6            ; DATA XREF: anim_aquarium_flip_hold+4   o
                fa_goto anim_aquarium_flip_hold
anim_aquarium_shatter:     dc.w frame_aquarium_shatter_0            ; DATA XREF: fish_boss_move+14   o
                fa_sound $1E
                dc.w frame_aquarium_shatter_1
                dc.w frame_aquarium_shatter_2
                fa_spawn 0, object_bob_goldfish, 0, 0, 0, 0
                dc.w frame_aquarium_shatter_3
                dc.w frame_aquarium_shatter_4
                dc.w frame_aquarium_shatter_5
                fa_delete
anim_aquarium_column:     dc.w frame_aquarium_column_0            ; DATA XREF: ROM:object_aquarium_column   o
                fa_end
