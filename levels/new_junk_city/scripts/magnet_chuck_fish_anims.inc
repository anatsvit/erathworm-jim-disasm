anim_magnet:    dc.w frame_magnet_0            ; DATA XREF: ROM:object_magnet   o
                fa_end
anim_chuck_fish:dc.w frame_chuck_fish_0           ; DATA XREF: ROM:object_chuck_fish   o
                fa_loop 1
                dc.w frame_chuck_fish_1
                dc.w frame_chuck_fish_2
                dc.w frame_chuck_fish_2
                dc.w frame_chuck_fish_3
                dc.w frame_chuck_fish_4
                dc.w frame_chuck_fish_0
                fa_next
                fa_loop 2
                dc.w frame_chuck_fish_1
                dc.w frame_chuck_fish_1
                dc.w frame_chuck_fish_2
                dc.w frame_chuck_fish_2
                dc.w frame_chuck_fish_2
                dc.w frame_chuck_fish_3
                dc.w frame_chuck_fish_3
                dc.w frame_chuck_fish_4
                dc.w frame_chuck_fish_0
                dc.w frame_chuck_fish_0
                fa_next
anim_chuck_fish_loop:     dc.w frame_chuck_fish_1           ; DATA XREF: ROM:001A4152   o
                                        ; ROM:001B3576   o
                dc.w frame_chuck_fish_1
                dc.w frame_chuck_fish_1
                dc.w frame_chuck_fish_2
                dc.w frame_chuck_fish_2
                dc.w frame_chuck_fish_2
                dc.w frame_chuck_fish_2
                dc.w frame_chuck_fish_3
                dc.w frame_chuck_fish_3
                dc.w frame_chuck_fish_3
                dc.w frame_chuck_fish_4
                dc.w frame_chuck_fish_4
                dc.w frame_chuck_fish_0
                dc.w frame_chuck_fish_0
                dc.w frame_chuck_fish_0
                fa_goto anim_chuck_fish_loop
