chain_main:                             ; CODE XREF: game_main+25C   p
                tst.b   (is_chain_activity_under_jim).l
                beq.w   chain_main_clear_is_jim_on_chain
                tst.w   (jim_y_speed).l
                bmi.w   chain_main_clear_is_jim_on_chain
                tst.b   (is_jim_jumping).l
                beq.s   chain_main_test_bit_0_in_frame_counter
                tst.b   (is_jump_apex_reached).l
                beq.w   chain_main_clear_is_jim_on_chain
                bsr.w   chain_move_right ; Когда Jim лезет по цепи вправо
                clr.w   (jim_delta_x_speed).l
                clr.w   (jim_y_speed).l
                clr.w   (jim_walking_speed).l
                clr.b   (is_jim_jumping).l
                clr.b   (jim_timer_in_air).l
                st      (is_jim_on_chain).l
                clr.b   (jim_walking_direction).l
                bsr.w   align_jim_y_to_chain
                rts
; ---------------------------------------------------------------------------
chain_main_test_bit_0_in_frame_counter:  ; CODE XREF: chain_main+1A   j
                btst    #FRAME_PARITY_BIT,(frame_counter).l
                beq.w   locret_246A76
                clr.w   (jim_y_speed).l
                tst.b   (is_jim_blocked_by_enemy).l
                bne.w   chain_main_call_align_jim_y_to_chain
                tst.b   (jim_timer_in_air).l
                beq.s   chain_main_test_is_jim_move_left
                bsr.w   chain_move_right ; Когда Jim лезет по цепи вправо
                clr.b   (jim_timer_in_air).l
chain_main_test_is_jim_move_left:       ; CODE XREF: chain_main+7C   j
                tst.b   (is_jim_move_left).l
                bne.w   chain_main_set_is_jim_left_direction
                tst.b   (is_jim_move_right).l
                bne.w   chain_main_clear_is_jim_left_direction
                tst.b   (is_jim_upping).l
                beq.w   chain_main_call_align_jim_y_to_chain
                cmpi.b  #JIM_STATE_SHOOT_UP_DIAG,(jim_state).l
                bcs.s   chain_tuck_legs
                cmpi.b  #JIM_STATE_SHOOT_END,(jim_state).l
                bcs.w   chain_main_call_align_jim_y_to_chain
chain_tuck_legs:                             ; CODE XREF: chain_main+AE   j
                cmpi.b  #JIM_STATE_CHAIN_TUCK,(jim_state).l ; ' '
                beq.w   chain_main_call_align_jim_y_to_chain
                move.l  #anim_jim_chain_tuck_legs,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                move.b  #JIM_STATE_CHAIN_TUCK,(jim_state).l ; ' '
                bra.w   chain_main_call_align_jim_y_to_chain
; ---------------------------------------------------------------------------
chain_main_clear_is_jim_left_direction:  ; CODE XREF: chain_main+98   j
                clr.b   (is_jim_left_direction).l
                cmpi.b  #JIM_STATE_SHOOT_UP_DIAG,(jim_state).l
                bcs.s   chain_main_load_chain_climb_anim_offset_into_d0
                cmpi.b  #JIM_STATE_SHOOT_END,(jim_state).l
                bcs.w   chain_main_call_align_jim_y_to_chain
chain_main_load_chain_climb_anim_offset_into_d0:  ; CODE XREF: chain_main+F2   j
                move.w  (chain_climb_anim_offset).l,d0
                addq.w  #CHAIN_CLIMB_ENTRY_BYTES,d0
                move.w  d0,(chain_climb_anim_offset).l
                cmpi.w  #CHAIN_CLIMB_TABLE_BYTES,d0
                bcs.s   chain_main_call_chain_move_right
                clr.w   (chain_climb_anim_offset).l
chain_main_call_chain_move_right:       ; CODE XREF: chain_main+112   j
                bsr.w   chain_move_right ; Когда Jim лезет по цепи вправо
                bra.s   chain_main_call_align_jim_y_to_chain
