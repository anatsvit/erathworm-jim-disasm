activity_disable_camera_for_cow:                             ; DATA XREF: ROM:00005760   o
                cmpi.b  #COW_SCENE_INACTIVE,(cow_scene_state).l
                bne.s   locret_24DEA4
                move.b  #COW_SCENE_CAMERA_LOCK,(cow_scene_state).l
                move.w  #CAM_TARGET_X_COW,(camera_target_x).l
                move.w  #CAM_TARGET_Y_COW,(camera_target_y).l
                st      (camera_disable_value).l
locret_24DEA4:                          ; CODE XREF: activity_disable_camera_for_cow+8   j
                rts
; End of function activity_disable_camera_for_cow
