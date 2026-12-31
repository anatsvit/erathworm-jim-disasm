anim_hell_gates:dc.w frame_hell_gates_0           ; DATA XREF: ROM:object_hell_gates   o
                fa_end
anim_chain_mechanism:dc.w frame_chain_mechanism_0       ; DATA XREF: anim_chain_mechanism_spin_down+28   o
                                        ; ROM:object_chain_mechanism   o
                fa_set_b hell_gate_motion, $FF
                fa_set_obj_b $0, $D
                fa_end
anim_chain_mechanism_whipped:     dc.w frame_chain_mechanism_0            ; DATA XREF: whip_to_hellgate_lever+4   o
                fa_set_b hell_gate_motion, $2
                dc.w frame_chain_mechanism_1
                dc.w frame_chain_mechanism_2
                dc.w frame_chain_mechanism_3
                fa_set_obj_b $0, $D
                dc.w frame_chain_mechanism_0
                dc.w frame_chain_mechanism_1
                dc.w frame_chain_mechanism_1
                dc.w frame_chain_mechanism_2
                dc.w frame_chain_mechanism_3
                dc.w frame_chain_mechanism_3
anim_chain_mechanism_slow_lift:
                fa_set_b hell_gate_motion, $1
                dc.w frame_chain_mechanism_0
                dc.w frame_chain_mechanism_0
                dc.w frame_chain_mechanism_1
                dc.w frame_chain_mechanism_1
                dc.w frame_chain_mechanism_2
                dc.w frame_chain_mechanism_2
                dc.w frame_chain_mechanism_3
                dc.w frame_chain_mechanism_3
anim_chain_mechanism_spin_down:
                fa_hold 2
                dc.w frame_chain_mechanism_0
                fa_hold 2
                dc.w frame_chain_mechanism_1
                fa_hold 3
                dc.w frame_chain_mechanism_2
                fa_hold 3
                dc.w frame_chain_mechanism_3
                fa_hold 4
                dc.w frame_chain_mechanism_0
                fa_hold 4
                dc.w frame_chain_mechanism_1
                fa_hold 5
                dc.w frame_chain_mechanism_2
                fa_hold 5
                dc.w frame_chain_mechanism_3
                fa_set_b hell_gate_motion, $0
                fa_goto anim_chain_mechanism
