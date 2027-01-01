load_hud_tiles:                             ; CODE XREF: game_main+108   p
                lea     (num_font_start).l,a0
                lea     (VRAM_NUM_FONT_BASE).l,a1
                move.w  #HUD_NUM_FONT_WORDS,d0
                bsr.w   load_data_to_vdp ; a0 = source
                                        ; d0 = count
                lea     (hud_tiles_4bpp).l,a0
                lea     (VRAM_HUD_TILES_BASE).l,a1
                move.w  #HUD_TILE_DATA_WORDS,d0
                bsr.w   load_data_to_vdp ; a0 = source
                                        ; d0 = count
                rts
; End of function load_hud_tiles
