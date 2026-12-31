set_jim_collider_x_from_object:
                move.w  OBJ_X_OFFSET(a1),d7
                sub.w   (camera_x).l,d7
                move.w  d7,(jim_collider_x).l
                rts
; End of function set_jim_collider_x_from_object
