clear_obj_array:                             ; CODE XREF: game_main+CA   p
                                        ; handle_level_end+76   p ...
                lea     (jim_obj_id).l,a0
                move.w  #OBJ_ARRAY_CLEAR_DBF,d0
clear_obj_array_loop_clear_a0_mem:      ; CODE XREF: clear_obj_array+C   j
                clr.b   (a0)+
                dbf     d0,clear_obj_array_loop_clear_a0_mem
                rts
; End of function clear_obj_array


clear_obj_array_except_jim:                             ; CODE XREF: handle_jim_death_and_respawn+80   p
                                        ; load_teleport_destination+C   p
                                        ; DATA XREF: ...
                lea     (obj_01).l,a0
                move.w  #OBJ_ARRAY_KEEP_JIM_CLEAR_DBF,d0
clear_obj_array_except_jim_loop_clear_a0_mem:  ; CODE XREF: clear_obj_array_except_jim+C   j
                clr.b   (a0)+
                dbf     d0,clear_obj_array_except_jim_loop_clear_a0_mem
                rts
; End of function clear_obj_array_except_jim
