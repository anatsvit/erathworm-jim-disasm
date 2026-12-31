anim_queen_tail:dc.w frame_queen_tail_0           ; DATA XREF: ROM:object_queen_tail   o
                fa_set_obj_b $0, $24
anim_queen_tail_loop:     dc.w frame_queen_tail_0           ; DATA XREF: ROM:001B1748   o
                                        ; ROM:001B178E   o
                dc.w frame_queen_tail_0
                dc.w frame_queen_tail_1
                dc.w frame_queen_tail_1
                dc.w frame_queen_tail_1
                dc.w frame_queen_tail_2
                dc.w frame_queen_tail_2
                dc.w frame_queen_tail_2
                dc.w frame_queen_tail_3
                dc.w frame_queen_tail_3
                dc.w frame_queen_tail_3
                fa_if_b FM_EQ, butt_boss_counterattack, $0, anim_queen_tail_loop
                dc.w frame_queen_tail_4
                fa_face_jim
                dc.w frame_queen_tail_4
                dc.w frame_queen_tail_4
                fa_loop 4
anim_queen_tail_wait_to_fire:     dc.w frame_queen_tail_5           ; DATA XREF: ROM:001B175C   o
                dc.w frame_queen_tail_5
                fa_rand_goto 154, anim_queen_tail_wait_to_fire
                fa_sound $43
                fa_spawn 2, object_buttville_egg, 27, 21, anim_queen_tail_egg, 0
                dc.w frame_queen_tail_5
                fa_spawn 2, object_buttville_debris, 27, 17, 0, 0
                fa_next
                fa_set_b butt_boss_counterattack, $0
                fa_goto anim_queen_tail_loop
anim_queen_tail_egg:     dc.w frame_egg_move_0           ; DATA XREF: ROM:001B176A   o
                fa_call randomize_egg_velocity
                fa_set_obj_l $A, egg_move_script
                dc.w frame_egg_move_0
anim_queen_tail_egg_wait_for_ground:     dc.w frame_egg_move_0           ; DATA XREF: ROM:001B17AC   o
                dc.w frame_egg_move_1
                fa_if_obj_bit_clr $7, 4, anim_queen_tail_egg_wait_for_ground
                fa_delete
