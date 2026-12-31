anim_stalactite:dc.w frame_stalactite_0           ; DATA XREF: ROM:001B3996   o
                                        ; ROM:object_stalactite   o
                dc.w frame_stalactite_0
                dc.w frame_stalactite_1
                dc.w frame_stalactite_1
                fa_goto anim_stalactite
anim_bomb:      dc.w frame_bomb_0           ; DATA XREF: ROM:object_evilcat_bomb   o
                fa_set_obj_w $18, $300
                fa_set_obj_w $1A, $F800
                fa_hold 5
                dc.w frame_bomb_0
                fa_hold 6
                dc.w frame_bomb_1
                fa_hold 6
                dc.w frame_bomb_2
                fa_hold 6
                dc.w frame_bomb_3
                fa_hold 6
                dc.w frame_bomb_4
                fa_hold 6
                dc.w frame_bomb_5
                fa_sound $48
                fa_set_b screen_shake_phase, $30
                fa_spawn 0, object_small_explode, 0, 0, 0, 0
                fa_call obj_hide_sprite
                fa_set_b stalactite_rain_pattern, $0
                fa_set_b stalactite_spawn_index, $0
                fa_loop 14
                fa_call spawn_stalactite
                fa_hold 5
                dc.w frame_bomb_5
                fa_next
                fa_set_b stalactite_rain_pattern, $1
                fa_set_b stalactite_spawn_index, $0
                fa_loop 14
                fa_call spawn_stalactite
                fa_hold 5
                dc.w frame_bomb_5
                fa_next
                fa_set_b stalactite_rain_pattern, $2
                fa_set_b stalactite_spawn_index, $0
                fa_loop 39
                fa_call spawn_stalactite
                fa_hold 4
                dc.w frame_bomb_5
                fa_next
                dc.w frame_bomb_5
                fa_delete
