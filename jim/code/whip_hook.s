whip_to_hook:                             ; DATA XREF: ROM:00003930   o
                cmpi.b  #JIM_STATE_HOOK_SWING,(jim_state).l ; 'F'
                beq.w   locret_2556E6
                cmpi.b  #RIDE_ID_CAGE,(jim_ride_obj_id).l ; '`'
                beq.w   locret_2556E6
                cmpi.b  #RIDE_ID_HAMSTER,(jim_ride_obj_id).l ; 'r'
                beq.w   locret_2556E6
                btst    #FRAME_PARITY_BIT,(frame_counter).l
                bne.s   locret_2556E6
                tst.l   (jim_move_script_ptr).l
                bne.s   locret_2556E6
                move.l  #anim_jim_hook_swing,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                move.b  #JIM_STATE_HOOK_SWING,(jim_state).l ; 'F'
                clr.w   (jim_y_speed).l
                clr.w   (jim_delta_x_speed).l
                clr.b   (is_jim_jumping).l
                clr.b   (jim_walking_direction).l
                move.w  OBJ_Y_OFFSET(a2),d7
                sub.w   (camera_y).l,d7
                addi.w  #JIM_SWING_OFFSET_Y,d7 ; ':'
                move.w  d7,(jim_collider_y).l
                tst.b   (is_jim_left_direction).l
                bne.s   start_jim_hook_swing_left
                move.l  #jim_hook_swing_right,(jim_move_script_ptr).l
                clr.b   (jim_obj_script_delay).l
                move.w  OBJ_X_OFFSET(a2),d7
                sub.w   (camera_x).l,d7
                subi.w  #JIM_SWING_OFFSET_X,d7 ; 'P'
                move.w  d7,(jim_collider_x).l
locret_2556E6:                          ; CODE XREF: whip_to_hook+8   j
                                        ; whip_to_hook+14   j ...
                rts
; ---------------------------------------------------------------------------
start_jim_hook_swing_left:                             ; CODE XREF: whip_to_hook+80   j
                move.l  #jim_hook_swing_left,(jim_move_script_ptr).l
                clr.b   (jim_obj_script_delay).l
                move.w  OBJ_X_OFFSET(a2),d7
                sub.w   (camera_x).l,d7
                addi.w  #JIM_SWING_OFFSET_X,d7 ; 'P'
                move.w  d7,(jim_collider_x).l
                rts
; End of function whip_to_hook
