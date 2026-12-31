pete_try_land_on_platform:                             ; CODE XREF: update_pete:update_pete_call_pete_try_land_on_platform   p
                move.l  d0,-(sp)
                subq.b  #1,OBJ_HEALTH_OFFSET(a5)
                cmpi.b  #$59,(a5) ; 'Y'
                bne.s   pete_try_land_on_platform_clear_d7
                bsr.w   pete_calc_balance_platform_response
                bra.s   pete_try_land_on_platform_load_4_a1_mem_into_d0
; ---------------------------------------------------------------------------
pete_try_land_on_platform_clear_d7:     ; CODE XREF: pete_try_land_on_platform+A   j
                clr.w   d7
                move.b  $47(a5),d7
                neg.w   d7
                add.w   OBJ_Y_OFFSET(a5),d7
pete_try_land_on_platform_load_4_a1_mem_into_d0:  ; CODE XREF: pete_try_land_on_platform+10   j
                move.w  OBJ_Y_OFFSET(a1),d0
                sub.w   d7,d0
                cmpi.w  #$14,d0
                bgt.s   pete_try_land_on_platform_pop_d0_2
                cmpi.w  #$FFEC,d0
                blt.s   pete_try_land_on_platform_pop_d0_2
                tst.w   OBJ_SPEED_Y_OFFSET(a1)
                bmi.s   pete_try_land_on_platform_pop_d0_2
                tst.w   d0
                beq.s   pete_apply_platform_launch
                bmi.s   pete_try_land_on_platform_add_1_4_a1_mem
                subq.w  #1,OBJ_Y_OFFSET(a1)
                bra.s   pete_apply_platform_launch
; ---------------------------------------------------------------------------
pete_try_land_on_platform_add_1_4_a1_mem:  ; CODE XREF: pete_try_land_on_platform+3A   j
                addq.w  #1,OBJ_Y_OFFSET(a1)
pete_apply_platform_launch:                             ; CODE XREF: pete_try_land_on_platform+38   j
                                        ; pete_try_land_on_platform+40   j
                tst.l   $48(a5)
                beq.s   pete_try_land_on_platform_clear_bit_0_in_6_a1_mem
                move.w  $48(a5),OBJ_SPEED_X_OFFSET(a1)
                move.w  $4A(a5),OBJ_SPEED_Y_OFFSET(a1)
                bra.s   pete_try_land_on_platform_pop_d0
; ---------------------------------------------------------------------------
pete_try_land_on_platform_clear_bit_0_in_6_a1_mem:  ; CODE XREF: pete_try_land_on_platform+4A   j
                bclr    #OBJ_FLAG_BIT_GROUND_STOP,OBJ_FLAGS_OFFSET(a1)
                bset    #4,OBJ_DRAW_FLAGS_OFFSET(a1)
                clr.w   OBJ_SPEED_Y_OFFSET(a1)
                cmpi.b  #2,(pete_state).l
                bne.s   pete_try_land_on_platform_pop_d0
                move.b  #3,(pete_state).l
pete_try_land_on_platform_pop_d0:       ; CODE XREF: pete_try_land_on_platform+58   j
                                        ; pete_try_land_on_platform+72   j
                move.l  (sp)+,d0
                move.w  #1,d0
                rts
; ---------------------------------------------------------------------------
pete_try_land_on_platform_pop_d0_2:     ; CODE XREF: pete_try_land_on_platform+28   j
                                        ; pete_try_land_on_platform+2E   j ...
                move.l  (sp)+,d0
                clr.w   d7
                rts
; End of function pete_try_land_on_platform


pete_calc_balance_platform_response:                             ; CODE XREF: pete_try_land_on_platform+C   p
                move.l  d6,-(sp)
                move.l  a2,-(sp)
                clr.l   d6
                move.b  $47(a5),d6
                subq.l  #1,d6
                lsl.l   #5,d6
                movea.l #balance_platform_height_tbl,a2
                adda.l  d6,a2
                clr.w   d7
                move.w  OBJ_X_OFFSET(a1),d6
                sub.w   OBJ_X_OFFSET(a5),d6
                subi.w  #$FFBE,d6
                bmi.w   pete_counterpoise_return
                cmpi.w  #$80,d6
                bcc.w   pete_counterpoise_return
                lsr.w   #2,d6
                clr.w   d7
                move.b  (a2,d6.w),d7
                add.w   OBJ_Y_OFFSET(a5),d7
                subi.w  #$80,d7
                tst.w   $48(a5)
                beq.w   pete_counterpoise_return
                move.w  OBJ_X_OFFSET(a1),d6
                sub.w   OBJ_X_OFFSET(a5),d6
                bcc.s   pete_counterpoise_right_side
                tst.w   $48(a5)
                bmi.s   pete_counterpoise_cancel_launch
                neg.w   d6
                move.l  #$800F300,$48(a5)
                cmpi.w  #$30,d6 ; '0'
                bcc.s   pete_counterpoise_return
                move.l  #$700F500,$48(a5)
                cmpi.w  #$20,d6 ; ' '
                bcc.s   pete_counterpoise_return
                move.l  #$500F700,$48(a5)
                cmpi.w  #$F,d6
                bcc.s   pete_counterpoise_return
                move.l  #$300FA00,$48(a5)
                bra.s   pete_counterpoise_return
; ---------------------------------------------------------------------------
pete_counterpoise_right_side:                             ; CODE XREF: pete_calc_balance_platform_response+50   j
                tst.w   $48(a5)
                bpl.s   pete_counterpoise_cancel_launch
                move.l  #$F800F300,$48(a5)
                cmpi.w  #$30,d6 ; '0'
                bcc.s   pete_counterpoise_return
                move.l  #$F900F500,$48(a5)
                cmpi.w  #$20,d6 ; ' '
                bcc.s   pete_counterpoise_return
                move.l  #$FB00F700,$48(a5)
                cmpi.w  #$F,d6
                bcc.s   pete_counterpoise_return
                move.l  #$FD00FA00,$48(a5)
                bra.s   pete_counterpoise_return
; ---------------------------------------------------------------------------
pete_counterpoise_cancel_launch:                             ; CODE XREF: pete_calc_balance_platform_response+56   j
                                        ; pete_calc_balance_platform_response+92   j
                clr.l   $48(a5)
pete_counterpoise_return:                             ; CODE XREF: pete_calc_balance_platform_response+24   j
                                        ; pete_calc_balance_platform_response+2C   j ...
                movea.l (sp)+,a2
                move.l  (sp)+,d6
                rts
; End of function pete_calc_balance_platform_response
