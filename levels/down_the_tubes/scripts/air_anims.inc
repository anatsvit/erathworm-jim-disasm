anim_air_bubble:     dc.w frame_air_bubble_0           ; DATA XREF: ROM:object_air_bubble   o
                fa_hold 10
                dc.w frame_air_bubble_0
                fa_hold 11
                dc.w frame_air_bubble_1
                fa_hold 11
                dc.w frame_air_bubble_2
                fa_hold 11
                dc.w frame_air_bubble_3
                fa_hold 11
                dc.w frame_air_bubble_4
                fa_hold 11
                dc.w frame_air_bubble_5
                fa_hold 11
                dc.w frame_air_bubble_6
                dc.w frame_air_bubble_7
                fa_end
anim_air_refiller:     dc.w frame_air_refiller_0           ; DATA XREF: ROM:001B23CC   o
                                        ; ROM:object_air_refiller   o
                fa_spawn 0, object_air_bubble, 49, 9, 0, 0
                fa_loop 15
                dc.w frame_air_refiller_0
                fa_next
                fa_goto anim_air_refiller
