collision_with_meteor_3:                             ; DATA XREF: ROM:000036C0   o
                jsr     damage_jim_10_invul(pc)
                bra.s   collision_with_meteor
; ---------------------------------------------------------------------------
collision_with_meteor_2:                             ; DATA XREF: ROM:000036BC   o
                move.w  #PETE_METEOR_DAMAGE,d0
                jsr     damage_jim(pc)
collision_with_meteor:                             ; CODE XREF: collision_with_meteor_3+4   j
                                        ; DATA XREF: ROM:00003790   o
                eori.b  #OBJ_FLIP_TOGGLE_MASK,OBJ_FLIP_X_OFFSET(a1)
                move.b  #OBJ_ID_GENERIC,(a1)
                rts
; End of function collision_with_meteor_3
