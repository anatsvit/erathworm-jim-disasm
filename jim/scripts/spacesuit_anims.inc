anim_spacesuit: dc.w frame_spacesuit_0           ; DATA XREF: ROM:001AF6F6   o
                                        ; ROM:001AF756   o ...
                fa_if_b FM_NE, evil_cat_phase1_active, $0, anim_spacesuit
                fa_hold 59
                dc.w frame_spacesuit_0
anim_spacesuit_wait: dc.w frame_spacesuit_0           ; DATA XREF: ROM:001AF702   o
anim_spacesuit_choose_idle:
                fa_rand_goto 234, anim_spacesuit_wait
                dc.w frame_spacesuit_0
                fa_rand_goto 114, anim_spacesuit_idle_repeat_3
                dc.w frame_spacesuit_0
                fa_rand_goto 114, anim_spacesuit_idle_repeat_5
                dc.w frame_spacesuit_1
                dc.w frame_spacesuit_1
                dc.w frame_spacesuit_2
                dc.w frame_spacesuit_2
                dc.w frame_spacesuit_3
                dc.w frame_spacesuit_3
                dc.w frame_spacesuit_4
                dc.w frame_spacesuit_4
                fa_loop 3
                fa_hold 4
                dc.w frame_spacesuit_5
                fa_hold 2
                dc.w frame_spacesuit_4
                fa_hold 2
                dc.w frame_spacesuit_6
                fa_hold 4
                dc.w frame_spacesuit_7
                dc.w frame_spacesuit_6
                dc.w frame_spacesuit_4
                dc.w frame_spacesuit_4
                dc.w frame_spacesuit_5
                dc.w frame_spacesuit_5
                fa_next
                dc.w frame_spacesuit_4
                dc.w frame_spacesuit_4
                dc.w frame_spacesuit_3
                dc.w frame_spacesuit_3
                dc.w frame_spacesuit_2
                dc.w frame_spacesuit_2
                dc.w frame_spacesuit_1
                dc.w frame_spacesuit_1
                fa_goto anim_spacesuit
anim_spacesuit_idle_repeat_3: dc.w frame_spacesuit_1           ; DATA XREF: ROM:001AF70A   o
                dc.w frame_spacesuit_1
                dc.w frame_spacesuit_8
                dc.w frame_spacesuit_8
                fa_loop 3
                dc.w frame_spacesuit_9
                dc.w frame_spacesuit_9
                dc.w frame_spacesuit_10
                dc.w frame_spacesuit_10
                dc.w frame_spacesuit_11
                dc.w frame_spacesuit_11
                dc.w frame_spacesuit_12
                dc.w frame_spacesuit_12
                dc.w frame_spacesuit_13
                dc.w frame_spacesuit_13
                dc.w frame_spacesuit_14
                dc.w frame_spacesuit_14
                dc.w frame_spacesuit_15
                dc.w frame_spacesuit_15
                dc.w frame_spacesuit_16
                dc.w frame_spacesuit_16
                fa_next
                dc.w frame_spacesuit_9
                dc.w frame_spacesuit_9
                dc.w frame_spacesuit_10
                dc.w frame_spacesuit_10
                dc.w frame_spacesuit_11
                dc.w frame_spacesuit_11
                dc.w frame_spacesuit_12
                dc.w frame_spacesuit_12
                dc.w frame_spacesuit_8
                dc.w frame_spacesuit_8
                dc.w frame_spacesuit_1
                dc.w frame_spacesuit_1
                fa_goto anim_spacesuit
anim_spacesuit_idle_repeat_5: dc.w frame_spacesuit_1           ; DATA XREF: ROM:001AF712   o
                dc.w frame_spacesuit_1
                dc.w frame_spacesuit_8
                dc.w frame_spacesuit_8
                fa_loop 5
                dc.w frame_spacesuit_9
                dc.w frame_spacesuit_10
                dc.w frame_spacesuit_10
                dc.w frame_spacesuit_11
                dc.w frame_spacesuit_11
                dc.w frame_spacesuit_12
                dc.w frame_spacesuit_13
                dc.w frame_spacesuit_14
                dc.w frame_spacesuit_14
                dc.w frame_spacesuit_15
                dc.w frame_spacesuit_15
                dc.w frame_spacesuit_16
                dc.w frame_spacesuit_16
                fa_next
                dc.w frame_spacesuit_9
                dc.w frame_spacesuit_9
                dc.w frame_spacesuit_10
                dc.w frame_spacesuit_10
                dc.w frame_spacesuit_11
                dc.w frame_spacesuit_11
                dc.w frame_spacesuit_12
                dc.w frame_spacesuit_12
                dc.w frame_spacesuit_8
                dc.w frame_spacesuit_8
                dc.w frame_spacesuit_1
                dc.w frame_spacesuit_1
                fa_goto anim_spacesuit
