collision_with_spring_platform:                             ; DATA XREF: ROM:00003740   o
                                        ; ROM:00003744   o
                cmpi.b  #PETE_STATE_CARRY_JIM,(pete_state).l
                beq.w   collision_with_diamond_set_skip_platform_landing
                move.b  OBJ_FLAGS_OFFSET(a1),d0
                btst    #OBJ_FLAG_BIT_INTERACTION,d0
                beq.w   collision_with_diamond_set_skip_platform_landing
                move.w  (jim_collider_y).l,d7
                move.w  OBJ_Y_OFFSET(a1),d5
                sub.w   (camera_y).l,d5
                clr.w   d6
                move.b  SPRING_HEIGHT_OFFSET(a1),d6
                sub.w   d6,d5
                move.w  d5,d6
                sub.w   d7,d5
                tst.w   (jim_y_speed).l
                bmi.w   collision_with_diamond_test_d5
                addi.w  #SPRING_JIM_Y_BIAS,d5
                cmpi.w  #SPRING_JIM_Y_RANGE,d5 ; '2'
                bcc.w   collision_with_diamond_set_skip_platform_landing
                move.w  d6,(jim_collider_y).l
                tst.w   (jim_y_speed).l
                beq.s   locret_2537DE
                move.l  #anim_spring_platform_compress,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_MOVE_DELAY_OFFSET(a1)
locret_2537DE:                          ; CODE XREF: collision_with_diamond+CA   j
                rts
; ---------------------------------------------------------------------------
collision_with_diamond_test_d5:         ; CODE XREF: collision_with_diamond+AE   j
                tst.w   d5
                bpl.s   diamond_jump_to_skip_platform_landing
                tst.l   PLATFORM_LAUNCH_XY_OFFSET(a1)
                beq.s   diamond_jump_to_skip_platform_landing
                move.w  d6,(jim_collider_y).l
diamond_jump_to_skip_platform_landing:  ; CODE XREF: collision_with_diamond+DC   j
                                        ; collision_with_diamond+E2   j
                bra.w   collision_with_diamond_set_skip_platform_landing
; ---------------------------------------------------------------------------
