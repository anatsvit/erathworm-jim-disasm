anim_zipline_tandem_pulley: dc.w frame_zipline_tandem_pulley_0           ; DATA XREF: ROM:object_zipline_tandem_pulley   o
                fa_end
anim_zipline_tandem_pulley_straight_idle:     dc.w frame_zipline_tandem_pulley_straight_0                 ; DATA XREF: spawn_zipline_tandem_pulley_straight+10   o
                fa_end
anim_zipline_tandem_pulley_slope_move:     dc.w frame_zipline_tandem_pulley_0           ; DATA XREF: ROM:001B0522   o
                                        ; collision_with_zipline_tandem_pulley+EE   o
                dc.w frame_zipline_tandem_pulley_1
                dc.w frame_zipline_tandem_pulley_2
                fa_goto anim_zipline_tandem_pulley_slope_move
anim_zipline_tandem_pulley_fall:     dc.w frame_zipline_tandem_pulley_fall_0           ; DATA XREF: zipline_tandem_pulley_end_falling+2C   o
                fa_hold 3
                dc.w frame_zipline_tandem_pulley_fall_0
                dc.w frame_zipline_tandem_pulley_fall_1
                fa_end
anim_zipline_tandem_pulley_straight_0:      dc.w frame_zipline_tandem_pulley_straight_0 ; DATA XREF: ROM:zipline_tandem_pulley_straight_anims   o
                                        ; ROM:0000644A   o
                fa_end
anim_zipline_tandem_pulley_straight_1:      dc.w frame_zipline_tandem_pulley_straight_1 ; DATA XREF: ROM:0000643E   o
                                        ; ROM:0000644E   o ...
                fa_end
anim_zipline_tandem_pulley_straight_2:      dc.w frame_zipline_tandem_pulley_straight_2 ; DATA XREF: ROM:00006442   o
                                        ; ROM:00006446   o ...
                fa_end
