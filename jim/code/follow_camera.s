update_camera_position:                 ; CODE XREF: game_main+268   p
                                        ; update_teleport_frame+1A   p
                                        ; DATA XREF: ...
                move.w  (camera_y).l,(camera_y_prev).l
                move.b  (camera_freeze_timer).l,d0
                beq.s   update_camera_position_test_is_jim_ropejumper
                subq.b  #TIMER_COUNTDOWN_STEP,d0
                move.b  d0,(camera_freeze_timer).l
                rts
; ---------------------------------------------------------------------------
update_camera_position_test_is_jim_ropejumper:  ; CODE XREF: update_camera_position+10   j
                tst.b   (is_jim_ropejumper).l
                bne.w   update_camera_position_test_camera_disable_value
                cmpi.b  #LEVEL_ID_CHICKEN_BOSS,(selectedLevelOption).l
                beq.w   update_camera_position_load_jim_collider_x_into_d0_2
                lea     (camera_step_x_table).w,a0
                clr.w   d1
                tst.b   (camera_disable_value+CAMERA_DISABLE_BYTE_OFFSET).l
                bne.s   update_camera_position_clear_d0
                tst.b   (camera_disable_value).l
                beq.s   update_camera_position_load_jim_collider_x_into_d0
update_camera_position_clear_d0:        ; CODE XREF: update_camera_position+3E   j
                clr.w   d0
                move.w  (camera_target_x).l,d7
                sub.w   (camera_x).l,d7
                bcc.s   update_camera_position_compare_jim_collider_x_with_hex20
                cmpi.w  #CAMERA_FOLLOW_RIGHT_X,(jim_collider_x).l
                bcs.s   update_camera_position_load_d7_into_d0
                clr.w   d7
                bra.s   update_camera_position_load_d7_into_d0
; ---------------------------------------------------------------------------
update_camera_position_compare_jim_collider_x_with_hex20:  ; CODE XREF: update_camera_position+56   j
                cmpi.w  #CAMERA_FOLLOW_LEFT_X,(jim_collider_x).l ; ' '
                bcc.s   update_camera_position_load_d7_into_d0
                clr.w   d7
update_camera_position_load_d7_into_d0:  ; CODE XREF: update_camera_position+60   j
                                        ; update_camera_position+64   j ...
                move.w  d7,d0
                asr.w   #CAMERA_FOLLOW_QUARTER_SHIFT,d0
                tst.w   d7
                ble.s   update_camera_position_test_d0
                ori.w   #CAMERA_POSITIVE_STEP_MASK,d0
                bra.s   update_camera_position_test_d0
; ---------------------------------------------------------------------------
update_camera_position_load_jim_collider_x_into_d0:  ; CODE XREF: update_camera_position+46   j
                move.w  (jim_collider_x).l,d0
                sub.w   (camera_anchor_x).l,d0
update_camera_position_test_d0:         ; CODE XREF: update_camera_position+78   j
                                        ; update_camera_position+7E   j
                tst.w   d0
                beq.w   update_camera_position_address_of_camera_step_y_table
                bpl.s   update_camera_position_load_a0_d0_mem_into_d1
                neg.w   d0
                move.b  (a0,d0.w),d1
                beq.w   update_camera_position_address_of_camera_step_y_table
                move.w  (view_map_x).l,d0
                cmpi.w  #CAMERA_MIN_VIEW,d0
                bcs.w   update_camera_position_address_of_camera_step_y_table
                add.w   (scroll_debt_x).l,d0
                add.w   d1,d0
                add.w   d1,(jim_collider_x).l
                sub.w   d1,(camera_x).l
                sub.w   d1,(scroll_debt_x).l
                st      (scroll_redraw_left).l
                bra.s   update_camera_position_address_of_camera_step_y_table
; ---------------------------------------------------------------------------
update_camera_position_load_a0_d0_mem_into_d1:  ; CODE XREF: update_camera_position+92   j
                move.b  (a0,d0.w),d1
                beq.s   update_camera_position_address_of_camera_step_y_table
                move.w  (view_map_x).l,d0
                add.w   (scroll_debt_x).l,d0
                add.w   d1,d0
                move.w  (map_width_x16).l,d7
                subi.w  #CAMERA_RIGHT_SUB,d7
                cmp.w   d7,d0
                bcc.w   update_camera_position_address_of_camera_step_y_table
                sub.w   d1,(jim_collider_x).l
                add.w   d1,(camera_x).l
                add.w   d1,(scroll_debt_x).l
                st      (scroll_redraw_right).l
