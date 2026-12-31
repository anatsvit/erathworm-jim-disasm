load_level_palette:                             ; CODE XREF: game_main+182   p
                                        ; handle_jim_death_and_respawn+1F2   p ...
                clr.l   d1
                move.b  (selectedLevelOption).l,d1
                mulu.w  #LEVEL_CFG_SIZE,d1 ; '@'
                lea     (level_config).l,a6 ; Jim start X
                adda.l  d1,a6
                movea.l LEVEL_CFG_PALETTE(a6),a0      ; Zadampil
                move.l  a0,(level_palette_ptr).l
                bsr.w   load_palette_4lines
                rts
; End of function load_level_palette
