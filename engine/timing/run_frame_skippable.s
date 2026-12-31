run_frame_skippable:
                tst.b   (skip_requested).l
                bne.s   locret_24D318
                bsr.w   wait_for_vblank
                movem.l d0-d7/a0-a6,-(sp)
                bsr.w   run_one_frame
                movem.l (sp)+,d0-d7/a0-a6
locret_24D318:                          ; CODE XREF: run_frame_skippable+6   j
                rts
; End of function run_frame_skippable
