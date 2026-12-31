lock_camera_at_current_position:                           ; CODE XREF: wth_evl_level_init+A   p
                                        ; DATA XREF: ROM:001AC6BC   o
                move.w  (camera_x).l,(camera_target_x).l
                move.w  (camera_y).l,(camera_target_y).l
                st      (camera_disable_value).l
                rts
; End of function lock_camera_at_current_position
