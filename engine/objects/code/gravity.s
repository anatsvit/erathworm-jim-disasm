obj_enable_gravity:                           ; DATA XREF: ROM:001A31FC   o
                                        ; ROM:001A327A   o ...
                bset    #OBJ_FLAG_BIT_GRAVITY,OBJ_FLAGS_OFFSET(a1)
                rts
; End of function obj_enable_gravity


obj_disable_gravity:                           ; DATA XREF: ROM:001ACC80   o
                bclr    #OBJ_FLAG_BIT_GRAVITY,OBJ_FLAGS_OFFSET(a1)
                rts
; End of function obj_disable_gravity
