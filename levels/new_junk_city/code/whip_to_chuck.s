whip_to_chuck_boss:                             ; DATA XREF: ROM:00003938   o
                btst    #CHUCK_BIT_DISABLE_REACTIONS,OBJ_BEHAVIOR_OFFSET(a2)
                bne.s   locret_255476
                move.l  #anim_chuck_hit,OBJ_ANIM_PTR_OFFSET(a2)
locret_255476:                          ; CODE XREF: whip_to_chuck_boss+6   j
                rts
; End of function whip_to_chuck_boss
