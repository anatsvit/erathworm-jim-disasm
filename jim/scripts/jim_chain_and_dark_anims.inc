anim_jim_bitten_by_dog_on_chain:     dc.w frame_jim_bitten_by_dog_on_chain_0           ; DATA XREF: collision_with_dog+50   o
                fa_set_b jim_state, $42
                dc.w frame_jim_bitten_by_dog_on_chain_0
anim_jim_chain_bite_start_loop:
                fa_loop 1
                dc.w frame_jim_bitten_by_dog_on_chain_1
                dc.w frame_jim_bitten_by_dog_on_chain_1
                dc.w frame_jim_bitten_by_dog_on_chain_0
                dc.w frame_jim_bitten_by_dog_on_chain_0
                fa_next
                dc.w frame_jim_bitten_by_dog_on_chain_1
                dc.w frame_jim_bitten_by_dog_on_chain_1
anim_jim_chain_bite_loop:
                fa_loop 4
                dc.w frame_jim_bitten_by_dog_on_chain_2
                dc.w frame_jim_bitten_by_dog_on_chain_2
                dc.w frame_jim_bitten_by_dog_on_chain_3
                dc.w frame_jim_bitten_by_dog_on_chain_3
                dc.w frame_jim_bitten_by_dog_on_chain_4
                dc.w frame_jim_bitten_by_dog_on_chain_4
                dc.w frame_jim_bitten_by_dog_on_chain_5
                dc.w frame_jim_bitten_by_dog_on_chain_5
                dc.w frame_jim_bitten_by_dog_on_chain_6
                dc.w frame_jim_bitten_by_dog_on_chain_6
                fa_next
                fa_jim_default_anim
anim_jim_chain_tuck_legs:     dc.w frame_jim_chain_tuck_legs_0           ; DATA XREF: chain_tuck_legs+C   o
                fa_set_b jim_state, $20
                dc.w frame_jim_chain_tuck_legs_0
                dc.w frame_jim_chain_tuck_legs_1
                dc.w frame_jim_chain_tuck_legs_1
                dc.w frame_jim_chain_tuck_legs_2
                dc.w frame_jim_chain_tuck_legs_2
anim_jim_chain_tuck_legs_loop:     dc.w frame_jim_chain_tuck_legs_3           ; DATA XREF: anim_jim_chain_tuck_legs_loop+A   o
                dc.w frame_jim_chain_tuck_legs_3
                fa_if_b FM_NE, is_jim_upping, $0, anim_jim_chain_tuck_legs_loop
anim_jim_chain_tuck_legs_recover:
                dc.w frame_jim_chain_tuck_legs_1
                dc.w frame_jim_chain_tuck_legs_1
                fa_jim_default_anim
anim_jim_grabbed:     dc.w frame_jim_grabbed_0           ; DATA XREF: collision_with_dragging_crow+96   o
                                        ; ufo_try_grab_jim+46   o
                fa_loop 2
anim_jim_grabbed_loop:
                dc.w frame_jim_grabbed_0
                fa_set_b jim_state, $43
                dc.w frame_jim_grabbed_0
                dc.w frame_jim_grabbed_0
                dc.w frame_jim_grabbed_1
                dc.w frame_jim_grabbed_1
                dc.w frame_jim_grabbed_1
                dc.w frame_jim_grabbed_2
                dc.w frame_jim_grabbed_2
                dc.w frame_jim_grabbed_3
                dc.w frame_jim_grabbed_3
                dc.w frame_jim_grabbed_4
                dc.w frame_jim_grabbed_4
                dc.w frame_jim_grabbed_4
                dc.w frame_jim_grabbed_5
                dc.w frame_jim_grabbed_5
                dc.w frame_jim_grabbed_5
                dc.w frame_jim_grabbed_6
                dc.w frame_jim_grabbed_6
                dc.w frame_jim_grabbed_7
                dc.w frame_jim_grabbed_7
                dc.w frame_jim_grabbed_0
                dc.w frame_jim_grabbed_0
                dc.w frame_jim_grabbed_1
                dc.w frame_jim_grabbed_1
                dc.w frame_jim_grabbed_2
                dc.w frame_jim_grabbed_3
                dc.w frame_jim_grabbed_4
                dc.w frame_jim_grabbed_4
                dc.w frame_jim_grabbed_5
                dc.w frame_jim_grabbed_5
                dc.w frame_jim_grabbed_6
                dc.w frame_jim_grabbed_7
                fa_next
anim_jim_grabbed_release:
                dc.w frame_jim_grabbed_1
                dc.w frame_jim_grabbed_1
                fa_set_b is_jim_blocked_by_enemy, $0
                fa_set_b is_ufo_holding_jim, $0
                fa_jim_default_anim
