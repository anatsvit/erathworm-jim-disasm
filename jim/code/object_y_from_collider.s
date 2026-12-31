set_obj_y_from_jim_collider:
                move.w  d7,-(sp)
                move.w  (camera_y).l,d7
                add.w   (jim_collider_y).l,d7
                move.w  d7,OBJ_Y_OFFSET(a1)
                move.w  (sp)+,d7
                rts
; End of function set_obj_y_from_jim_collider