; ---------------------------------------------------------------------------
chain_main_set_is_jim_left_direction:   ; CODE XREF: chain_main+8E   j
                st      (is_jim_left_direction).l
                cmpi.b  #JIM_STATE_SHOOT_UP_DIAG,(jim_state).l
                bcs.s   chain_main_load_chain_climb_anim_offset_into_d0_2
                cmpi.b  #JIM_STATE_SHOOT_END,(jim_state).l
                bcs.s   chain_main_call_align_jim_y_to_chain
chain_main_load_chain_climb_anim_offset_into_d0_2:  ; CODE XREF: chain_main+12E   j
                move.w  (chain_climb_anim_offset).l,d0
                addq.w  #CHAIN_CLIMB_ENTRY_BYTES,d0
                move.w  d0,(chain_climb_anim_offset).l
                cmpi.w  #CHAIN_CLIMB_TABLE_BYTES,d0
                bcs.s   chain_main_call_chain_move_left
                clr.w   (chain_climb_anim_offset).l
chain_main_call_chain_move_left:        ; CODE XREF: chain_main+14C   j
                bsr.w   chain_move_left ; Когда Jim лезет по цепи влево
chain_main_call_align_jim_y_to_chain:   ; CODE XREF: chain_main+72   j
                                        ; chain_main+A2   j ...
                bsr.w   align_jim_y_to_chain
                st      (is_jim_on_chain).l
                rts
; ---------------------------------------------------------------------------
chain_main_clear_is_jim_on_chain:       ; CODE XREF: chain_main+6   j
                                        ; chain_main+10   j ...
                clr.b   (is_jim_on_chain).l
locret_246A76:                          ; CODE XREF: chain_main+62   j
                rts
; End of function chain_main


; Когда Jim лезет по цепи влево
chain_move_left:                        ; CODE XREF: chain_main:chain_main_call_chain_move_left   p
                tst.b   (is_jim_blocked_by_enemy).l
                bne.s   locret_246AB0
                move.w  (chain_climb_anim_offset).l,d0
                lea     (jim_chain_climb_table).l,a0
                move.l  (a0,d0.w),(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                cmpi.w  #JIM_MOVE_LEFT_LIMIT_X,(jim_collider_x).l
                bcs.w   locret_246AB0
                move.w  CHAIN_CLIMB_DX_OFFSET(a0,d0.w),d7
                sub.w   d7,(jim_collider_x).l
locret_246AB0:                          ; CODE XREF: chain_move_left+6   j
                                        ; chain_move_left+2A   j
                rts
; End of function chain_move_left


; Когда Jim лезет по цепи вправо
chain_move_right:                       ; CODE XREF: chain_main+26   p
                                        ; chain_main+7E   p ...
                tst.b   (is_jim_blocked_by_enemy).l
                bne.s   locret_246AEA
                move.w  (chain_climb_anim_offset).l,d0
                lea     (jim_chain_climb_table).l,a0
                move.l  (a0,d0.w),(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                cmpi.w  #JIM_MOVE_RIGHT_LIMIT_X,(jim_collider_x).l
                bcc.w   locret_246AEA
                move.w  CHAIN_CLIMB_DX_OFFSET(a0,d0.w),d7
                add.w   d7,(jim_collider_x).l
locret_246AEA:                          ; CODE XREF: chain_move_right+6   j
                                        ; chain_move_right+2A   j
                rts
; End of function chain_move_right


align_jim_y_to_chain:                           ; CODE XREF: chain_main+54   p
                                        ; chain_main:chain_main_call_align_jim_y_to_chain   p
                move.w  (jim_y).l,d0
                andi.w  #MAP_BLOCK_ALIGN_MASK,d0
                ori.b   #CHAIN_ALIGN_Y_OFFSET,d0
                sub.w   (camera_y).l,d0
                move.w  d0,(jim_collider_y).l
                rts
; End of function align_jim_y_to_chain
