anim_hook_briliance:dc.w frame_hook_briliance_0        ; DATA XREF: ROM:001B3904   o
                                        ; ROM:object_hook   o ...
                fa_call obj_show_sprite
                fa_flip_x
                dc.w frame_hook_briliance_1
                dc.w frame_hook_briliance_2
                dc.w frame_hook_briliance_2
                dc.w frame_hook_briliance_3
                dc.w frame_hook_briliance_3
                dc.w frame_hook_briliance_4
                dc.w frame_hook_briliance_4
                dc.w frame_hook_briliance_3
                fa_flip_x
                dc.w frame_hook_briliance_3
                dc.w frame_hook_briliance_1
                dc.w frame_hook_briliance_1
                dc.w frame_hook_briliance_0
                dc.w frame_hook_briliance_0
                dc.w frame_hook_briliance_0
                fa_call obj_hide_sprite
anim_hook_glint_wait:     dc.w frame_hook_briliance_0            ; DATA XREF: ROM:001B38FE   o
                dc.w frame_hook_briliance_0
                fa_rand_goto 234, anim_hook_glint_wait
                fa_goto anim_hook_briliance
