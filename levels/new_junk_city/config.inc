; ---- $00: New Junk City ----
                lvl_camera    $0000, $0200
                lvl_jim       $005E, $0197
                lvl_rnc       njc_objects_rnc, njc_graphic_rnc, njc_map_rnc
                lvl_bg_anim   njc_bg_anim_table, $0070
                lvl_music     $05
                lvl_left_mask $00
                lvl_backmap   njc_backmap_rnc
                lvl_palette   njc_palette
                lvl_tilemap   njc_tilemap
                lvl_init      njc_level_init
                lvl_events    njc_level_events
                lvl_map_size  $015E, $0038
                lvl_scroll    njc_level_scroll
                lvl_flags     $00, 0, $37
