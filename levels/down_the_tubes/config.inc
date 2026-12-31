; ---- $0E: Down the Tubes - Sea tunnels ----
                lvl_camera    $0020, $0000
                lvl_jim       $00BC, $0120
                lvl_rnc       dwn_objects_rnc, dwn_graphic_rnc, dwn_sea_map_rnc
                lvl_bg_anim   dwn_bg_anim_table, $009A
                lvl_music     $03
                lvl_left_mask $01
                lvl_backmap   dwn_backmap_rnc
                lvl_palette   dwn_palette
                lvl_tilemap   dwn_tilemap
                lvl_init      dwn_level_init
                lvl_events    dwn_level_events
                lvl_map_size  $012C, $0041
                lvl_scroll    dwn_level_scroll
                lvl_flags     $00, 0, $37

; ---- $0F: Down the Tubes - Pod races ----
                lvl_camera    $0000, $0000
                lvl_jim       $0079, $016F
                lvl_rnc       dwn_objects_rnc, dwn_graphic_rnc, dwn_pod_map_rnc
                lvl_bg_anim   dwn_bg_anim_table, $009A
                lvl_music     $03
                lvl_left_mask $01
                lvl_backmap   dwn_backmap_rnc
                lvl_palette   dwn_palette
                lvl_tilemap   dwn_tilemap
                lvl_init      dwn_level_init
                lvl_events    dwn_level_events
                lvl_map_size  $00FF, $004B
                lvl_scroll    dwn_level_scroll
                lvl_flags     $00, 0, $37
