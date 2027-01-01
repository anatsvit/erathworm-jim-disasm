crow_check_dive_height:                           ; DATA XREF: ROM:001A424A   o
                move.w  (jim_y).l,d7
                subi.w  #CROW_DIVE_HEIGHT,d7 ; '2'
                cmpi.b  #JIM_STATE_CROUCH,(jim_state).l ; '#'
                bne.w   crow_check_dive_height_compare_d7_with_4_a1_mem
                addi.w  #CROW_DIVE_CROUCH_Y,d7
crow_check_dive_height_compare_d7_with_4_a1_mem:  ; CODE XREF: crow_check_dive_height+12   j
                cmp.w   OBJ_Y_OFFSET(a1),d7
                bcc.s   locret_25228C
                lea     (crow_dive).l,a2
                move.l  #anim_crow,OBJ_ANIM_PTR_OFFSET(a1)
locret_25228C:                          ; CODE XREF: crow_check_dive_height+1E   j
                rts
; End of function crow_check_dive_height


crow_check_takeoff_or_rise:                           ; DATA XREF: anim_crow_flight+16   o
                move.w  (jim_y).l,d7
                subi.w  #CROW_TAKEOFF_HEIGHT,d7 ; ' '
                cmp.w   OBJ_Y_OFFSET(a1),d7
                bcs.s   crow_check_takeoff_or_rise_add_neg_hex300_hex1a_a1_mem
                move.w  (jim_x).l,d7
                subi.w  #CROW_TAKEOFF_RADIUS_X,d7 ; ' '
                cmp.w   OBJ_X_OFFSET(a1),d7
                bcc.s   locret_2522BE
                addi.w  #CROW_TAKEOFF_WIDTH,d7 ; '@'
                cmp.w   OBJ_X_OFFSET(a1),d7
                bcs.s   locret_2522BE
                lea     (anim_crow_takeoff).l,a2
locret_2522BE:                          ; CODE XREF: crow_check_takeoff_or_rise+1E   j
                                        ; crow_check_takeoff_or_rise+28   j
                rts
; ---------------------------------------------------------------------------
crow_check_takeoff_or_rise_add_neg_hex300_hex1a_a1_mem:  ; CODE XREF: crow_check_takeoff_or_rise+E   j
                addi.w  #CROW_RISE_SPEED_DELTA,OBJ_SPEED_Y_OFFSET(a1)
                rts
; End of function crow_check_takeoff_or_rise
