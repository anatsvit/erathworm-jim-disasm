anim_explosion_sparks:dc.w frame_explosion_0     ; DATA XREF: ROM:object_explosion_sparks   o
                fa_spawn 0, object_explosion_spark, 0, -51, anim_sparks_2, 0
                fa_spawn 0, object_explosion_spark, 0, -51, anim_explosion_spark_alt, 0
                dc.w frame_explosion_0
                dc.w frame_explosion_1
                dc.w frame_explosion_2
                dc.w frame_explosion_2
                dc.w frame_explosion_3
                dc.w frame_explosion_3
                dc.w frame_explosion_4
                dc.w frame_explosion_4
                dc.w frame_explosion_5
                dc.w frame_explosion_5
                dc.w frame_explosion_5
                dc.w frame_explosion_6
                dc.w frame_explosion_6
                dc.w frame_explosion_6
                dc.w frame_explosion_7
                dc.w frame_explosion_7
                dc.w frame_explosion_7
                dc.w frame_explosion_8
                dc.w frame_explosion_8
                dc.w frame_explosion_8
                dc.w frame_explosion_9
                dc.w frame_explosion_9
                dc.w frame_explosion_9
                dc.w frame_explosion_9
                fa_delete
anim_sparks_2:  dc.w frame_sparks_0           ; DATA XREF: ROM:001B3F94   o
                                        ; ROM:object_explosion_spark   o
                fa_set_obj_b $9, $FF
                fa_goto anim_explosion_spark_frames
anim_explosion_spark_alt:     dc.w frame_sparks_0           ; DATA XREF: ROM:001B3FA4   o
anim_explosion_spark_frames:     dc.w frame_sparks_0           ; DATA XREF: ROM:001B3FE8   o
                dc.w frame_sparks_1
                dc.w frame_sparks_1
                dc.w frame_sparks_2
                dc.w frame_sparks_2
                dc.w frame_sparks_3
                dc.w frame_sparks_3
                dc.w frame_sparks_4
                dc.w frame_sparks_4
                dc.w frame_sparks_5
                dc.w frame_sparks_5
                dc.w frame_sparks_6
                dc.w frame_sparks_6
                dc.w frame_sparks_7
                dc.w frame_sparks_7
                dc.w frame_sparks_8
                dc.w frame_sparks_8
                dc.w frame_sparks_9
                dc.w frame_sparks_9
                dc.w frame_sparks_10
                dc.w frame_sparks_10
                dc.w frame_sparks_11
                dc.w frame_sparks_11
                dc.w frame_sparks_11
                fa_delete
