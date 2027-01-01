; обнуляет $1E1 байт $FFFDA0..$FFFF80 (блок сразу за clear_vram_alloc_and_vars), в т.ч. cheat_*_used и joypad_state
clear_level_vars:                             ; CODE XREF: load_level+1C   p
                                        ; run_title_and_options_menu+5F2   p
                lea     (hamster_obj_ptr).l,a0
                move.w  #LEVEL_VARS_CLEAR_DBF,d0
clear_level_vars_loop_clear_a0_mem:     ; CODE XREF: clear_level_vars+C   j
                clr.b   (a0)+
                dbf     d0,clear_level_vars_loop_clear_a0_mem
                rts
; End of function clear_level_vars
