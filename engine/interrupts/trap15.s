Trap15:                                 ; DATA XREF: ROM:00000030   o
                                        ; ROM:off_34   o ...
                clr.w   d0
trap15_loop_call_wait_for_vblank:       ; CODE XREF: Trap15+16   j
                bsr.s   wait_for_vblank
                move.l  #VDP_CRAM_WRITE_0,(VDP_CTRL).l
                move.w  d0,(VDP_DATA).l
                addq.w  #TRAP15_COLOR_STEP,d0
                bra.s   trap15_loop_call_wait_for_vblank
; End of function Trap15
