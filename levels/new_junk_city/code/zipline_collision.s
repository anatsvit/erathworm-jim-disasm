collision_with_zipline_tandem_pulley:                             ; DATA XREF: ROM:0000375C   o
                                        ; ROM:00003760   o
                tst.w   (jim_y_speed).l
                bmi.w   collision_with_diamond_set_skip_platform_landing
                move.b  OBJ_FLAGS_OFFSET(a1),d0
                btst    #OBJ_FLAG_BIT_INTERACTION,d0
                beq.w   collision_with_diamond_set_skip_platform_landing
                move.w  (jim_collider_y).l,d7
                move.w  OBJ_Y_OFFSET(a1),d5
                sub.w   (camera_y).l,d5
                addi.w  #ZIPLINE_ATTACH_Y,d5
                move.w  d5,d6
                cmp.w   d7,d5
                beq.w   collision_with_zipline_tandem_pulley_compare_a1_mem_with_hex5f
                bcs.w   collision_with_diamond_set_skip_platform_landing
                sub.w   d7,d5
                cmpi.w  #ZIPLINE_ATTACH_RANGE_Y,d5
                bcc.w   collision_with_diamond_set_skip_platform_landing
                move.w  d6,(jim_collider_y).l
collision_with_zipline_tandem_pulley_compare_a1_mem_with_hex5f:  ; CODE XREF: collision_with_zipline_tandem_pulley+2E   j
                cmpi.b  #RIDE_ID_ZIPLINE_STRAIGHT,(a1) ; '_'
                bne.s   collision_with_zipline_tandem_pulley_load_2_a1_mem_into_d7
                tst.b   (is_jim_fire).l
                beq.s   collision_with_zipline_tandem_pulley_load_2_a1_mem_into_d7
                move.w  (shot_angle_target).l,d7
                addq.w  #ZIPLINE_SHOT_ANGLE_BIAS,d7
                lsr.w   #ZIPLINE_SHOT_ANGLE_SHIFT,d7
                andi.w  #ZIPLINE_SPEED_INDEX_MASK,d7
                move.l  a0,-(sp)
                lea     (zipline_pulley_speed_by_angle).l,a0
                move.w  (a0,d7.w),d7
                movea.l (sp)+,a0
                tst.w   d7
                beq.s   collision_with_zipline_tandem_pulley_load_2_a1_mem_into_d7
                tst.b   (is_jim_left_direction).l
                bne.s   collision_with_zipline_tandem_pulley_write_hex18_a1_mem
                neg.w   d7
collision_with_zipline_tandem_pulley_write_hex18_a1_mem:  ; CODE XREF: collision_with_zipline_tandem_pulley+7A   j
                move.w  d7,OBJ_SPEED_X_OFFSET(a1)
collision_with_zipline_tandem_pulley_load_2_a1_mem_into_d7:  ; CODE XREF: collision_with_zipline_tandem_pulley+4A   j
                                        ; collision_with_zipline_tandem_pulley+52   j ...
                move.w  OBJ_X_OFFSET(a1),d7
                sub.w   (camera_x).l,d7
                move.w  d7,(jim_collider_x).l
                clr.w   (jim_delta_x_speed).l
                clr.w   (jim_y_speed).l
                move.b  #JIM_AIR_ZIPLINE_START,(jim_timer_in_air).l ; '7'
                clr.b   (is_jim_jumping).l
                cmpi.b  #JIM_INPUT_RANGE_END_EXCL,(jim_state).l ; '"'
                bcc.s   collision_with_zipline_tandem_pulley_set_jim_state_to_hex21
                cmpi.b  #JIM_INPUT_RANGE_FIRST,(jim_state).l
                bcc.s   locret_2531E8
collision_with_zipline_tandem_pulley_set_jim_state_to_hex21:  ; CODE XREF: collision_with_zipline_tandem_pulley+B4   j
                move.b  #JIM_STATE_ZIPLINE,(jim_state).l ; '!'
                move.l  #anim_jim_zipline_tandem_pulley_grab,(jim_anim_offset).l
                cmpi.b  #RIDE_ID_ZIPLINE_STRAIGHT,(a1) ; '_'
                beq.s   locret_2531E8
                move.l  #anim_jim_zipline_tandem_pulley_grab,(jim_anim_offset).l
                move.l  #zipline_tandem_pulley_move_script,OBJ_MOVE_PTR_OFFSET(a1)
                clr.b   OBJ_MOVE_DELAY_OFFSET(a1)
                move.l  #anim_zipline_tandem_pulley_slope_move,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
locret_2531E8:                          ; CODE XREF: collision_with_zipline_tandem_pulley+BE   j
                                        ; collision_with_zipline_tandem_pulley+D6   j
                rts
; End of function collision_with_zipline_tandem_pulley

; ---------------------------------------------------------------------------
; Модуль скорости по углу выстрела. Знак зависит от направления Джима.
zipline_pulley_speed_by_angle:
                dc.w $0000,$0200,$0400,$0200,$0000
