collision_with_garbage:                             ; DATA XREF: ROM:000036E0   o
                jsr     (do_damage_from_enemy).l
                tst.b   (platform_type_under_jim).l
                bne.s   locret_2530EC
                cmpi.b  #JIM_STATE_LEDGE_GRAB,(jim_state).l ; 'E'
                beq.s   locret_2530EC
                move.w  (jim_y).l,d7
                cmp.w   OBJ_Y_OFFSET(a1),d7
                bcc.s   collision_with_garbage_set_jim_y_speed_to_hex900
                move.w  #GARBAGE_JIM_PUSH_UP,(jim_y_speed).l
                rts
; ---------------------------------------------------------------------------
collision_with_garbage_set_jim_y_speed_to_hex900:  ; CODE XREF: collision_with_garbage+22   j
                move.w  #GARBAGE_JIM_PUSH_DOWN,(jim_y_speed).l
locret_2530EC:                          ; CODE XREF: collision_with_garbage+C   j
                                        ; collision_with_garbage+16   j
                rts
; End of function collision_with_garbage
