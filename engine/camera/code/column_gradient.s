set_vscroll_column_gradient:
                move.l  #VDP_VSCROLL_A,(VDP_CTRL).l
                move.w  #$13,d4
                move.w  #$FF,d3
                move.w  #0,d0
                and.w   d3,d0
set_vscroll_column_gradient_loop_write_vdp_data:  ; CODE XREF: set_vscroll_column_gradient+28   j
                move.w  d0,(VDP_DATA).l
                move.w  d0,(VDP_DATA).l
                subq.w  #1,d0
                and.w   d3,d0
                dbf     d4,set_vscroll_column_gradient_loop_write_vdp_data
                rts
; End of function set_vscroll_column_gradient
