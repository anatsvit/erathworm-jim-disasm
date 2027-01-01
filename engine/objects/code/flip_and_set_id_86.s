flip_obj_and_set_id_86:
                eori.b  #OBJ_FLIP_TOGGLE_MASK,OBJ_FLIP_X_OFFSET(a1)
                move.b  #OBJ_ID_GENERIC,(a1)
                rts
; End of function flip_obj_and_set_id_86
