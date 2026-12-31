fire_to_chemical_flask:                             ; DATA XREF: ROM:000038F8   o
                                        ; ROM:000038FC   o
                jsr     (spawn_hit_effect).l
                move.b  #$86,(a2)
                move.w  #$FA00,$1A(a2)
                clr.l   $A(a2)
                move.b  #$40,6(a2) ; '@'
                move.w  #$600,d6
                move.w  (jim_x).l,d7
                cmp.w   2(a2),d7
                bcs.s   fire_to_chemical_flask_write_hex18_a2_mem
                neg.w   d6
fire_to_chemical_flask_write_hex18_a2_mem:  ; CODE XREF: fire_to_chemical_flask+28   j
                move.w  d6,$18(a2)
                rts
; End of function fire_to_chemical_flask
