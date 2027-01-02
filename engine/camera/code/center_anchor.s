center_camera_anchor_x:
                tst.b   (is_jim_ropejumper).l
                beq.s   center_camera_anchor_x_set_d0_to_hexd0
                move.w  #CAMERA_DEFAULT_ANCHOR_X,(camera_anchor_x).l
                rts
; ---------------------------------------------------------------------------
center_camera_anchor_x_set_d0_to_hexd0:  ; CODE XREF: center_camera_anchor_x+6   j
                move.w  #CAMERA_LEFT_D0_X,d0
                tst.b   (is_jim_left_direction).l
                bne.s   center_camera_anchor_x_set_camera_anchor_x_to_hexb0
                move.w  #CAMERA_RIGHT_D0_X,d0
center_camera_anchor_x_set_camera_anchor_x_to_hexb0:  ; CODE XREF: center_camera_anchor_x+1C   j
                move.w  #CAMERA_DEFAULT_ANCHOR_X,(camera_anchor_x).l
                rts
; End of function center_camera_anchor_x
