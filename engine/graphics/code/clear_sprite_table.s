clear_sprite_table:                             ; CODE XREF: game_main+CE   p
                                        ; handle_level_end+D8   p ...
                lea     (vdp_data_3ae4).w,a0
                lea     (VRAM_SPRITE_TABLE_BASE).l,a1
                move.w  #SAT_CLEAR_WORDS,d0
                bsr.w   load_data_to_vdp ; a0 = source
                                        ; d0 = count
                rts
; End of function clear_sprite_table
