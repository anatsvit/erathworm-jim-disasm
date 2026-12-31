anim_valve:     dc.w frame_valve_0            ; DATA XREF: ROM:001B4110   o
                                        ; ROM:001B4182   o ...
                fa_if_b FM_EQ, eyes_generator_valve_state, $1, anim_valve
anim_valve_open_state_2: dc.w frame_valve_1            ; DATA XREF: ROM:001B411C   o
                fa_if_b FM_EQ, eyes_generator_valve_state, $2, anim_valve_open_state_2
anim_valve_open_state_3: dc.w frame_valve_2            ; DATA XREF: ROM:001B4128   o
                fa_if_b FM_EQ, eyes_generator_valve_state, $3, anim_valve_open_state_3
anim_valve_open_state_4: dc.w frame_valve_0            ; DATA XREF: ROM:001B4134   o
                fa_if_b FM_EQ, eyes_generator_valve_state, $4, anim_valve_open_state_4
anim_valve_open_state_5: dc.w frame_valve_0            ; DATA XREF: ROM:001B4140   o
                fa_if_b FM_EQ, eyes_generator_valve_state, $5, anim_valve_open_state_5
anim_valve_open_state_6: dc.w frame_valve_0            ; DATA XREF: ROM:001B414C   o
                fa_if_b FM_EQ, eyes_generator_valve_state, $6, anim_valve_open_state_6
anim_valve_close_state_5: dc.w frame_valve_0            ; DATA XREF: ROM:001B4158   o
                fa_if_b FM_EQ, eyes_generator_valve_state, $5, anim_valve_close_state_5
anim_valve_close_state_4: dc.w frame_valve_0            ; DATA XREF: ROM:001B4164   o
                fa_if_b FM_EQ, eyes_generator_valve_state, $4, anim_valve_close_state_4
anim_valve_close_state_3: dc.w frame_valve_2            ; DATA XREF: ROM:001B4170   o
                fa_if_b FM_EQ, eyes_generator_valve_state, $3, anim_valve_close_state_3
anim_valve_close_state_2: dc.w frame_valve_1            ; DATA XREF: ROM:001B417C   o
                fa_if_b FM_EQ, eyes_generator_valve_state, $2, anim_valve_close_state_2
                fa_goto anim_valve
