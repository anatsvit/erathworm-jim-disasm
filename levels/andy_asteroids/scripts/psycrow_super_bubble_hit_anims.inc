anim_psycrow_super_bubble_hit:     dc.w frame_psycrow_hit_0           ; DATA XREF: andy_check_tunnel_collisions+1B6   o
                dc.w frame_psycrow_hit_0
anim_psycrow_super_bubble_hit_loop:     dc.w frame_psycrow_hit_1           ; DATA XREF: anim_psycrow_super_bubble_hit_loop+16   o
                dc.w frame_psycrow_hit_1
                dc.w frame_psycrow_hit_2
                dc.w frame_psycrow_hit_2
                dc.w frame_psycrow_hit_3
                dc.w frame_psycrow_hit_3
                dc.w frame_psycrow_hit_4
                dc.w frame_psycrow_hit_4
                dc.w frame_psycrow_hit_5
                dc.w frame_psycrow_hit_5
                fa_goto anim_psycrow_super_bubble_hit_loop
