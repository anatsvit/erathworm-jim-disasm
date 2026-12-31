collision_with_balance_platform:                             ; DATA XREF: ROM:00003748   o
                cmpi.b  #$E,(pete_state).l
                beq.w   collision_with_diamond_set_skip_platform_landing
                move.l  a2,-(sp)
                tst.w   (jim_y_speed).l
                bmi.w   counterpoise_skip_landing
                move.b  OBJ_FLAGS_OFFSET(a1),d0
                btst    #4,d0
                beq.w   counterpoise_skip_landing
                clr.l   d6
                move.b  $47(a1),d6
                subq.l  #1,d6
                lsl.l   #5,d6
                movea.l #balance_platform_height_tbl,a2
                adda.l  d6,a2
                move.w  (jim_x).l,d7
                sub.w   OBJ_X_OFFSET(a1),d7
                subi.w  #$FFBE,d7
                bmi.s   counterpoise_skip_landing
                cmpi.w  #$80,d7
                bcc.s   counterpoise_skip_landing
                lsr.w   #2,d7
                clr.w   d6
                move.b  (a2,d7.w),d6
                move.w  OBJ_Y_OFFSET(a1),d5
                sub.w   (camera_y).l,d5
                add.w   d6,d5
                subi.w  #$80,d5
                move.w  d5,d6
                sub.w   (jim_collider_y).l,d5
                addi.w  #$14,d5
                cmpi.w  #$28,d5 ; '('
                bcc.w   counterpoise_skip_landing
                move.w  d6,(jim_collider_y).l
                tst.l   OBJ_ANIM_PTR_OFFSET(a1)
                bne.s   counterpoise_keep_tilt
                move.w  (jim_x).l,d7
                cmp.w   OBJ_X_OFFSET(a1),d7
                bcc.s   counterpoise_check_right_side
                cmpi.b  #9,$47(a1)
                beq.s   counterpoise_keep_tilt
                move.l  #anim_counterpoise_left_down,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_MOVE_DELAY_OFFSET(a1)
                bra.s   counterpoise_collision_return
; ---------------------------------------------------------------------------
counterpoise_check_right_side:                             ; CODE XREF: collision_with_balance_platform+8E   j
                cmpi.b  #1,$47(a1)
                beq.s   counterpoise_keep_tilt
                move.l  #anim_counterpoise_right_down,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_MOVE_DELAY_OFFSET(a1)
counterpoise_keep_tilt:                             ; CODE XREF: collision_with_balance_platform+82   j
                                        ; collision_with_balance_platform+96   j ...
                bra.s   counterpoise_collision_return
; ---------------------------------------------------------------------------
counterpoise_skip_landing:                             ; CODE XREF: collision_with_balance_platform+14   j
                                        ; collision_with_balance_platform+20   j ...
                st      (skip_platform_landing).l
counterpoise_collision_return:                             ; CODE XREF: collision_with_balance_platform+A4   j
                                        ; collision_with_balance_platform:counterpoise_keep_tilt   j
                movea.l (sp)+,a2
                rts
; ---------------------------------------------------------------------------
