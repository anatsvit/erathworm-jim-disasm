anim_sponge:     dc.w frame_sponge_0           ; DATA XREF: ROM:001B22F6   o
                                        ; ROM:object_sponge   o
                dc.w frame_sponge_0
                dc.w frame_sponge_1
                dc.w frame_sponge_1
                dc.w frame_sponge_2
                dc.w frame_sponge_2
                dc.w frame_sponge_3
                dc.w frame_sponge_3
                dc.w frame_sponge_4
                dc.w frame_sponge_4
                dc.w frame_sponge_5
                dc.w frame_sponge_5
                dc.w frame_sponge_6
                dc.w frame_sponge_6
                dc.w frame_sponge_7
                dc.w frame_sponge_7
                dc.w frame_sponge_8
                dc.w frame_sponge_8
                dc.w frame_sponge_9
                dc.w frame_sponge_9
                dc.w frame_sponge_10
                dc.w frame_sponge_10
                dc.w frame_sponge_11
                dc.w frame_sponge_11
                fa_goto anim_sponge
anim_sponge_explode_loop: dc.w frame_sponge_0           ; DATA XREF: ROM:001B238C   o
                                        ; fire_to_sponge+1C   o
                dc.w frame_sponge_0
                fa_spawn 0, object_small_explode, 0, 0, 0, 0
                dc.w frame_sponge_1
                dc.w frame_sponge_1
                dc.w frame_sponge_2
                dc.w frame_sponge_2
                fa_spawn 0, object_small_explode, 0, 0, 0, 0
                dc.w frame_sponge_3
                dc.w frame_sponge_3
                dc.w frame_sponge_4
                dc.w frame_sponge_4
                fa_spawn 0, object_small_explode, 0, 0, 0, 0
                dc.w frame_sponge_5
                dc.w frame_sponge_5
                dc.w frame_sponge_6
                dc.w frame_sponge_6
                fa_spawn 0, object_small_explode, 0, 0, 0, 0
                dc.w frame_sponge_7
                dc.w frame_sponge_7
                dc.w frame_sponge_8
                dc.w frame_sponge_8
                fa_spawn 0, object_small_explode, 0, 0, 0, 0
                dc.w frame_sponge_9
                dc.w frame_sponge_9
                dc.w frame_sponge_10
                dc.w frame_sponge_10
                fa_spawn 0, object_small_explode, 0, 0, 0, 0
                dc.w frame_sponge_11
                dc.w frame_sponge_11
                fa_goto anim_sponge_explode_loop
