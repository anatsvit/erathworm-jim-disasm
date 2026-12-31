set_jim_collider_from_object:
                move.w  d7,-(sp)
                move.w  OBJ_X_OFFSET(a1),d7
                sub.w   (camera_x).l,d7
                move.w  d7,(jim_collider_x).l
                move.w  OBJ_Y_OFFSET(a1),d7
                sub.w   (camera_y).l,d7
                move.w  d7,(jim_collider_y).l
                move.w  (sp)+,d7
                rts
; End of function set_jim_collider_from_object
