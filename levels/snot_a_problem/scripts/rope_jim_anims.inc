anim_rope:      dc.w frame_jim_bungee_rope_5            ; DATA XREF: ROM:object_jim_bungee_rope   o
                dc.w frame_jim_bungee_rope_5
                dc.w frame_jim_bungee_rope_5
                dc.w frame_jim_bungee_rope_4
                dc.w frame_jim_bungee_rope_4
                dc.w frame_jim_bungee_rope_4
anim_jim_bungee_rope_loop:     dc.w frame_jim_bungee_rope_0            ; DATA XREF: ROM:001B3596   o
                fa_flip_x
                dc.w frame_jim_bungee_rope_0
                dc.w frame_jim_bungee_rope_0
                dc.w frame_jim_bungee_rope_1
                dc.w frame_jim_bungee_rope_1
                dc.w frame_jim_bungee_rope_1
                fa_goto anim_jim_bungee_rope_loop
