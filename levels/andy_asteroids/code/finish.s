andy_win_flight_step:                           ; DATA XREF: ROM:001AD282   o
                move.b  #LEVEL_END_ANDY_DELAY,(level_end_timer).l
                st      (is_jim_blocked_by_enemy).l
                btst    #FRAME_PARITY_BIT,(frame_counter).l
                bne.w   andy_win_flight_step_compare_hex50_a1_mem_with_hex5000
                addq.w  #ANDY_FINISH_VP_STEP,(vanish_point_x).l
                subq.w  #ANDY_FINISH_VP_STEP,(vanish_point_y).l
andy_win_flight_step_compare_hex50_a1_mem_with_hex5000:  ; CODE XREF: andy_win_flight_step+16   j
                cmpi.w  #ANDY_WIN_TARGET_ANGLE,OBJ_TUNNEL_ANGLE_OFFSET(a1)
                beq.s   andy_win_flight_step_set_hex50_a1_mem_to_hex5000
                bcs.s   andy_win_flight_step_add_hex60_hex50_a1_mem
                subi.w  #ANDY_FINISH_ANGLE_STEP,OBJ_TUNNEL_ANGLE_OFFSET(a1) ; '`'
                cmpi.w  #ANDY_WIN_TARGET_ANGLE,OBJ_TUNNEL_ANGLE_OFFSET(a1)
                bcs.s   andy_win_flight_step_set_hex50_a1_mem_to_hex5000
                bra.s   locret_25995C
; ---------------------------------------------------------------------------
andy_win_flight_step_add_hex60_hex50_a1_mem:  ; CODE XREF: andy_win_flight_step+2E   j
                addi.w  #ANDY_FINISH_ANGLE_STEP,OBJ_TUNNEL_ANGLE_OFFSET(a1) ; '`'
                cmpi.w  #ANDY_WIN_TARGET_ANGLE,OBJ_TUNNEL_ANGLE_OFFSET(a1)
                bcc.s   andy_win_flight_step_set_hex50_a1_mem_to_hex5000
                bra.s   locret_25995C
; ---------------------------------------------------------------------------
andy_win_flight_step_set_hex50_a1_mem_to_hex5000:  ; CODE XREF: andy_win_flight_step+2C   j
                                        ; andy_win_flight_step+3C   j ...
                move.w  #ANDY_WIN_TARGET_ANGLE,OBJ_TUNNEL_ANGLE_OFFSET(a1)
locret_25995C:                          ; CODE XREF: andy_win_flight_step+3E   j
                                        ; andy_win_flight_step+4E   j
                rts
; End of function andy_win_flight_step


andy_loss_flight_step:                           ; DATA XREF: ROM:001AD29C   o
                move.b  #LEVEL_END_ANDY_DELAY,(level_end_timer).l
                st      (is_jim_blocked_by_enemy).l
                cmpi.w  #ANDY_LOSS_TARGET_ANGLE,OBJ_TUNNEL_ANGLE_OFFSET(a1)
                beq.s   andy_loss_flight_step_set_hex50_a1_mem_to_hex4000
                bcs.s   andy_loss_flight_step_add_hex60_hex50_a1_mem
                subi.w  #ANDY_FINISH_ANGLE_STEP,OBJ_TUNNEL_ANGLE_OFFSET(a1) ; '`'
                cmpi.w  #ANDY_LOSS_TARGET_ANGLE,OBJ_TUNNEL_ANGLE_OFFSET(a1)
                bcs.s   andy_loss_flight_step_set_hex50_a1_mem_to_hex4000
                bra.s   andy_loss_flight_step_sub_hexc_hex52_a1_mem
; ---------------------------------------------------------------------------
andy_loss_flight_step_add_hex60_hex50_a1_mem:  ; CODE XREF: andy_loss_flight_step+16   j
                addi.w  #ANDY_FINISH_ANGLE_STEP,OBJ_TUNNEL_ANGLE_OFFSET(a1) ; '`'
                cmpi.w  #ANDY_LOSS_TARGET_ANGLE,OBJ_TUNNEL_ANGLE_OFFSET(a1)
                bcc.s   andy_loss_flight_step_set_hex50_a1_mem_to_hex4000
                bra.s   andy_loss_flight_step_sub_hexc_hex52_a1_mem
; ---------------------------------------------------------------------------
andy_loss_flight_step_set_hex50_a1_mem_to_hex4000:  ; CODE XREF: andy_loss_flight_step+14   j
                                        ; andy_loss_flight_step+24   j ...
                move.w  #ANDY_LOSS_TARGET_ANGLE,OBJ_TUNNEL_ANGLE_OFFSET(a1)
andy_loss_flight_step_sub_hexc_hex52_a1_mem:  ; CODE XREF: andy_loss_flight_step+26   j
                                        ; andy_loss_flight_step+36   j
                subi.w  #ANDY_LOSS_DIST_STEP,OBJ_TUNNEL_DIST_OFFSET(a1)
                bcc.s   andy_loss_flight_step_compare_vanish_point_y_with_hex194
                clr.w   OBJ_TUNNEL_DIST_OFFSET(a1)
andy_loss_flight_step_compare_vanish_point_y_with_hex194:  ; CODE XREF: andy_loss_flight_step+44   j
                cmpi.w  #ANDY_FINISH_VP_Y,(vanish_point_y).l
                beq.s   andy_loss_flight_step_compare_vanish_point_x_with_hexc0
                bcc.s   andy_loss_flight_step_sub_1_vanish_point_y
                addq.w  #ANDY_FINISH_VP_STEP,(vanish_point_y).l
                bra.s   andy_loss_flight_step_compare_vanish_point_x_with_hexc0
; ---------------------------------------------------------------------------
andy_loss_flight_step_sub_1_vanish_point_y:  ; CODE XREF: andy_loss_flight_step+54   j
                subq.w  #ANDY_FINISH_VP_STEP,(vanish_point_y).l
andy_loss_flight_step_compare_vanish_point_x_with_hexc0:  ; CODE XREF: andy_loss_flight_step+52   j
                                        ; andy_loss_flight_step+5C   j
                cmpi.w  #ANDY_FINISH_VP_X,(vanish_point_x).l
                beq.s   locret_2599DC
                bcc.s   andy_loss_flight_step_sub_1_vanish_point_x
                addq.w  #ANDY_FINISH_VP_STEP,(vanish_point_x).l
                bra.s   locret_2599DC
; ---------------------------------------------------------------------------
andy_loss_flight_step_sub_1_vanish_point_x:  ; CODE XREF: andy_loss_flight_step+6E   j
                subq.w  #ANDY_FINISH_VP_STEP,(vanish_point_x).l
locret_2599DC:                          ; CODE XREF: andy_loss_flight_step+6C   j
                                        ; andy_loss_flight_step+76   j
                rts
; End of function andy_loss_flight_step
