call_level_init_proc:                             ; CODE XREF: handle_jim_death_and_respawn+15E   p
                clr.l   d1
                move.b  (selectedLevelOption).l,d1
                mulu.w  #LEVEL_CFG_SIZE,d1 ; '@'
                lea     (level_config).l,a6 ; Jim start X
                adda.l  d1,a6
                move.l  LEVEL_CFG_INIT_PROC(a6),-(sp)
                rts
; End of function call_level_init_proc
