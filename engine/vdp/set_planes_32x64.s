set_planes_32x64:
                move.w  #$9010,(VDP_CTRL).l
                move.w  #$40,d1 ; '@'
                bsr.w   build_row_addr_table
                rts
; End of function set_planes_32x64
