anim_explosion_with_spiral:     dc.w frame_spiral_explode_0            ; DATA XREF: ROM:object_explosion_with_spiral   o
                fa_spawn 0, object_small_explode, 12, 12, 0, 0
                fa_spawn 0, object_small_explode, 12, -12, 0, 0
                fa_spawn 0, object_small_explode, -12, 12, 0, 0
                fa_spawn 0, object_small_explode, -12, -12, 0, 0
anim_spiral_explode:dc.w frame_spiral_explode_0        ; DATA XREF: spawn_hit_effect+6C   o
                                        ; ROM:object_spiral_explode   o
                dc.w frame_spiral_explode_1
                dc.w frame_spiral_explode_1
                dc.w frame_spiral_explode_0
                dc.w frame_spiral_explode_0
                dc.w frame_spiral_explode_2
                dc.w frame_spiral_explode_3
                dc.w frame_spiral_explode_4
                dc.w frame_spiral_explode_5
                dc.w frame_spiral_explode_5
                dc.w frame_spiral_explode_6
                dc.w frame_spiral_explode_6
                dc.w frame_spiral_explode_7
                dc.w frame_spiral_explode_7
                dc.w frame_spiral_explode_8
                dc.w frame_spiral_explode_8
                dc.w frame_spiral_explode_9
                dc.w frame_spiral_explode_9
                dc.w frame_spiral_explode_10
                dc.w frame_spiral_explode_10
                dc.w frame_spiral_explode_11
                dc.w frame_spiral_explode_11
                dc.w frame_spiral_explode_12
                dc.w frame_spiral_explode_12
                dc.w frame_spiral_explode_12
                dc.w frame_spiral_explode_13
                dc.w frame_spiral_explode_13
                dc.w frame_spiral_explode_13
                dc.w frame_spiral_explode_13
                fa_delete
