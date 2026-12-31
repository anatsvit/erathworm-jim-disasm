obj_hide_sprite:                           ; DATA XREF: ROM:001A31CE   o
                                        ; ROM:001A36A0   o ...
                bset    #OBJ_DRAW_BIT_HIDDEN,OBJ_DRAW_FLAGS_OFFSET(a1)
                rts
; End of function obj_hide_sprite


obj_show_sprite:                           ; DATA XREF: ROM:001A31D8   o
                                        ; ROM:001A36AA   o ...
                bclr    #OBJ_DRAW_BIT_HIDDEN,OBJ_DRAW_FLAGS_OFFSET(a1)
                rts
; End of function obj_show_sprite


obj_draw_in_first_pass:                           ; DATA XREF: ROM:001A3448   o
                bset    #OBJ_BEHAVIOR_BIT_FIRST_PASS,OBJ_BEHAVIOR_OFFSET(a1)
                rts
; End of function obj_draw_in_first_pass


obj_draw_in_second_pass:                           ; DATA XREF: ROM:001A3480   o
                bclr    #OBJ_BEHAVIOR_BIT_FIRST_PASS,OBJ_BEHAVIOR_OFFSET(a1)
                rts
; End of function obj_draw_in_second_pass
