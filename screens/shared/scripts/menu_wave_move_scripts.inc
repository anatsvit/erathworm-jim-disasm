fmove_static:                           ; DATA XREF: draw_funchar_text+2C   o
                fm_step 0, 0
                fm_end
fmove_menu0_wave0:
                fm_step 0, 0
                fm_if_w FM_GT, menu_selected_item, $FA, fmove_scatter
fmove_menu0_wave0_loop:                 ; DATA XREF: ROM:001A34AC   o
                fm_if_w FM_NE, menu_selected_item, $00, fmove_menu0_wave0
                fm_gosub fmove_menu0_bounce
                fm_goto fmove_menu0_wave0_loop
fmove_menu0_wave1:
                                        ; DATA XREF: ROM:001A34C2   o
                                        ; ROM:001A34CE   o ...
                fm_step 0, 0
                fm_if_w FM_GT, menu_selected_item, $FA, fmove_scatter
                fm_if_w FM_NE, menu_selected_item, $00, fmove_menu0_wave1
                fm_step 0, 0
fmove_menu0_wave1_loop:                 ; DATA XREF: ROM:001A34DA   o
                fm_if_w FM_NE, menu_selected_item, $00, fmove_menu0_wave1
                fm_gosub fmove_menu0_bounce
                fm_goto fmove_menu0_wave1_loop
fmove_menu0_wave2:                      ; DATA XREF: ROM:001A34F0   o
                                        ; ROM:001A34FE   o ...
                fm_step 0, 0
                fm_if_w FM_GT, menu_selected_item, $FA, fmove_scatter
                fm_if_w FM_NE, menu_selected_item, $00, fmove_menu0_wave2
                fm_step 0, 0
                fm_step 0, 0
fmove_menu0_wave2_loop:                 ; DATA XREF: ROM:001A350A   o
                fm_if_w FM_NE, menu_selected_item, $00, fmove_menu0_wave2
                fm_gosub fmove_menu0_bounce
                fm_goto fmove_menu0_wave2_loop
fmove_menu0_wave3:                      ; DATA XREF: ROM:001A3520   o
                                        ; ROM:001A352E   o ...
                fm_step 0, 0
                fm_if_w FM_GT, menu_selected_item, $FA, fmove_scatter
                fm_if_w FM_NE, menu_selected_item, $00, fmove_menu0_wave3
                fm_hold 2
                fm_step 0, 0
fmove_menu0_wave3_loop:                 ; DATA XREF: ROM:001A353A   o
                fm_if_w FM_NE, menu_selected_item, $00, fmove_menu0_wave3
                fm_gosub fmove_menu0_bounce
                fm_goto fmove_menu0_wave3_loop
fmove_menu0_wave4:                      ; DATA XREF: ROM:001A3550   o
                                        ; ROM:001A355E   o ...
                fm_step 0, 0
                fm_if_w FM_GT, menu_selected_item, $FA, fmove_scatter
                fm_if_w FM_NE, menu_selected_item, $00, fmove_menu0_wave4
                fm_hold 3
                fm_step 0, 0
fmove_menu0_wave4_loop:                 ; DATA XREF: ROM:001A356A   o
                fm_if_w FM_NE, menu_selected_item, $00, fmove_menu0_wave4
                fm_gosub fmove_menu0_bounce
                fm_goto fmove_menu0_wave4_loop
fmove_menu0_wave5:                      ; DATA XREF: ROM:001A3580   o
                                        ; ROM:001A358E   o ...
                fm_step 0, 0
                fm_if_w FM_GT, menu_selected_item, $FA, fmove_scatter
                fm_if_w FM_NE, menu_selected_item, $00, fmove_menu0_wave5
                fm_hold 4
                fm_step 0, 0
fmove_menu0_wave5_loop:                 ; DATA XREF: ROM:001A359A   o
                fm_if_w FM_NE, menu_selected_item, $00, fmove_menu0_wave5
                fm_gosub fmove_menu0_bounce
                fm_goto fmove_menu0_wave5_loop
fmove_menu0_wave6:                      ; DATA XREF: ROM:001A35B0   o
                                        ; ROM:001A35BE   o ...
                fm_step 0, 0
                fm_if_w FM_GT, menu_selected_item, $FA, fmove_scatter
                fm_if_w FM_NE, menu_selected_item, $00, fmove_menu0_wave6
                fm_hold 5
                fm_step 0, 0
fmove_menu0_wave6_loop:                 ; DATA XREF: ROM:001A35CA   o
                fm_if_w FM_NE, menu_selected_item, $00, fmove_menu0_wave6
                fm_gosub fmove_menu0_bounce
                fm_goto fmove_menu0_wave6_loop
fmove_menu0_wave7:                      ; DATA XREF: ROM:001A35E0   o
                                        ; ROM:001A35EE   o ...
                fm_step 0, 0
                fm_if_w FM_GT, menu_selected_item, $FA, fmove_scatter
                fm_if_w FM_NE, menu_selected_item, $00, fmove_menu0_wave7
                fm_hold 6
                fm_step 0, 0
fmove_menu0_wave7_loop:                 ; DATA XREF: ROM:001A35FA   o
                fm_if_w FM_NE, menu_selected_item, $00, fmove_menu0_wave7
                fm_gosub fmove_menu0_bounce
                fm_goto fmove_menu0_wave7_loop
fmove_menu0_wave8:                      ; DATA XREF: ROM:001A3610   o
                                        ; ROM:001A361E   o ...
                fm_step 0, 0
                fm_if_w FM_GT, menu_selected_item, $FA, fmove_scatter
                fm_if_w FM_NE, menu_selected_item, $00, fmove_menu0_wave8
                fm_hold 7
                fm_step 0, 0
fmove_menu0_wave8_loop:                 ; DATA XREF: ROM:001A362A   o
                fm_if_w FM_NE, menu_selected_item, $00, fmove_menu0_wave8
                fm_gosub fmove_menu0_bounce
                fm_goto fmove_menu0_wave8_loop
fmove_menu0_wave9:                      ; DATA XREF: ROM:001A3640   o
                                        ; ROM:001A364E   o ...
                fm_step 0, 0
                fm_if_w FM_GT, menu_selected_item, $FA, fmove_scatter
                fm_if_w FM_NE, menu_selected_item, $00, fmove_menu0_wave9
                fm_hold 8
                fm_step 0, 0
fmove_menu0_wave9_loop:                 ; DATA XREF: ROM:001A365A   o
                fm_if_w FM_NE, menu_selected_item, $00, fmove_menu0_wave9
                fm_gosub fmove_menu0_bounce
                fm_goto fmove_menu0_wave9_loop
fmove_menu0_bounce:
                                        ; DATA XREF: ROM:001A34A6   o
                                        ; ROM:001A34D4   o ...
                fm_step 0, 0
                fm_step 0, 1
                fm_step 0, 1
                fm_step 0, 2
                fm_step 0, 1
                fm_step 0, 2
                fm_step 0, 1
                fm_step 0, 1
                fm_step 0, 0
                fm_if_w FM_GT, menu_selected_item, $FA, fmove_scatter
                fm_step 0, 0
                fm_step 0, -1
                fm_step 0, -1
                fm_step 0, -2
                fm_step 0, -1
                fm_step 0, -2
                fm_step 0, -1
                fm_step 0, -1
                fm_step 0, 0
                fm_if_w FM_GT, menu_selected_item, $FA, fmove_scatter
                fm_return
