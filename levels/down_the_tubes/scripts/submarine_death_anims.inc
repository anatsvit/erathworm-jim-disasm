anim_submarine_death: dc.w frame_submarine_death_2              ; DATA XREF: ROM:0000C982   o
                fa_spawn 0, object_air_bubble, 12, 12, 0, 0
                                        ; ROM:0000C986   o ...
                fa_set_b jim_obj_draw_flags, $20
                fa_call fill_palettes_white
                fa_spawn 0, object_air_bubble, 0, 0, 0, 0
                fa_sound $1E
                dc.w frame_submarine_death_2
                fa_call restore_palette_lines_from_sources
                fa_spawn 0, object_air_bubble, 8, -12, 0, 0
                dc.w frame_submarine_death_1
                fa_spawn 0, object_air_bubble, 0, -14, 0, 0
                dc.w frame_submarine_death_1
                fa_spawn 0, object_air_bubble, -16, 16, 0, 0
                dc.w frame_submarine_death_0
                fa_spawn 0, object_air_bubble, 22, 0, 0, 0
                dc.w frame_submarine_death_0
                fa_spawn 0, object_air_bubble, -32, 32, 0, 0
                dc.w frame_submarine_death_1
                fa_spawn 0, object_air_bubble, -22, 4, 0, 0
                dc.w frame_submarine_death_1
                fa_spawn 0, object_air_bubble, 0, -32, 0, 0
                dc.w frame_submarine_death_2
                fa_spawn 0, object_air_bubble, -4, 24, 0, 0
                dc.w frame_submarine_death_2
                fa_spawn 0, object_air_bubble, 14, -14, 0, 0
                fa_sound $1E
                dc.w frame_submarine_death_3
                fa_spawn 0, object_air_bubble, -8, -32, 0, 0
                dc.w frame_submarine_death_3
                fa_spawn 0, object_air_bubble, 0, 0, 0, 0
                dc.w frame_submarine_death_4
                dc.w frame_submarine_death_4
                fa_set_b jim_dead_enable, $FF
                fa_end
