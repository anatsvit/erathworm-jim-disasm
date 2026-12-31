ropejump_apply_gravity:                             ; CODE XREF: jim_platform_collision+10   j
                btst    #6,(jim_obj_flags).l
                beq.s   locret_24A084
                move.w  (jim_y_speed).l,d7
                bmi.s   ropejump_apply_gravity_add_hex78_d7
                cmpi.w  #$1000,d7
                bcc.s   locret_24A084
ropejump_apply_gravity_add_hex78_d7:    ; CODE XREF: ropejump_apply_gravity+10   j
                addi.w  #$78,d7 ; 'x'
                move.w  d7,(jim_y_speed).l
locret_24A084:                          ; CODE XREF: ropejump_apply_gravity+8   j
                                        ; ropejump_apply_gravity+16   j
                rts
; End of function ropejump_apply_gravity
