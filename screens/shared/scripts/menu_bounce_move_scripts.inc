fmove_menu1_wave0:                      ; DATA XREF: ROM:001A370E   o
                                        ; ROM:001A371A   o ...
                fm_step 0, 0
                fm_if_w FM_EQ, menu_selected_item, $FF, fmove_scatter
                fm_if_w FM_NE, menu_selected_item, $01, fmove_menu1_wave0
                fm_step 0, 0
fmove_menu1_wave0_loop:                 ; DATA XREF: ROM:001A3726   o
                fm_if_w FM_NE, menu_selected_item, $01, fmove_menu1_wave0
                fm_gosub fmove_menu1_bounce
                fm_goto fmove_menu1_wave0_loop
fmove_menu1_wave1:                      ; DATA XREF: ROM:001A373C   o
                                        ; ROM:001A374A   o ...
                fm_step 0, 0
                fm_if_w FM_EQ, menu_selected_item, $FF, fmove_scatter
                fm_if_w FM_NE, menu_selected_item, $01, fmove_menu1_wave1
                fm_step 0, 0
                fm_step 0, 0
fmove_menu1_wave1_loop:                 ; DATA XREF: ROM:001A3756   o
                fm_if_w FM_NE, menu_selected_item, $01, fmove_menu1_wave1
                fm_gosub fmove_menu1_bounce
                fm_goto fmove_menu1_wave1_loop
fmove_menu1_wave2:                      ; DATA XREF: ROM:001A376C   o
                                        ; ROM:001A377A   o ...
                fm_step 0, 0
                fm_if_w FM_EQ, menu_selected_item, $FF, fmove_scatter
                fm_if_w FM_NE, menu_selected_item, $01, fmove_menu1_wave2
                fm_hold 2
                fm_step 0, 0
fmove_menu1_wave2_loop:                 ; DATA XREF: ROM:001A3786   o
                fm_if_w FM_NE, menu_selected_item, $01, fmove_menu1_wave2
                fm_gosub fmove_menu1_bounce
                fm_goto fmove_menu1_wave2_loop
fmove_menu1_wave3:                      ; DATA XREF: ROM:001A379C   o
                                        ; ROM:001A37AA   o ...
                fm_step 0, 0
                fm_if_w FM_EQ, menu_selected_item, $FF, fmove_scatter
                fm_if_w FM_NE, menu_selected_item, $01, fmove_menu1_wave3
                fm_hold 3
                fm_step 0, 0
fmove_menu1_wave3_loop:                 ; DATA XREF: ROM:001A37B6   o
                fm_if_w FM_NE, menu_selected_item, $01, fmove_menu1_wave3
                fm_gosub fmove_menu1_bounce
                fm_goto fmove_menu1_wave3_loop
fmove_menu1_wave4:                      ; DATA XREF: ROM:001A37CC   o
                                        ; ROM:001A37DA   o ...
                fm_step 0, 0
                fm_if_w FM_EQ, menu_selected_item, $FF, fmove_scatter
                fm_if_w FM_NE, menu_selected_item, $01, fmove_menu1_wave4
                fm_hold 4
                fm_step 0, 0
fmove_menu1_wave4_loop:                 ; DATA XREF: ROM:001A37E6   o
                fm_if_w FM_NE, menu_selected_item, $01, fmove_menu1_wave4
                fm_gosub fmove_menu1_bounce
                fm_goto fmove_menu1_wave4_loop
fmove_menu1_wave5:                      ; DATA XREF: ROM:001A37FC   o
                                        ; ROM:001A380A   o ...
                fm_step 0, 0
                fm_if_w FM_EQ, menu_selected_item, $FF, fmove_scatter
                fm_if_w FM_NE, menu_selected_item, $01, fmove_menu1_wave5
                fm_hold 5
                fm_step 0, 0
fmove_menu1_wave5_loop:                 ; DATA XREF: ROM:001A3816   o
                fm_if_w FM_NE, menu_selected_item, $01, fmove_menu1_wave5
                fm_gosub fmove_menu1_bounce
                fm_goto fmove_menu1_wave5_loop
fmove_menu1_wave6:                      ; DATA XREF: ROM:001A382C   o
                                        ; ROM:001A383A   o ...
                fm_step 0, 0
                fm_if_w FM_EQ, menu_selected_item, $FF, fmove_scatter
                fm_if_w FM_NE, menu_selected_item, $01, fmove_menu1_wave6
                fm_hold 6
                fm_step 0, 0
fmove_menu1_wave6_loop:                 ; DATA XREF: ROM:001A3846   o
                fm_if_w FM_NE, menu_selected_item, $01, fmove_menu1_wave6
                fm_gosub fmove_menu1_bounce
                fm_goto fmove_menu1_wave6_loop
fmove_menu1_bounce:
                                        ; DATA XREF: ROM:001A3720   o
                                        ; ROM:001A3750   o ...
                fm_step 0, 0
                fm_step 0, 1
                fm_step 0, 0
                fm_hold 2
                fm_step 0, 1
                fm_step 0, 2
                fm_step 0, 1
                fm_step 0, 1
                fm_step 0, 1
                fm_step 0, 0
                fm_if_w FM_EQ, menu_selected_item, $FF, fmove_scatter
                fm_step 0, 0
                fm_step 0, -1
                fm_step 0, -1
                fm_step 0, -2
                fm_step 0, -1
                fm_step 0, -2
                fm_step 0, -1
                fm_step 0, -1
                fm_step 0, 0
                fm_if_w FM_EQ, menu_selected_item, $FF, fmove_scatter
                fm_return
                fm_step 0, 0
                fm_hold 15
                fm_step 0, 0
                fm_call obj_hide_sprite
                fm_hold 7
                fm_step 0, 0
                fm_call obj_show_sprite
fmove_menu1_bounce_blink:
                fm_loop 19
                fm_step 0, 0
                fm_if_l FM_NE, is_jim_move_right, $00, fmove_menu1_bounce_move_left
                fm_next
                fm_call obj_hide_sprite
                fm_loop 7
                fm_step 0, 0
                fm_if_l FM_NE, is_jim_move_right, $00, fmove_menu1_bounce_move_left
                fm_next
                fm_call obj_show_sprite
                fm_goto fmove_menu1_bounce_blink
fmove_menu1_bounce_move_left:
                fm_call obj_show_sprite
                fm_hold 3
                fm_step -1, 0
                fm_hold 3
                fm_step -2, 0
                fm_hold 3
                fm_step -3, 0
                fm_hold 3
                fm_step -4, 0
                fm_hold 3
                fm_step -5, 0
                fm_hold 3
                fm_step -6, 0
                fm_hold 3
                fm_step -7, 0
                fm_hold 3
                fm_step -8, 0
                fm_hold 3
                fm_step -9, 0
                fm_hold 3
                fm_step -10, 0
                fm_hold 3
                fm_step -11, 0
                fm_hold 3
                fm_step -12, 0
                fm_step 0, 0
                fm_delete
