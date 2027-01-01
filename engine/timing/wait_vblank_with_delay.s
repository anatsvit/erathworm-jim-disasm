wait_vblank_with_delay:
                move.w  d0,-(sp)
                bsr.w   wait_for_vblank
                move.w  #VBLANK_NOP_DELAY_DBF,d0
wait_vblank_with_delay_loop_nop:        ; CODE XREF: wait_vblank_with_delay+C   j
                nop
                dbf     d0,wait_vblank_with_delay_loop_nop
                move.w  (sp)+,d0
                rts
; End of function wait_vblank_with_delay
