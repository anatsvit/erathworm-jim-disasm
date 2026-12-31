obj_disable_ground_stop:                           ; DATA XREF: ROM:001A3250   o
                                        ; ROM:001A3280   o ...
                bclr    #0,6(a1)
                rts
; End of function obj_disable_ground_stop
