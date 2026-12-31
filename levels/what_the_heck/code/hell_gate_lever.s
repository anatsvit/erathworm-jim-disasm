whip_to_hellgate_lever:                             ; DATA XREF: ROM:0000393C   o
                move.b  #OBJ_ID_GENERIC,(a2)
                move.l  #anim_chain_mechanism_whipped,OBJ_ANIM_PTR_OFFSET(a2)
                rts
; End of function whip_to_hellgate_lever
