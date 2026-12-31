anim_saxophone: dc.w frame_saxophone_0           ; DATA XREF: ROM:001AD464   o
                                        ; ROM:object_magnet_saxophone   o ...
                dc.w frame_saxophone_0
                fa_if_obj_bit_set $7, 4, anim_saxophone_land
                dc.w frame_saxophone_1
                dc.w frame_saxophone_1
                fa_if_obj_bit_clr $7, 4, anim_saxophone
anim_saxophone_land:     dc.w frame_saxophone_2           ; DATA XREF: ROM:001AD458   o
                dc.w frame_saxophone_2
                dc.w frame_saxophone_2
                dc.w frame_saxophone_0
                fa_end
