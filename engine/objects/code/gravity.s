obj_enable_gravity:                           ; DATA XREF: ROM:001A31FC   o
                                        ; ROM:001A327A   o ...
                bset    #6,6(a1)
                rts
; End of function obj_enable_gravity


obj_disable_gravity:                           ; DATA XREF: ROM:001ACC80   o
                bclr    #6,6(a1)
                rts
; End of function obj_disable_gravity
