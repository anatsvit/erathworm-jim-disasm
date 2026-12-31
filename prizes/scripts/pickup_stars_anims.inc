anim_pickup_stars: dc.w frame_stars_0            ; DATA XREF: ROM:001A325C   o
                                        ; pickup_ammo+C   o ...
                dc.w frame_stars_1
                dc.w frame_stars_2
                dc.w frame_stars_3
                dc.w frame_stars_4
                dc.w frame_stars_5
                dc.w frame_stars_6
                dc.w frame_stars_6
                fa_delete
anim_stars:     dc.w frame_stars_0            ; DATA XREF: ROM:001B033E   o
                                        ; ROM:object_secret_continue_stars   o
                dc.w frame_stars_1
                dc.w frame_stars_2
                dc.w frame_stars_3
                dc.w frame_stars_4
                dc.w frame_stars_5
                dc.w frame_stars_6
                dc.w frame_stars_6
                fa_goto anim_stars
