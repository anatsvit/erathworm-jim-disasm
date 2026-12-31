; ---- $01: What the Heck? ----
                lvl_camera    $0010, $04A0
                lvl_jim       $006C, $0190
                lvl_rnc       wth_objects_rnc, wth_graphic_rnc, wth_map_rnc
                lvl_bg_anim   wth_bg_anim_table, $01A4
                lvl_music     $09
                lvl_left_mask $00
                lvl_backmap   wth_backmap_rnc
                lvl_palette   wth_palette
                lvl_tilemap   wth_tilemap
                lvl_init      wth_level_init
                lvl_events    wth_level_events
                lvl_map_size  $0094, $0081
                lvl_scroll    wth_level_scroll
                lvl_flags     $00, 0, $37

; ---- $02: What the Heck? - Snowman ----
                lvl_camera    $0080, $0020
                lvl_jim       $004E, $01A9
                lvl_rnc       wth_objects_rnc, wth_graphic_rnc, wth_snw_map_rnc
                lvl_bg_anim   0, $0000
                lvl_music     $0F
                lvl_left_mask $00
                lvl_backmap   wth_snw_backmap_rnc
                lvl_palette   wth_snw_palette
                lvl_tilemap   wth_tilemap
                lvl_init      wth_snw_level_init
                lvl_events    wth_snw_level_events
                lvl_map_size  $0032, $0020
                lvl_scroll    wth_level_scroll
                lvl_flags     $00, 0, $37

; ---- $03: What the Heck? - Evil the Cat ----
                lvl_camera    $0030, $0000
                lvl_jim       $00B7, $01C3
                lvl_rnc       wth_objects_rnc, wth_graphic_rnc, wth_evl_map_rnc
                lvl_bg_anim   0, $0000
                lvl_music     $09
                lvl_left_mask $00
                lvl_backmap   wth_evl_backmap_rnc
                lvl_palette   wth_evl_palette
                lvl_tilemap   wth_tilemap
                lvl_init      wth_evl_level_init
                lvl_events    wth_evl_level_events
                lvl_map_size  $0032, $0020
                lvl_scroll    wth_evl_level_scroll
                lvl_flags     $00, 0, $27
