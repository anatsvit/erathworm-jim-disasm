obj_enable_gravity_and_flip_once:
                btst    #OBJ_FLAG_BIT_GRAVITY,OBJ_FLAGS_OFFSET(a1)
                bne.s   locret_253EF8
                bset    #OBJ_FLAG_BIT_GRAVITY,OBJ_FLAGS_OFFSET(a1)
                eori.b  #OBJ_FLIP_TOGGLE_MASK,OBJ_FLIP_X_OFFSET(a1)
locret_253EF8:                          ; CODE XREF: obj_enable_gravity_and_flip_once+6   j
                rts
; End of function obj_enable_gravity_and_flip_once
