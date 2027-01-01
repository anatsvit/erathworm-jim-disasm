activity_chain:                             ; DATA XREF: ROM:00005604   o
                tst.b   (is_jim_hanging).l
                bne.s   locret_24E8A6
                cmpi.b  #JIM_STATE_CHAIN_DROP,(jim_state).l
                beq.s   locret_24E8A6
                st      (is_chain_activity_under_jim).l
locret_24E8A6:                          ; CODE XREF: activity_chain+6   j
                                        ; activity_chain+10   j
                rts
; End of function activity_chain


activity_conveyor_left:                             ; DATA XREF: ROM:00005720   o
                tst.b   (is_wall_left).l
                bne.w   locret_24E8C8
                tst.b   (conveyor_stop_timer).l
                bne.s   locret_24E8C8
                tst.b   (platform_type_under_jim).l
                beq.s   locret_24E8C8
                subq.w  #CONVEYOR_STEP_X,(jim_collider_x).l
locret_24E8C8:                          ; CODE XREF: activity_conveyor_left+6   j
                                        ; activity_conveyor_left+10   j ...
                rts
; End of function activity_conveyor_left


activity_conveyor_right:                             ; DATA XREF: ROM:00005724   o
                tst.b   (is_wall_right).l
                bne.w   locret_24E8EA
                tst.b   (conveyor_stop_timer).l
                bne.s   locret_24E8EA
                tst.b   (platform_type_under_jim).l
                beq.s   locret_24E8EA
                addq.w  #CONVEYOR_STEP_X,(jim_collider_x).l
locret_24E8EA:                          ; CODE XREF: activity_conveyor_right+6   j
                                        ; activity_conveyor_right+10   j ...
                rts
; End of function activity_conveyor_right
