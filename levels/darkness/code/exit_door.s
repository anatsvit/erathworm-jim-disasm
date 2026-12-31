collision_with_exit_door:                             ; DATA XREF: ROM:0000376C   o
                clr.b   (jim_obj_id).l
                clr.b   (obj_01).l
                move.b  #OBJ_ID_GENERIC,(a1)
                move.l  #anim_jim_exit_through_door,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                rts
; End of function collision_with_exit_door
