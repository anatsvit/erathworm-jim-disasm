anim_needle_egg_explode:     dc.w frame_egg_with_needles_7           ; DATA XREF: ROM:001A3F34   o
                                        ; fire_to_egg_with_needles+1A   o
                fa_spawn 0, object_small_explode, 0, 0, 0, 0
                fa_delete