update_camera_position_address_of_camera_step_y_table:  ; CODE XREF: update_camera_position+8E   j
                                        ; update_camera_position+9A   j ...
                lea     (camera_step_y_table).w,a0
                clr.w   d1
                tst.b   (camera_lock_y).l
                bne.s   update_camera_position_clear_d0_2
                tst.b   (camera_disable_value).l
                beq.s   update_camera_position_load_jim_collider_y_into_d0
update_camera_position_clear_d0_2:      ; CODE XREF: update_camera_position+116   j
                clr.w   d0
                move.w  (camera_target_y).l,d7
                sub.w   (camera_y).l,d7
                move.w  d7,d0
                asr.w   #CAMERA_FOLLOW_QUARTER_SHIFT,d0
                tst.w   d7
                ble.s   update_camera_position_test_d0_2
                ori.w   #CAMERA_POSITIVE_STEP_MASK,d0
                bra.s   update_camera_position_test_d0_2
; ---------------------------------------------------------------------------
update_camera_position_load_jim_collider_y_into_d0:  ; CODE XREF: update_camera_position+11E   j
                move.w  (jim_collider_y).l,d0
                sub.w   (camera_anchor_y).l,d0
update_camera_position_test_d0_2:       ; CODE XREF: update_camera_position+134   j
                                        ; update_camera_position+13A   j
                tst.w   d0
                bmi.s   update_camera_position_negate_d0
                beq.s   locret_247CEA
                bra.s   update_camera_position_load_a0_d0_mem_into_d1_2
; ---------------------------------------------------------------------------
update_camera_position_negate_d0:       ; CODE XREF: update_camera_position+14A   j
                neg.w   d0
                move.b  (a0,d0.w),d1
                move.w  (view_map_y).l,d0
                cmpi.w  #CAMERA_MIN_VIEW,d0
                bcs.w   locret_247CEA
                add.w   (scroll_debt_y).l,d0
                add.w   d1,d0
                add.w   d1,(jim_collider_y).l
                sub.w   d1,(camera_y).l
                sub.w   d1,(scroll_debt_y).l
                st      (scroll_redraw_up).l
                bra.s   locret_247CEA
; ---------------------------------------------------------------------------
update_camera_position_load_a0_d0_mem_into_d1_2:  ; CODE XREF: update_camera_position+14E   j
                move.b  (a0,d0.w),d1
                move.w  (view_map_y).l,d0
                add.w   (scroll_debt_y).l,d0
                add.w   d1,d0
                move.w  (map_height_x16).l,d7
                subi.w  #CAMERA_BOTTOM_SUB,d7
                cmp.w   d7,d0
                bcc.s   locret_247CEA
                sub.w   d1,(jim_collider_y).l
                add.w   d1,(camera_y).l
                add.w   d1,(scroll_debt_y).l
                st      (scroll_redraw_down).l
locret_247CEA:                          ; CODE XREF: update_camera_position+14C   j
                                        ; update_camera_position+160   j ...
                rts
; ---------------------------------------------------------------------------
update_camera_position_test_camera_disable_value:  ; CODE XREF: update_camera_position+22   j
                tst.b   (camera_disable_value).l
                bne.w   locret_247E04
                move.w  (jim_collider_x).l,d0
                sub.w   (camera_anchor_x).l,d0
                beq.w   update_camera_position_load_jim_collider_y_into_d0_2
                bcc.s   update_camera_position_compare_d0_with_hex10
                neg.w   d0
                cmpi.w  #CAMERA_MAX_STEP_X,d0
                bcs.s   update_camera_position_load_d0_into_d1
                move.w  #CAMERA_MAX_STEP_X,d0
update_camera_position_load_d0_into_d1:  ; CODE XREF: update_camera_position+1E2   j
                move.w  d0,d1
                move.w  (view_map_x).l,d0
                cmpi.w  #CAMERA_MIN_VIEW,d0
                bcs.w   update_camera_position_load_jim_collider_y_into_d0_2
                add.w   (scroll_debt_x).l,d0
                add.w   d1,d0
                add.w   d1,(jim_collider_x).l
                sub.w   d1,(camera_x).l
                sub.w   d1,(scroll_debt_x).l
                st      (scroll_redraw_left).l
                bra.s   update_camera_position_load_jim_collider_y_into_d0_2
; ---------------------------------------------------------------------------
update_camera_position_compare_d0_with_hex10:  ; CODE XREF: update_camera_position+1DA   j
                cmpi.w  #CAMERA_MAX_STEP_X,d0
                bcs.s   update_camera_position_load_d0_into_d1_2
                move.w  #CAMERA_MAX_STEP_X,d0
