game_main_set_vdp_ctrl_to_hex8c81:      ; CODE XREF: handle_level_end+E6   j
                                        ; handle_jim_death_and_respawn+122   j
                move.w  #VDP_MODE4_H40,(VDP_CTRL).l ; SET_32_TILES_WIDTH_MODE
                                        ; DISABLE_SHADOW_HIGHLIGHT_MODE
                                        ; NO_INTERLACE_MODE
                                        ; DISABLE_EXTERNAL_PIXEL_BUS
                                        ; DO_VSYNC_INSTEAD_OF_PIXEL_CLOCK
                jsr     (clear_plane_a).l
                jsr     (clear_plane_b).l
