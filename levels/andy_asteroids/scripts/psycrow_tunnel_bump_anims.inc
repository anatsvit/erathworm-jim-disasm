anim_psycrow_tunnel_bump:     dc.w frame_psycrow_hit_0           ; DATA XREF: andy_check_tunnel_collisions+1FA   o
                                        ; andy_check_tunnel_collisions+22C   o
                dc.w frame_psycrow_hit_1
anim_psycrow_tunnel_bump_loop:     dc.w frame_psycrow_hit_2           ; DATA XREF: anim_psycrow_tunnel_bump_loop+A   o
                dc.w frame_psycrow_hit_3
                dc.w frame_psycrow_hit_4
                dc.w frame_psycrow_hit_5
                fa_goto anim_psycrow_tunnel_bump_loop
