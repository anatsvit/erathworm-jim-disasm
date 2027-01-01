fire_to_chemical_flask:                             ; DATA XREF: ROM:000038F8   o
                                        ; ROM:000038FC   o
                jsr     (spawn_hit_effect).l
                move.b  #OBJ_ID_GENERIC,(a2)
                move.w  #FLASK_HIT_SPEED_Y,OBJ_SPEED_Y_OFFSET(a2)
                clr.l   OBJ_MOVE_PTR_OFFSET(a2)
                move.b  #OBJ_GRAVITY_MASK,OBJ_FLAGS_OFFSET(a2) ; '@'
                move.w  #FLASK_HIT_SPEED_X,d6
                move.w  (jim_x).l,d7
                cmp.w   OBJ_X_OFFSET(a2),d7
                bcs.s   fire_to_chemical_flask_write_hex18_a2_mem
                neg.w   d6
fire_to_chemical_flask_write_hex18_a2_mem:  ; CODE XREF: fire_to_chemical_flask+28   j
                move.w  d6,OBJ_SPEED_X_OFFSET(a2)
                rts
; End of function fire_to_chemical_flask
