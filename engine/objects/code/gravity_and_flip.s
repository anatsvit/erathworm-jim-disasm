obj_enable_gravity_and_flip_once:
                btst    #6,6(a1)
                bne.s   locret_253EF8
                bset    #6,6(a1)
                eori.b  #$FF,9(a1)
locret_253EF8:                          ; CODE XREF: obj_enable_gravity_and_flip_once+6   j
                rts
; End of function obj_enable_gravity_and_flip_once
