obj_hide_sprite:                           ; DATA XREF: ROM:001A31CE   o
                                        ; ROM:001A36A0   o ...
                bset    #5,7(a1)
                rts
; End of function obj_hide_sprite


obj_show_sprite:                           ; DATA XREF: ROM:001A31D8   o
                                        ; ROM:001A36AA   o ...
                bclr    #5,7(a1)
                rts
; End of function obj_show_sprite


obj_draw_in_first_pass:                           ; DATA XREF: ROM:001A3448   o
                bset    #7,$3C(a1)
                rts
; End of function obj_draw_in_first_pass


obj_draw_in_second_pass:                           ; DATA XREF: ROM:001A3480   o
                bclr    #7,$3C(a1)
                rts
; End of function obj_draw_in_second_pass