update_camera_position_load_d0_into_d1_2:  ; CODE XREF: update_camera_position+21E   j
                move.w  d0,d1
                move.w  (view_map_x).l,d0
                add.w   (scroll_debt_x).l,d0
                add.w   d1,d0
                move.w  (map_width_x16).l,d7
                subi.w  #CAMERA_RIGHT_SUB,d7
                cmp.w   d7,d0
                bcc.w   update_camera_position_load_jim_collider_y_into_d0_2
                sub.w   d1,(jim_collider_x).l
                add.w   d1,(camera_x).l
                add.w   d1,(scroll_debt_x).l
                st      (scroll_redraw_right).l
update_camera_position_load_jim_collider_y_into_d0_2:  ; CODE XREF: update_camera_position+1D6   j
                                        ; update_camera_position+1F4   j ...
                move.w  (jim_collider_y).l,d0
                sub.w   (camera_anchor_y).l,d0
                bmi.s   update_camera_position_negate_d0_2
                beq.s   locret_247E04
                bra.s   update_camera_position_load_d0_into_d1_3
; ---------------------------------------------------------------------------
update_camera_position_negate_d0_2:     ; CODE XREF: update_camera_position+268   j
                neg.w   d0
                move.w  d0,d1
                move.w  (view_map_y).l,d0
                cmpi.w  #CAMERA_MIN_VIEW,d0
                bcs.w   locret_247E04
                add.w   (scroll_debt_y).l,d0
                add.w   d1,d0
                add.w   d1,(jim_collider_y).l
                sub.w   d1,(camera_y).l
                sub.w   d1,(scroll_debt_y).l
                st      (scroll_redraw_up).l
                bra.s   locret_247E04
; ---------------------------------------------------------------------------
update_camera_position_load_d0_into_d1_3:  ; CODE XREF: update_camera_position+26C   j
                move.w  d0,d1
                move.w  (view_map_y).l,d0
                add.w   (scroll_debt_y).l,d0
                add.w   d1,d0
                move.w  (map_height_x16).l,d7
                subi.w  #CAMERA_BOTTOM_SUB,d7
                cmp.w   d7,d0
                bcc.s   locret_247E04
                sub.w   d1,(jim_collider_y).l
                add.w   d1,(camera_y).l
                add.w   d1,(scroll_debt_y).l
                st      (scroll_redraw_down).l
locret_247E04:                          ; CODE XREF: update_camera_position+1C6   j
                                        ; update_camera_position+26A   j ...
                rts
; ---------------------------------------------------------------------------
update_camera_position_load_jim_collider_x_into_d0_2:  ; CODE XREF: update_camera_position+2E   j
                move.w  (jim_collider_x).l,d0
                sub.w   (camera_anchor_x).l,d0
                beq.w   update_camera_position_set_d1_to_hexe
                bcc.s   update_camera_position_load_d0_into_d1_4
                neg.w   d0
                move.w  d0,d1
                move.w  (view_map_x).l,d0
                cmpi.w  #CAMERA_MIN_VIEW,d0
                bcs.w   update_camera_position_set_d1_to_hexe
                add.w   (scroll_debt_x).l,d0
                add.w   d1,d0
                add.w   d1,(jim_collider_x).l
                sub.w   d1,(camera_x).l
                sub.w   d1,(scroll_debt_x).l
                st      (scroll_redraw_left).l
                bra.s   update_camera_position_set_d1_to_hexe
; ---------------------------------------------------------------------------
update_camera_position_load_d0_into_d1_4:  ; CODE XREF: update_camera_position+2EA   j
                move.w  d0,d1
                move.w  (view_map_x).l,d0
                add.w   (scroll_debt_x).l,d0
                add.w   d1,d0
                move.w  (map_width_x16).l,d7
                subi.w  #CAMERA_RIGHT_SUB,d7
                cmp.w   d7,d0
                bcc.w   update_camera_position_set_d1_to_hexe
                sub.w   d1,(jim_collider_x).l
                add.w   d1,(camera_x).l
                add.w   d1,(scroll_debt_x).l
                st      (scroll_redraw_right).l
update_camera_position_set_d1_to_hexe:  ; CODE XREF: update_camera_position+2E6   j
                                        ; update_camera_position+2FA   j ...
                move.w  #CAMERA_DOWN_STEP_Y,d1
                move.w  (view_map_y).l,d0
                add.w   (scroll_debt_y).l,d0
                add.w   d1,d0
                move.w  (map_height_x16).l,d7
                subi.w  #CAMERA_BOTTOM_SUB,d7
                cmp.w   d7,d0
                bcc.s   locret_247EB6
                add.w   d1,(camera_y).l
                add.w   d1,(scroll_debt_y).l
                st      (scroll_redraw_down).l
locret_247EB6:                          ; CODE XREF: update_camera_position+376   j
                rts
; End of function update_camera_position
