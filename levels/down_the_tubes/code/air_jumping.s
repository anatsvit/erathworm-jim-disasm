activity_air_jumping:                             ; DATA XREF: ROM:000056BC   o
                move.w  (jim_x).l,d7
                andi.w  #MAP_BLOCK_ALIGN_MASK,d7
                addq.w  #MAP_BLOCK_CENTER_X,d7
                sub.w   (camera_x).l,d7
                move.w  d7,(jim_collider_x).l
                subq.w  #AIR_JUMP_LIFT_STEP,(jim_collider_y).l
                move.w  #AIR_JUMP_SPEED_Y,(jim_y_speed).l
                clr.b   (jim_walking_direction).l
                rts
; End of function activity_air_jumping
