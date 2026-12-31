wait_frames_skippable:                             ; CODE XREF: handle_jim_death_and_respawn+EC   p
                                        ; cheat_code+DA   p ...
                tst.b   (skip_requested).l
                bne.s   locret_24D2E2
                bsr.w   wait_for_vblank
                dbf     d0,wait_frames_skippable
locret_24D2E2:                          ; CODE XREF: wait_frames_skippable+6   j
                rts
; End of function wait_frames_skippable
