; ---- $08: Buttville - Slug for Butt ----
                lvl_camera    $0010, $01B0
                lvl_jim       $001A, $0193
                lvl_rnc       btv_objects_rnc, btv_graphic_rnc, btv_sfb_map_rnc
                lvl_bg_anim   0, $0000
                lvl_music     $02
                lvl_left_mask $00
                lvl_backmap   btv_sfb_backmap_rnc
                lvl_palette   btv_sfb_palette
                lvl_tilemap   btv_tilemap
                lvl_init      btv_sfb_level_init
                lvl_events    btv_sfb_level_events
                lvl_map_size  $0189, $0030
                lvl_scroll    btv_sfb_level_scroll
                lvl_flags     $00, 0, $37

; ---- $09: Buttville - Helicopter ----
                lvl_camera    $0070, $0000
                lvl_jim       $00B0, $017F
                lvl_rnc       btv_objects_rnc, btv_graphic_rnc, btv_heli_map_rnc
                lvl_bg_anim   0, $0000
                lvl_music     $12
                lvl_left_mask $00
                lvl_backmap   btv_heli_backmap_rnc
                lvl_palette   btv_heli_palette
                lvl_tilemap   btv_tilemap
                lvl_init      set_view_shift_on_helicopter_buttville
                lvl_events    btv_heli_level_events
                lvl_map_size  $0032, $00C8
                lvl_scroll    btv_heli_level_scroll
                lvl_flags     $00, 0, $37
