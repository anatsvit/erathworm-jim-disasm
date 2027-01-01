push_jim_right_and_stop_walk:
                addq.w  #JIM_PUSH_RIGHT_STEP,(jim_collider_x).l
                clr.w   (jim_walking_speed).l
                rts
; End of function push_jim_right_and_stop_walk


activity_climbing_hold:                             ; DATA XREF: ROM:0000573C   o
                                        ; ROM:00005740   o
                cmpi.b  #JIM_STATE_DOG_BITE_CHAIN,(jim_state).l ; 'B'
                beq.s   locret_24E424
                cmpi.b  #RIDE_ID_EMERALD_LIFT,(jim_ride_obj_id).l ; 'Z'
                beq.s   locret_24E424
                tst.b   (naked_worm_enable).l
                bne.s   locret_24E424
                cmpi.b  #JIM_STATE_LEDGE_GRAB,(jim_state).l ; 'E'
                bne.s   locret_24E424
                st      (is_jim_hanging).l
locret_24E424:                          ; CODE XREF: activity_climbing_hold+8   j
                                        ; activity_climbing_hold+12   j ...
                rts
; End of function activity_climbing_hold


activity_climbing_from_right:                             ; DATA XREF: ROM:00005744   o
                tst.b   (is_jim_blocked_by_enemy).l
                bne.w   activity_climbing_from_right_clear_jim_move_script_ptr
                cmpi.b  #JIM_STATE_DOG_BITE_CHAIN,(jim_state).l ; 'B'
                beq.w   activity_climbing_from_right_clear_jim_move_script_ptr
                cmpi.b  #RIDE_ID_EMERALD_LIFT,(jim_ride_obj_id).l ; 'Z'
                beq.w   locret_24E4E4
                tst.b   (naked_worm_enable).l
                bne.w   locret_24E4E4
                cmpi.b  #JIM_STATE_LEDGE_GRAB,(jim_state).l ; 'E'
                beq.w   activity_climbing_from_right_set_is_jim_hanging
                tst.w   (jim_y_speed).l
                bmi.w   locret_24E4E4
                tst.b   (is_jim_left_direction).l
                beq.w   locret_24E4E4
                move.l  #anim_jim_ledge_grab,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                move.b  #JIM_STATE_LEDGE_GRAB,(jim_state).l ; 'E'
                move.w  (jim_x).l,d7
                andi.w  #MAP_BLOCK_ALIGN_MASK,d7
                ori.w   #MAP_BLOCK_LOCAL_MASK,d7
                sub.w   (camera_x).l,d7
                move.w  d7,(jim_collider_x).l
                move.w  (jim_y).l,d7
                andi.w  #MAP_BLOCK_ALIGN_MASK,d7
                sub.w   (camera_y).l,d7
                move.w  d7,(jim_collider_y).l
                clr.l   (jim_move_script_ptr).l
                clr.w   (jim_y_speed).l
                clr.w   (jim_delta_x_speed).l
                clr.b   (jim_walking_direction).l
                clr.w   (jim_walking_speed).l
                clr.b   (is_jim_jumping).l
activity_climbing_from_right_set_is_jim_hanging:  ; CODE XREF: activity_climbing_from_right+34   j
                st      (is_jim_hanging).l
locret_24E4E4:                          ; CODE XREF: activity_climbing_from_right+1E   j
                                        ; activity_climbing_from_right+28   j ...
                rts
; ---------------------------------------------------------------------------
activity_climbing_from_right_clear_jim_move_script_ptr:  ; CODE XREF: activity_climbing_from_right+6   j
                                        ; activity_climbing_from_right+12   j ...
                clr.l   (jim_move_script_ptr).l
                rts
; End of function activity_climbing_from_right


activity_climbing_from_left:                             ; DATA XREF: ROM:00005738   o
                tst.b   (is_jim_blocked_by_enemy).l
                bne.s   activity_climbing_from_right_clear_jim_move_script_ptr
                cmpi.b  #JIM_STATE_DOG_BITE_CHAIN,(jim_state).l ; 'B'
                beq.s   activity_climbing_from_right_clear_jim_move_script_ptr
                cmpi.b  #RIDE_ID_EMERALD_LIFT,(jim_ride_obj_id).l ; 'Z'
                beq.w   locret_24E5A4
                tst.b   (naked_worm_enable).l
                bne.w   locret_24E5A4
                cmpi.b  #JIM_STATE_LEDGE_GRAB,(jim_state).l ; 'E'
                beq.w   activity_climbing_from_left_set_is_jim_hanging
                tst.w   (jim_y_speed).l
                bmi.w   locret_24E5A4
                tst.b   (is_jim_left_direction).l
                bne.w   locret_24E5A4
                move.l  #anim_jim_ledge_grab,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                move.b  #JIM_STATE_LEDGE_GRAB,(jim_state).l ; 'E'
                move.w  (jim_x).l,d7
                andi.w  #MAP_BLOCK_ALIGN_MASK,d7
                sub.w   (camera_x).l,d7
                move.w  d7,(jim_collider_x).l
                move.w  (jim_y).l,d7
                andi.w  #MAP_BLOCK_ALIGN_MASK,d7
                sub.w   (camera_y).l,d7
                move.w  d7,(jim_collider_y).l
                clr.l   (jim_move_script_ptr).l
                clr.w   (jim_y_speed).l
                clr.w   (jim_delta_x_speed).l
                clr.b   (jim_walking_direction).l
                clr.w   (jim_walking_speed).l
                clr.b   (is_jim_jumping).l
activity_climbing_from_left_set_is_jim_hanging:  ; CODE XREF: activity_climbing_from_left+30   j
                st      (is_jim_hanging).l
locret_24E5A4:                          ; CODE XREF: activity_climbing_from_left+1A   j
                                        ; activity_climbing_from_left+24   j ...
                rts
; End of function activity_climbing_from_left


activity_push_left:                             ; DATA XREF: ROM:00005734   o
                subi.w  #JIM_PUSH_LEFT_DELTA,(jim_delta_x_speed).l ; 'P'
                rts
; End of function activity_push_left


activity_push_right:                             ; DATA XREF: ROM:00005730   o
                addi.w  #JIM_PUSH_RIGHT_DELTA,(jim_delta_x_speed).l ; 'x'
                rts
; End of function activity_push_right
