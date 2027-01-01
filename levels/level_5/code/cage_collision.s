collision_with_cage:                             ; DATA XREF: ROM:00003764   o
                tst.w   (jim_y_speed).l
                bmi.w   collision_with_diamond_set_skip_platform_landing
                move.b  OBJ_FLAGS_OFFSET(a1),d0
                btst    #OBJ_FLAG_BIT_INTERACTION,d0
                beq.w   collision_with_diamond_set_skip_platform_landing
                move.b  OBJ_DELTA_Y_OFFSET(a1),d7
                ext.w   d7
                add.w   d7,(jim_collider_y).l
                move.b  OBJ_DELTA_X_OFFSET(a1),d7
                ext.w   d7
                add.w   d7,(jim_collider_x).l
                move.w  OBJ_X_OFFSET(a1),d7
                sub.w   (camera_x).l,d7
                move.w  d7,(jim_collider_x).l
                move.w  (jim_collider_y).l,d7
                move.w  OBJ_Y_OFFSET(a1),d5
                sub.w   (camera_y).l,d5
                addi.w  #CAGE_JIM_COLLIDER_Y,d5
                move.w  d5,d6
                cmp.w   d7,d5
                beq.s   locret_2532F8
                move.w  d6,(jim_collider_y).l
                tst.l   OBJ_MOVE_PTR_OFFSET(a1)
                bne.s   locret_2532F8
                move.l  #cage_move_script,OBJ_MOVE_PTR_OFFSET(a1)
                clr.b   OBJ_MOVE_DELAY_OFFSET(a1)
                clr.w   (jim_walking_speed).l
locret_2532F8:                          ; CODE XREF: collision_with_cage+56   j
                                        ; collision_with_cage+62   j
                rts
; End of function collision_with_cage
