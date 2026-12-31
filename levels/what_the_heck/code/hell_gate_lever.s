whip_to_hellgate_lever:                             ; DATA XREF: ROM:0000393C   o
                move.b  #$86,(a2)
                move.l  #anim_chain_mechanism_whipped,$20(a2)
                rts
; End of function whip_to_hellgate_lever
