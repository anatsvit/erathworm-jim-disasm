whip_to_chuck_boss:                             ; DATA XREF: ROM:00003938   o
                btst    #5,$3C(a2)
                bne.s   locret_255476
                move.l  #anim_chuck_hit,$20(a2)
locret_255476:                          ; CODE XREF: whip_to_chuck_boss+6   j
                rts
; End of function whip_to_chuck_boss
