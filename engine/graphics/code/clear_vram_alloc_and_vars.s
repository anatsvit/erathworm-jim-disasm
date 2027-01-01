; обнуляет $19E байт от vram_alloc_table ($FFFC02..$FFFD9F): таблицу занятости VRAM и заодно все переменные за ней
clear_vram_alloc_and_vars:                             ; CODE XREF: handle_jim_death_and_respawn+14C   p
                                        ; load_level+20   p ...
                lea     (vram_alloc_table).l,a0
                move.w  #VRAM_VARS_CLEAR_DBF,d0
clear_vram_alloc_and_vars_loop_clear_a0_mem:  ; CODE XREF: clear_vram_alloc_and_vars+C   j
                clr.b   (a0)+
                dbf     d0,clear_vram_alloc_and_vars_loop_clear_a0_mem
                rts
; End of function clear_vram_alloc_and_vars
