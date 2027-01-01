collision_with_diamond_static:                             ; DATA XREF: ROM:0000374C   o
                tst.w   (jim_y_speed).l
                bmi.w   collision_with_diamond_set_skip_platform_landing
                move.b  OBJ_FLAGS_OFFSET(a1),d0
                btst    #OBJ_FLAG_BIT_INTERACTION,d0
                beq.w   collision_with_diamond_set_skip_platform_landing
                move.w  (jim_collider_y).l,d7
                move.b  OBJ_DELTA_Y_OFFSET(a1),d6
                ext.w   d6
                add.w   d6,d7
                move.w  OBJ_Y_OFFSET(a1),d5
                sub.w   (camera_y).l,d5
                subi.w  #GEM_SURFACE_OFFSET_Y,d5
                move.w  d5,d6
                cmp.w   d7,d5
                bcs.w   collision_with_diamond_set_skip_platform_landing
                sub.w   d7,d5
                cmpi.w  #GEM_LANDING_RANGE_Y,d5 ; ' '
                bcc.w   collision_with_diamond_set_skip_platform_landing
                move.w  d6,(jim_collider_y).l
                rts
; ---------------------------------------------------------------------------
collision_with_diamond_2:                             ; DATA XREF: ROM:00003750   o
                                        ; ROM:00003754   o ...
                tst.w   (jim_y_speed).l
                bmi.w   collision_with_diamond_set_skip_platform_landing
                move.b  OBJ_FLAGS_OFFSET(a1),d0
                btst    #OBJ_FLAG_BIT_INTERACTION,d0
                beq.w   collision_with_diamond_set_skip_platform_landing
                move.w  (jim_collider_y).l,d7
                move.b  OBJ_DELTA_Y_OFFSET(a1),d6
                ext.w   d6
                add.w   d6,d7
                move.w  OBJ_Y_OFFSET(a1),d5
                sub.w   (camera_y).l,d5
                subi.w  #GEM_SURFACE_OFFSET_Y,d5
                move.w  d5,d6
                cmp.w   d7,d5
                bcs.w   collision_with_diamond_set_skip_platform_landing
                sub.w   d7,d5
                cmpi.w  #GEM_LANDING_RANGE_Y,d5 ; ' '
                bcc.w   collision_with_diamond_set_skip_platform_landing
                move.w  d6,(jim_collider_y).l
                clr.w   d7
                move.b  GEM_CARRY_X_OFFSET(a1),d7
                tst.b   OBJ_FLIP_X_OFFSET(a1)
                beq.s   collision_with_diamond_add_d7_jim_collider_x_2
                neg.w   d7
collision_with_diamond_add_d7_jim_collider_x_2:  ; CODE XREF: collision_with_diamond+254   j
                add.w   d7,(jim_collider_x).l
                tst.w   (jim_y_speed).l
                beq.s   locret_253978
                move.l  #diamond_platform_bounce,OBJ_MOVE_PTR_OFFSET(a1)
                clr.b   OBJ_MOVE_DELAY_OFFSET(a1)
locret_253978:                          ; CODE XREF: collision_with_diamond+264   j
                rts
