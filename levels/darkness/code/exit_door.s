collision_with_exit_door:                             ; DATA XREF: ROM:0000376C   o
                clr.b   (jim_obj_id).l
                clr.b   (obj_01).l
                move.b  #$86,(a1)
                move.l  #anim_jim_exit_through_door,$20(a1)
                clr.b   $37(a1)
                rts
; End of function collision_with_exit_door
