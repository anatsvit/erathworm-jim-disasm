diamond_lift_jim:                           ; DATA XREF: ROM:001B072A   o
                                        ; ROM:001B0732   o ...
                tst.b   $54(a1)
                beq.s   locret_25720A
                cmpi.w  #DIAMOND_LIFT_LIMIT,$52(a1)
                bcc.s   locret_25720A
                subq.w  #DIAMOND_LIFT_STEP,(jim_collider_y).l
                subq.w  #DIAMOND_LIFT_STEP,OBJ_Y_OFFSET(a1)
                addq.w  #DIAMOND_LIFT_STEP,$52(a1)
locret_25720A:                          ; CODE XREF: diamond_lift_jim+4   j
                                        ; diamond_lift_jim+C   j
                rts
; End of function diamond_lift_jim


diamond_descend:                           ; DATA XREF: ROM:001B066A   o
                                        ; ROM:001B067C   o ...
                cmpi.w  #DIAMOND_DESCENT_STEP,$52(a1)
                bcs.s   diamond_descend_clear_hex52_a1_mem
                addq.w  #DIAMOND_DESCENT_STEP,OBJ_Y_OFFSET(a1)
                subq.w  #DIAMOND_DESCENT_STEP,$52(a1)
                rts
; ---------------------------------------------------------------------------
diamond_descend_clear_hex52_a1_mem:     ; CODE XREF: diamond_descend+6   j
                clr.w   $52(a1)
                rts
; End of function diamond_descend
