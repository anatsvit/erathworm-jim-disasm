clear_plane_b:                             ; CODE XREF: game_main+B4   p
                                        ; game_main+102   p ...
                lea     (VRAM_PLANE_B_BASE).l,a0
                move.w  #VDP_PLANE_WORDS,d0
                move.w  #VDP_PLANE_CLEAR_VALUE,d1
                bra.w   *+M68K_BRANCH_W_BYTES
; ---------------------------------------------------------------------------
clear_plane_b_save_registers:           ; CODE XREF: clear_plane_a+E   j
                                        ; clear_plane_b+E   j
                movem.l d0/d2,-(sp)
                subq.w  #VDP_COUNT_TO_DBF_SUB,d0
                move.l  a0,d2
                rol.l   #VDP_ADDR_HIGH_BITS,d2
                lsr.w   #VDP_ADDR_HIGH_BITS,d2
                ori.w   #VDP_VRAM_WRITE_WORD,d2
                swap    d2
                move.l  d2,(VDP_CTRL).l
clear_plane_b_loop_write_vdp_data:      ; CODE XREF: clear_plane_b+30   j
                move.w  d1,(VDP_DATA).l
                dbf     d0,clear_plane_b_loop_write_vdp_data
                movem.l (sp)+,d0/d2
                rts
; End of function clear_plane_b
