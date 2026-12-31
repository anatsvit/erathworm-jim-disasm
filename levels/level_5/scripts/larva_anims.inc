anim_larva_land:     dc.w frame_larva_2           ; DATA XREF: ROM:001A3F50   o
                                        ; ROM:001A3F8E   o
                dc.w frame_larva_2
                dc.w frame_larva_3
                dc.w frame_larva_3
                dc.w frame_larva_3
anim_larva_crawl:     dc.w frame_larva_4           ; DATA XREF: ROM:001B1F44   o
                fa_move_x 4
                fa_set_obj_b $0, $1D
                fa_face_jim
                dc.w frame_larva_4
                dc.w frame_larva_5
                fa_move_x 4
                dc.w frame_larva_5
                dc.w frame_larva_4
                fa_move_x 4
                dc.w frame_larva_4
                dc.w frame_larva_4
                dc.w frame_larva_3
                dc.w frame_larva_3
                dc.w frame_larva_3
                dc.w frame_larva_4
                dc.w frame_larva_4
                fa_if_jim_near_x 48, anim_larva_jump
                fa_goto anim_larva_crawl
anim_larva:     dc.w frame_larva_0           ; DATA XREF: ROM:001A3F6E   o
                                        ; ROM:001A3FA4   o ...
anim_larva_air_loop_0:     dc.w frame_larva_0           ; DATA XREF: ROM:001B1F4E   o
                                        ; ROM:001B1F5E   o
                fa_rand_goto 154, anim_larva_air_loop_0
                dc.w frame_larva_1
anim_larva_air_loop_1:     dc.w frame_larva_1           ; DATA XREF: ROM:001B1F58   o
                fa_rand_goto 154, anim_larva_air_loop_1
                fa_goto anim_larva_air_loop_0
anim_larva_jump:     dc.w frame_larva_5           ; DATA XREF: ROM:001B1F3E   o
                                        ; ROM:001B1F8E   o
                fa_face_jim
                fa_set_obj_l $A, larva_launch
                dc.w frame_larva_5
anim_larva_jump_rise:     dc.w frame_larva_jump_0           ; DATA XREF: ROM:001B1F78   o
                dc.w frame_larva_jump_0
                fa_if_obj_bit_set $1A, 7, anim_larva_jump_rise
                dc.w frame_larva_jump_1
                dc.w frame_larva_jump_1
anim_larva_jump_fall:     dc.w frame_larva_jump_2           ; DATA XREF: ROM:001B1F86   o
                fa_if_obj_bit_clr $7, 4, anim_larva_jump_fall
                dc.w frame_larva_2
                fa_goto anim_larva_jump
anim_larva_death:     dc.w frame_larva_death_0           ; DATA XREF: whip_to_green_goose_caterpillar+30   o
                                        ; fire_to_green_goose_caterpillar+20   o
                dc.w frame_larva_death_1
                dc.w frame_larva_death_1
                fa_delete
