anim_bomb_2:     dc.w frame_bomb_0           ; DATA XREF: ROM:object_bomb   o
                fa_hold 6
                dc.w frame_bomb_0
                fa_set_obj_b $0, $28
                fa_hold 7
                dc.w frame_bomb_1
                fa_hold 7
                dc.w frame_bomb_2
                fa_hold 7
                dc.w frame_bomb_3
                fa_hold 7
                dc.w frame_bomb_4
                fa_hold 7
                dc.w frame_bomb_5
                fa_sound $48
                fa_call spawn_spiral_explosion_at_a1
                dc.w frame_bomb_5
                fa_delete
