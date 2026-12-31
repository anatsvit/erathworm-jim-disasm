run_frames_skippable_d4:                             ; CODE XREF: run_frames_skippable_d4+12   j
                                        ; run_title_and_options_menu+1E6   p
                move.w  d4,-(sp)
                bsr.w   run_one_frame
                move.w  (sp)+,d4
                tst.b   (skip_requested).l
                bne.w   locret_24D9B8
                dbf     d4,run_frames_skippable_d4
locret_24D9B8:                          ; CODE XREF: run_frames_skippable_d4+E   j
                rts
; End of function run_frames_skippable_d4
