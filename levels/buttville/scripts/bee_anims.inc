anim_bee_generator:dc.w frame_bee_generator_0        ; DATA XREF: ROM:001B14C0   o
                                        ; ROM:001B1506   o ...
                dc.w frame_bee_generator_0
                fa_rand_goto 234, anim_bee_generator
                dc.w frame_bee_generator_1
                dc.w frame_bee_generator_2
                dc.w frame_bee_generator_3
                fa_sound $43
                fa_rand_goto 174, anim_bee_generator_spawn_debris
                fa_spawn 2, object_buttville_egg, 0, 0, 0, 0
                fa_goto anim_bee_generator_recover
anim_bee_generator_spawn_debris:                            ; DATA XREF: anim_bee_generator+14   o
                fa_spawn 2, object_buttville_debris, 0, 0, 0, 0
anim_bee_generator_recover:     dc.w frame_bee_generator_4           ; DATA XREF: anim_bee_generator+2A   o
                dc.w frame_bee_generator_5
                dc.w frame_bee_generator_6
                dc.w frame_bee_generator_7
                dc.w frame_bee_generator_8
                dc.w frame_bee_generator_9
                fa_goto anim_bee_generator
anim_bee_generator_inactive: dc.w frame_bee_generator_0           ; DATA XREF: fire_to_queen_abscess+1A   o
                fa_end
