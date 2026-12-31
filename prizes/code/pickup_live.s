pickup_live:                             ; DATA XREF: ROM:00003724   o
                cmpi.b  #LIVES_MAX_ASCII,(jim_lives_count).l ; '9'
                beq.w   locret_253DDE
                jsr     (add_live).l
                move.b  #OBJ_ID_GENERIC,(a1)
                move.l  #anim_pickup_stars,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                rts
; End of function pickup_live
