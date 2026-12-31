clear_plane_b:                             ; CODE XREF: game_main+B4   p
                                        ; game_main+102   p ...
                lea     (VRAM_PLANE_B_BASE).l,a0
                move.w  #$800,d0
                move.w  #0,d1
                bra.w   *+4
; ---------------------------------------------------------------------------
clear_plane_b_save_registers:           ; CODE XREF: clear_plane_a+E   j
                                        ; clear_plane_b+E   j
                movem.l d0/d2,-(sp)
                subq.w  #1,d0
                move.l  a0,d2
                rol.l   #2,d2
                lsr.w   #2,d2
                ori.w   #$4000,d2
                swap    d2
                move.l  d2,(VDP_CTRL).l
clear_plane_b_loop_write_vdp_data:      ; CODE XREF: clear_plane_b+30   j
                move.w  d1,(VDP_DATA).l
                dbf     d0,clear_plane_b_loop_write_vdp_data
                movem.l (sp)+,d0/d2
                rts
; End of function clear_plane_b
