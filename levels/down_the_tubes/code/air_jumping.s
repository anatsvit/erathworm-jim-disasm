activity_air_jumping:                             ; DATA XREF: ROM:000056BC   o
                move.w  (jim_x).l,d7
                andi.w  #$FFF0,d7
                addq.w  #8,d7
                sub.w   (camera_x).l,d7
                move.w  d7,(jim_collider_x).l
                subq.w  #2,(jim_collider_y).l
                move.w  #$FC00,(jim_y_speed).l
                clr.b   (jim_walking_direction).l
                rts
; End of function activity_air_jumping
