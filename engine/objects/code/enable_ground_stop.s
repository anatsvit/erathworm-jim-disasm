obj_enable_ground_stop:                           ; CODE XREF: collision_with_fish_boss+1C   p
                                        ; box_on_magnet+72   p ...
                bset    #OBJ_FLAG_BIT_GROUND_STOP,OBJ_FLAGS_OFFSET(a1)
                rts
; End of function obj_enable_ground_stop
