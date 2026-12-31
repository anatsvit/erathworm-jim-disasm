fire_to_obj_4A:                             ; DATA XREF: ROM:000038F4   o
                move.b  #OBJ_ID_GENERIC,(a2)
                move.b  #OBJ_GRAVITY_MASK,OBJ_FLAGS_OFFSET(a2) ; '@'
                rts
; End of function fire_to_obj_4A
