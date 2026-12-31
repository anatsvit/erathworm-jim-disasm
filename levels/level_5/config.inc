; ---- $0A: Level 5 - Prof's Lab ----
                lvl_camera    $0000, $02C0
                lvl_jim       $00B6, $01AF
                lvl_rnc       lvl5_objects_rnc, lvl5_graphic_rnc, lvl5_lab_map_rnc
                lvl_bg_anim   lvl5_bg_anim_table, $0070
                lvl_music     $03
                lvl_left_mask $00
                lvl_backmap   lvl5_backmap_rnc
                lvl_palette   lvl5_palette
                lvl_tilemap   lvl5_tilemap
                lvl_init      lvl5_lab_level_init
                lvl_events    lvl5_lab_level_events
                lvl_map_size  $012E, $003C
                lvl_scroll    lvl5_level_scroll
                lvl_flags     $00, 0, $37

; ---- $0B: Level 5 - Chicken boss ----
                lvl_camera    $0000, $0000
                lvl_jim       $00B0, $0170
                lvl_rnc       lvl5_objects_rnc, lvl5_graphic_rnc, lvl5_chi_map_rnc
                lvl_bg_anim   0, $0000
                lvl_music     $12
                lvl_left_mask $00
                lvl_backmap   lvl5_chi_backmap_rnc
                lvl_palette   lvl5_palette
                lvl_tilemap   lvl5_tilemap
                lvl_init      lvl5_chi_level_init
                lvl_events    lvl5_chi_level_events
                lvl_map_size  $0032, $009C
                lvl_scroll    lvl5_chi_level_scroll
                lvl_flags     $00, 0, $37

; ---- $0C: Level 5 - Naked Worm ----
                lvl_camera    $0010, $0000
                lvl_jim       $0067, $019C
                lvl_rnc       lvl5_objects_rnc, lvl5_graphic_rnc, lvl5_nkd_map_rnc
                lvl_bg_anim   lvl5_bg_anim_table, $0070
                lvl_music     $03
                lvl_left_mask $00
                lvl_backmap   lvl5_backmap_rnc
                lvl_palette   lvl5_palette
                lvl_tilemap   lvl5_tilemap
                lvl_init      lvl5_nkd_level_init
                lvl_events    lvl5_nkd_level_events
                lvl_map_size  $015E, $0028
                lvl_scroll    lvl5_level_scroll
                lvl_flags     $00, 0, $37
