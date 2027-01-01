update_queen_butt_platform:                             ; DATA XREF: update_queen_butt_platform+8C   o
                                        ; ROM:object_queen_butt_hazard   o ...
                cmpi.w  #QUEEN_ARENA_FALL_Y,(jim_y).l
                bcs.s   queen_butt_check_left_edge
                st      (jim_dead_enable).l
queen_butt_check_left_edge:                             ; CODE XREF: update_queen_butt_platform+8   j
                cmpi.w  #QUEEN_ARENA_PUSH_LIMIT_X,(jim_collider_x).l ; '2'
                bcc.s   queen_butt_platform_accelerate
                move.w  #QUEEN_ARENA_PUSH_X,(jim_delta_x_speed).l
                move.w  #QUEEN_ARENA_PUSH_Y,(jim_y_speed).l
                bsr.w   activity_thorn_clear_is_jim_jumping
queen_butt_platform_accelerate:                             ; CODE XREF: update_queen_butt_platform+18   j
                move.b  (frame_counter).l,d7
                andi.b  #FRAME_MOD_8_MASK,d7
                bne.s   queen_butt_platform_move_left
                subq.w  #QUEEN_PLATFORM_ACCEL,QUEEN_PLATFORM_SPEED_OFFSET(a1)
queen_butt_platform_move_left:                             ; CODE XREF: update_queen_butt_platform+38   j
                move.b  QUEEN_PLATFORM_SPEED_OFFSET(a1),d0
                bpl.s   queen_butt_platform_check_wrap
                addq.b  #NEGATIVE_SPEED_BYTE_ADJUST,d0
                ext.w   d0
                add.w   d0,OBJ_X_OFFSET(a1)
                move.w  QUEEN_PLATFORM_SPEED_OFFSET(a1),d0
                neg.w   d0
                lsl.w   #QUEEN_PLATFORM_FRAC_SHIFT,d0
                add.w   d0,QUEEN_PLATFORM_FRAC_OFFSET(a1)
                bcc.s   queen_butt_platform_check_wrap
                subq.w  #QUEEN_PLATFORM_CARRY_X,OBJ_X_OFFSET(a1)
queen_butt_platform_check_wrap:                             ; CODE XREF: update_queen_butt_platform+42   j
                                        ; update_queen_butt_platform+58   j
                cmpi.w  #QUEEN_PLATFORM_WRAP_X,OBJ_X_OFFSET(a1)
                bcc.s   queen_butt_platform_update_y
                addi.w  #QUEEN_PLATFORM_WRAP_WIDTH,OBJ_X_OFFSET(a1)
                tst.b   QUEEN_HAZARD_COUNTER_OFFSET(a1)
                beq.s   queen_butt_platform_update_y
                subq.b  #QUEEN_HAZARD_WRAP_STEP,QUEEN_HAZARD_COUNTER_OFFSET(a1)
                bne.s   queen_butt_platform_update_y
                move.b  #OBJ_ID_QUEEN_HAZARD,(a1) ; 'u'
                clr.b   OBJ_FLAGS_OFFSET(a1)
                move.l  #anim_queen_butt_hazard,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                move.l  #update_queen_butt_platform,OBJ_UPDATE_PROC_OFFSET(a1)
queen_butt_platform_update_y:                             ; CODE XREF: update_queen_butt_platform+64   j
                                        ; update_queen_butt_platform+70   j ...
                movem.l d7/a6,-(sp)
                movea.l QUEEN_PLATFORM_WAVE_PTR_OFFSET(a1),a6
queen_butt_platform_read_offset:                             ; CODE XREF: update_queen_butt_platform+AA   j
                move.b  (a6)+,d7
                cmpi.b  #QUEEN_PLATFORM_TABLE_END,d7
                bne.s   queen_butt_platform_apply_offset
                lea     (queen_butt_platform_y_offsets).l,a6
                bra.s   queen_butt_platform_read_offset
; ---------------------------------------------------------------------------
queen_butt_platform_apply_offset:                             ; CODE XREF: update_queen_butt_platform+A2   j
                move.l  a6,QUEEN_PLATFORM_WAVE_PTR_OFFSET(a1)
                ext.w   d7
                add.w   (queen_butt_platform_base_y).l,d7
                move.w  d7,OBJ_Y_OFFSET(a1)
                movem.l (sp)+,d7/a6
                rts
; End of function update_queen_butt_platform
