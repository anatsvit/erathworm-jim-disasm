; a0 = source
; d0 = count
load_data_to_vdp:                       ; CODE XREF: clear_sprite_table+E   p
                                        ; load_ascii_font+10   p ...
                movem.l d0-d1/a0-a1,-(sp)
                subq.w  #1,d0
                move.l  a1,d1
                rol.l   #2,d1
                lsr.w   #2,d1
                ori.w   #$4000,d1
                swap    d1
                move.l  d1,(VDP_CTRL).l
load_data_to_vdp_loop_write_vdp_data:   ; CODE XREF: load_data_to_vdp+1E   j
                move.w  (a0)+,(VDP_DATA).l
                dbf     d0,load_data_to_vdp_loop_write_vdp_data
                movem.l (sp)+,d0-d1/a0-a1
                rts
; End of function load_data_to_vdp
