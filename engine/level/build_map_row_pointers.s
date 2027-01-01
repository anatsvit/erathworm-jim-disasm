; заполняет level_map_pointers: 200 указателей на строки карты в M68K_RAM с шагом map_width_x2
build_map_row_pointers:                             ; CODE XREF: load_level+20C   p
                                        ; load_teleport_destination+11E   p ...
                lea     (level_map_pointers).l,a0
                lea     (M68K_RAM).l,a1
                move.w  #MAP_ROW_POINTERS_DBF,d4
build_map_row_pointers_loop_write_a0_mem:  ; CODE XREF: build_map_row_pointers+18   j
                move.l  a1,(a0)+
                adda.w  (map_width_x2).l,a1
                dbf     d4,build_map_row_pointers_loop_write_a0_mem
                rts
; End of function build_map_row_pointers
