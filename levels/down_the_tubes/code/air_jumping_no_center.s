activity_air_jumping_no_center:         ; DATA XREF: ROM:00005834   o
                subq.w  #AIR_JUMP_LIFT_STEP,(jim_collider_y).l
                move.w  #AIR_JUMP_SPEED_Y,(jim_y_speed).l
                clr.b   (jim_walking_direction).l
                rts
; End of function activity_air_jumping_no_center
