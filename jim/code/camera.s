update_camera_from_jim_collider:
                lea     (camera_step_x_table).w,a0
                clr.w   d1
                move.w  (jim_collider_x).l,d0
                sub.w   (camera_anchor_x).l,d0
                bcc.s   update_camera_from_jim_collider_load_a0_d0_mem_into_d1
                neg.w   d0
                move.b  (a0,d0.w),d1
                beq.w   update_camera_from_jim_collider_address_of_camera_step_y_table
                move.w  (view_map_x).l,d0
                cmpi.w  #CAMERA_MIN_VIEW,d0
                bcs.w   update_camera_from_jim_collider_address_of_camera_step_y_table
                add.w   (scroll_debt_x).l,d0
                add.w   d1,d0
                add.w   d1,(jim_collider_x).l
                sub.w   d1,(camera_x).l
                sub.w   d1,(scroll_debt_x).l
                st      (scroll_redraw_left).l
                bra.s   update_camera_from_jim_collider_address_of_camera_step_y_table
; ---------------------------------------------------------------------------
update_camera_from_jim_collider_load_a0_d0_mem_into_d1:  ; CODE XREF: update_camera_from_jim_collider+12   j
                move.b  (a0,d0.w),d1
                move.w  (view_map_x).l,d0
                add.w   (scroll_debt_x).l,d0
                add.w   d1,d0
                move.w  (map_width_x16).l,d7
                subi.w  #CAMERA_RIGHT_SUB,d7
                cmp.w   d7,d0
                bcc.w   update_camera_from_jim_collider_address_of_camera_step_y_table
                sub.w   d1,(jim_collider_x).l
                add.w   d1,(camera_x).l
                addq.w  #CAMERA_RIGHT_DEBT_ADJUST,(camera_x).l
                add.w   d1,(scroll_debt_x).l
                subq.w  #CAMERA_RIGHT_DEBT_ADJUST,(scroll_debt_x).l
                st      (scroll_redraw_right).l
update_camera_from_jim_collider_address_of_camera_step_y_table:  ; CODE XREF: update_camera_from_jim_collider+1A   j
                                        ; update_camera_from_jim_collider+28   j ...
                lea     (camera_step_y_table).w,a0
                move.w  (jim_collider_y).l,d0
                sub.w   (camera_anchor_y).l,d0
                bmi.s   update_camera_from_jim_collider_negate_d0
                beq.s   locret_247FD0
                bra.s   update_camera_from_jim_collider_load_a0_d0_mem_into_d1_2
; ---------------------------------------------------------------------------
update_camera_from_jim_collider_negate_d0:  ; CODE XREF: update_camera_from_jim_collider+A4   j
                neg.w   d0
                move.b  (a0,d0.w),d1
                move.w  (view_map_y).l,d0
                cmpi.w  #CAMERA_MIN_VIEW,d0
                bcs.w   locret_247FD0
                add.w   (scroll_debt_y).l,d0
                add.w   d1,d0
                add.w   d1,(jim_collider_y).l
                sub.w   d1,(camera_y).l
                sub.w   d1,(scroll_debt_y).l
                st      (scroll_redraw_up).l
                bra.s   locret_247FD0
; ---------------------------------------------------------------------------
update_camera_from_jim_collider_load_a0_d0_mem_into_d1_2:  ; CODE XREF: update_camera_from_jim_collider+A8   j
                move.b  (a0,d0.w),d1
                move.w  (view_map_y).l,d0
                add.w   (scroll_debt_y).l,d0
                add.w   d1,d0
                move.w  (map_height_x16).l,d7
                subi.w  #CAMERA_BOTTOM_SUB,d7
                cmp.w   d7,d0
                bcc.s   locret_247FD0
                sub.w   d1,(jim_collider_y).l
                add.w   d1,(camera_y).l
                add.w   d1,(scroll_debt_y).l
                st      (scroll_redraw_down).l
locret_247FD0:                          ; CODE XREF: update_camera_from_jim_collider+A6   j
                                        ; update_camera_from_jim_collider+BA   j ...
                rts
; End of function update_camera_from_jim_collider
