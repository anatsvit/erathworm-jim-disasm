whip_to_seagate_lever:                             ; DATA XREF: ROM:000039F8   o
                st      (is_sea_gate_open).l
                move.b  #OBJ_ID_GENERIC,(a2)
                move.l  #anim_open_handler_activated,OBJ_ANIM_PTR_OFFSET(a2)
                rts
; End of function whip_to_seagate_lever


whip_to_seagate_lever_2:                             ; DATA XREF: ROM:000039FC   o
                st      (is_sea_gate_2_open).l
                move.b  #OBJ_ID_GENERIC,(a2)
                move.l  #anim_open_handler_activated,OBJ_ANIM_PTR_OFFSET(a2)
                rts
; End of function whip_to_seagate_lever_2
