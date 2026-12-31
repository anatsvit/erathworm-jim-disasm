load_hud_tiles:                             ; CODE XREF: game_main+108   p
                lea     (num_font_start).l,a0
                lea     ($D000).l,a1
                move.w  #2048,d0
                bsr.w   load_data_to_vdp ; a0 = source
                                        ; d0 = count
                lea     (hud_tiles_4bpp).l,a0
                lea     ($F800).l,a1
                move.w  #1024,d0
                bsr.w   load_data_to_vdp ; a0 = source
                                        ; d0 = count
                rts
; End of function load_hud_tiles
