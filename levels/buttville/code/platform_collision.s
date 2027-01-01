collision_with_butt_sub_boss_platform:                             ; DATA XREF: ROM:00003768   o
                cmpi.b  #JIM_STATE_LEDGE_GRAB,(jim_state).l ; 'E'
                beq.w   collision_with_diamond_set_skip_platform_landing
                tst.l   (butt_sub_boss_platform_ptr).l
                beq.s   butt_platform_check_landing
                movea.l (butt_sub_boss_platform_ptr).l,a5
                move.w  OBJ_Y_OFFSET(a5),d7
                cmp.w   OBJ_Y_OFFSET(a1),d7
                bcs.w   collision_with_diamond_set_skip_platform_landing
                bra.s   butt_platform_check_height
; ---------------------------------------------------------------------------
butt_platform_check_landing:                             ; CODE XREF: collision_with_butt_sub_boss_platform+12   j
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
butt_platform_check_height:                             ; CODE XREF: collision_with_butt_sub_boss_platform+26   j
                move.w  (jim_collider_y).l,d7
                move.w  OBJ_Y_OFFSET(a1),d5
                sub.w   (camera_y).l,d5
                subi.w  #BUTT_PLATFORM_SURFACE_Y,d5
                move.w  d5,d6
                sub.w   d7,d5
                addi.w  #BUTT_PLATFORM_LAND_BIAS,d5 ; '0'
                cmpi.w  #BUTT_PLATFORM_LAND_RANGE,d5 ; '`'
                bcc.w   collision_with_diamond_set_skip_platform_landing
                move.w  d6,(jim_collider_y).l
                move.l  a1,(butt_sub_boss_platform_ptr).l
                clr.b   (jim_timer_in_air).l
                rts
; End of function collision_with_butt_sub_boss_platform
