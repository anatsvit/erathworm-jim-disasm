obj_prevent_offscreen_despawn:                           ; DATA XREF: ROM:001AC95E   o
                                        ; ROM:001B55DE   o
                bset    #1,$3C(a1)
                rts
; End of function obj_prevent_offscreen_despawn


obj_allow_offscreen_despawn:                           ; DATA XREF: ROM:001A4124   o
                                        ; ROM:001A41C4   o ...
                bclr    #1,$3C(a1)
                rts
; End of function obj_allow_offscreen_despawn
