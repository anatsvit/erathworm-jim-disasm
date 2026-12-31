anim_evilcat_bomb_throw:     dc.w frame_evilcat_bomb_throw_0           ; DATA XREF: update_evil_cat_bomber+60   o
                dc.w frame_evilcat_bomb_throw_0
                dc.w frame_evilcat_bomb_throw_0
                dc.w frame_evilcat_bomb_throw_0
                dc.w frame_evilcat_bomb_throw_1
                dc.w frame_evilcat_bomb_throw_2
                dc.w frame_evilcat_bomb_throw_2
                dc.w frame_evilcat_bomb_throw_3
                dc.w frame_evilcat_bomb_throw_3
                dc.w frame_evilcat_bomb_throw_4
                dc.w frame_evilcat_bomb_throw_5
                dc.w frame_evilcat_bomb_throw_5
                dc.w frame_evilcat_bomb_throw_6
                dc.w frame_evilcat_bomb_throw_6
                dc.w frame_evilcat_bomb_throw_7
                dc.w frame_evilcat_bomb_throw_7
                dc.w frame_evilcat_bomb_throw_7
                dc.w frame_evilcat_bomb_throw_8
                fa_spawn 0, object_evilcat_bomb, 40, 0, 0, 0
                dc.w frame_evilcat_bomb_throw_9
                dc.w frame_evilcat_bomb_throw_10
                dc.w frame_evilcat_bomb_throw_10
                dc.w frame_evilcat_bomb_throw_11
                dc.w frame_evilcat_bomb_throw_11
                dc.w frame_evilcat_bomb_throw_12
                dc.w frame_evilcat_bomb_throw_12
                dc.w frame_evilcat_bomb_throw_12
                dc.w frame_evilcat_bomb_throw_13
                dc.w frame_evilcat_bomb_throw_13
                dc.w frame_evilcat_bomb_throw_13
                dc.w frame_evilcat_bomb_throw_13
                dc.w frame_evilcat_bomb_throw_14
                dc.w frame_evilcat_bomb_throw_14
                dc.w frame_evilcat_bomb_throw_14
                dc.w frame_evilcat_bomb_throw_1
                dc.w frame_evilcat_bomb_throw_2
                dc.w frame_evilcat_bomb_throw_15
anim_evilcat_bomber_hide: dc.w frame_evilcat_bomb_throw_15           ; DATA XREF: ROM:object_evilcat_bomber   o
                fa_call obj_hide_sprite
                fa_end
