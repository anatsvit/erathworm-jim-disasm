run_frames_skippable:                             ; CODE XREF: run_frames_skippable+14   j
                                        ; run_title_and_options_menu+154   p
                tst.b   (skip_requested).l
                bne.s   locret_24D2FC
                move.w  d0,-(sp)
                bsr.w   run_one_frame
                bsr.w   wait_for_vblank
                move.w  (sp)+,d0
                dbf     d0,run_frames_skippable
locret_24D2FC:                          ; CODE XREF: run_frames_skippable+6   j
                rts
; End of function run_frames_skippable
