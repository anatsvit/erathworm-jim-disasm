update_pete:                             ; DATA XREF: ROM:object_pete   o
                cmpi.w  #PETE_HOME_A_MIN_X,OBJ_X_OFFSET(a1)
                bcs.s   update_pete_compare_2_a1_mem_with_hex3c25
                cmpi.w  #PETE_HOME_A_END_X,OBJ_X_OFFSET(a1)
                bcc.s   update_pete_compare_2_a1_mem_with_hex3c25
                btst    #OBJ_DRAW_BIT_GROUND_CONTACT,OBJ_DRAW_FLAGS_OFFSET(a1)
                beq.s   update_pete_compare_2_a1_mem_with_hex3c25
                move.w  #PETE_HOME_A_X,OBJ_X_OFFSET(a1)
                move.w  #PETE_HOME_Y,OBJ_Y_OFFSET(a1)
                bra.s   finish_level_at_petes_home
; ---------------------------------------------------------------------------
update_pete_compare_2_a1_mem_with_hex3c25:  ; CODE XREF: update_pete+6   j
                                        ; update_pete+E   j ...
                cmpi.w  #PETE_HOME_B_MIN_X,OBJ_X_OFFSET(a1)
                bcs.s   update_pete_set_camera_anchor_x_to_hexc0
                cmpi.w  #PETE_HOME_B_END_X,OBJ_X_OFFSET(a1)
                bcc.s   update_pete_set_camera_anchor_x_to_hexc0
                btst    #OBJ_DRAW_BIT_GROUND_CONTACT,OBJ_DRAW_FLAGS_OFFSET(a1)
                beq.s   update_pete_set_camera_anchor_x_to_hexc0
                move.w  #PETE_HOME_B_X,OBJ_X_OFFSET(a1)
                move.w  #PETE_HOME_Y,OBJ_Y_OFFSET(a1)
finish_level_at_petes_home:                             ; CODE XREF: update_pete+24   j
                clr.l   OBJ_MOVE_PTR_OFFSET(a1)
                clr.l   OBJ_UPDATE_PROC_OFFSET(a1)
                clr.b   OBJ_FLAGS_OFFSET(a1)
                move.l  #anim_pete_window_appear,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                st      (level_finish_enable).l
                rts
; ---------------------------------------------------------------------------
update_pete_set_camera_anchor_x_to_hexc0:  ; CODE XREF: update_pete+2C   j
                                        ; update_pete+34   j ...
                move.w  #PETE_CHASE_ANCHOR_X,(camera_anchor_x).l
                cmpi.b  #PETE_STATE_MONSTER_CHASE,(pete_state).l
                bcc.s   update_pete_compare_2_a1_mem_with_hex30
                move.w  (jim_x).l,d7
                sub.w   OBJ_X_OFFSET(a1),d7
                bmi.s   update_pete_set_camera_anchor_x_to_hex30
                cmpi.w  #PETE_CAMERA_GAP_MAX,d7
                bcs.s   update_pete_add_hex30_d7
                move.w  #PETE_CAMERA_GAP_MAX,d7
update_pete_add_hex30_d7:               ; CODE XREF: update_pete+8C   j
                addi.w  #PETE_CAMERA_BASE_X,d7 ; '0'
                move.w  d7,(camera_anchor_x).l
                bra.s   update_pete_compare_2_a1_mem_with_hex30
; ---------------------------------------------------------------------------
update_pete_set_camera_anchor_x_to_hex30:  ; CODE XREF: update_pete+86   j
                move.w  #PETE_CAMERA_BASE_X,(camera_anchor_x).l ; '0'
update_pete_compare_2_a1_mem_with_hex30:  ; CODE XREF: update_pete+7A   j
                                        ; update_pete+9C   j
                cmpi.w  #PETE_MIN_X,OBJ_X_OFFSET(a1) ; '0'
                bcc.s   update_pete_compare_4_a1_mem_with_hex40
                move.w  #PETE_MIN_X,OBJ_X_OFFSET(a1) ; '0'
update_pete_compare_4_a1_mem_with_hex40:  ; CODE XREF: update_pete+AC   j
                cmpi.w  #PETE_MIN_Y,OBJ_Y_OFFSET(a1) ; '@'
                bcc.s   update_pete_compare_pete_state_with_hexb
                move.w  #PETE_MIN_Y,OBJ_Y_OFFSET(a1) ; '@'
update_pete_compare_pete_state_with_hexb:  ; CODE XREF: update_pete+BA   j
                cmpi.b  #PETE_STATE_MONSTER_APPROACH,(pete_state).l
                bcs.s   update_pete_compare_pete_state_with_hexe
                cmpi.w  #PETE_MONSTER_LIFT_Y,OBJ_Y_OFFSET(a1)
                bcs.s   update_pete_compare_pete_state_with_hexe
                subq.w  #PETE_MONSTER_LIFT_STEP,OBJ_Y_OFFSET(a1)
update_pete_compare_pete_state_with_hexe:  ; CODE XREF: update_pete+CA   j
                                        ; update_pete+D2   j
                cmpi.b  #PETE_STATE_CARRY_JIM,(pete_state).l
                bne.w   update_pete_compare_pete_state_with_9
                move.l  a0,-(sp)
                cmpi.w  #PETE_CARRY_FAST_Y,OBJ_Y_OFFSET(a1)
                bcc.s   update_pete_sub_3_4_a1_mem
                cmpi.w  #PETE_CARRY_TARGET_Y,OBJ_Y_OFFSET(a1)
                beq.s   update_pete_clear_d1
                bcc.s   update_pete_sub_1_4_a1_mem
                addq.w  #PETE_CARRY_FINE_STEP,OBJ_Y_OFFSET(a1)
                bra.s   update_pete_clear_d1
; ---------------------------------------------------------------------------
update_pete_sub_1_4_a1_mem:             ; CODE XREF: update_pete+F6   j
                subq.w  #PETE_CARRY_FINE_STEP,OBJ_Y_OFFSET(a1)
                bra.s   update_pete_clear_d1
; ---------------------------------------------------------------------------
update_pete_sub_3_4_a1_mem:             ; CODE XREF: update_pete+EC   j
                subq.w  #PETE_CARRY_FAST_STEP,OBJ_Y_OFFSET(a1)
update_pete_clear_d1:                   ; CODE XREF: update_pete+F4   j
                                        ; update_pete+FC   j ...
                clr.w   d1
                lea     (camera_step_x_table).w,a0
                move.w  OBJ_X_OFFSET(a1),d0
                sub.w   (pete_return_x).l,d0
                beq.s   update_pete_set_pete_state_to_hexd
                bpl.s   update_pete_compare_d0_with_hex64
                neg.w   d0
                cmpi.w  #PETE_RETURN_INDEX_MAX,d0 ; 'd'
                bcs.s   update_pete_load_a0_d0_mem_into_d1
                move.w  #PETE_RETURN_INDEX_MAX,d0 ; 'd'
update_pete_load_a0_d0_mem_into_d1:     ; CODE XREF: update_pete+122   j
                move.b  (a0,d0.w),d1
                add.w   d1,OBJ_X_OFFSET(a1)
                bra.s   update_pete_test_map_view_mode
; ---------------------------------------------------------------------------
update_pete_compare_d0_with_hex64:      ; CODE XREF: update_pete+11A   j
                cmpi.w  #PETE_RETURN_INDEX_MAX,d0 ; 'd'
                bcs.s   update_pete_load_a0_d0_mem_into_d1_2
                move.w  #PETE_RETURN_INDEX_MAX,d0 ; 'd'
update_pete_load_a0_d0_mem_into_d1_2:   ; CODE XREF: update_pete+136   j
                move.b  (a0,d0.w),d1
                sub.w   d1,OBJ_X_OFFSET(a1)
update_pete_test_map_view_mode:         ; CODE XREF: update_pete+130   j
                tst.b   (map_view_mode).l
                bne.s   update_pete_pop_a0
                move.w  OBJ_X_OFFSET(a1),d0
                sub.w   (camera_x).l,d0
                move.w  d0,(jim_collider_x).l
                move.w  OBJ_Y_OFFSET(a1),d0
                sub.w   (camera_y).l,d0
                move.w  d0,(jim_collider_y).l
                bra.s   update_pete_pop_a0
; ---------------------------------------------------------------------------
update_pete_set_pete_state_to_hexd:     ; CODE XREF: update_pete+118   j
                move.b  #PETE_STATE_GRAB_JIM,(pete_state).l
update_pete_pop_a0:                     ; CODE XREF: update_pete+14A   j
                                        ; update_pete+16C   j
                movea.l (sp)+,a0
                rts
; ---------------------------------------------------------------------------
update_pete_compare_pete_state_with_9:  ; CODE XREF: update_pete+E0   j
                cmpi.b  #PETE_STATE_PLANT_SWALLOW,(pete_state).l
                beq.w   start_pete_transform
                cmpi.b  #PETE_STATE_PLANT_SWALLOW,(pete_state).l
                bcc.w   locret_257056
                cmpi.b  #PETE_STATE_HOOK,(pete_state).l
                beq.w   locret_257056
                cmpi.b  #PETE_STATE_PLANT_GRAB,(pete_state).l
                beq.w   locret_257056
                cmpi.b  #PETE_CHECKPOINT_ACTIVITY,OBJ_ACTIVITY_OFFSET(a1) ; '{'
                bne.s   update_pete_push_a4
                move.w  OBJ_X_OFFSET(a1),(pete_return_x).l
                movem.l d1-d5,-(sp)
                move.w  (camera_x).l,d2
                move.w  (camera_y).l,d3
                move.w  (jim_collider_x).l,d4
                move.w  (jim_collider_y).l,d5
                move.w  OBJ_X_OFFSET(a1),d1
                subi.w  #PETE_CHECKPOINT_SCREEN_X,d1
                move.w  d1,(camera_x).l
                move.w  #PETE_CHECKPOINT_SCREEN_X,(jim_collider_x).l
                move.w  OBJ_Y_OFFSET(a1),d1
                sub.w   (camera_y).l,d1
                move.w  d1,(jim_collider_y).l
                jsr     (save_respawn_point).l
                move.w  d2,(camera_x).l
                move.w  d3,(camera_y).l
                move.w  d4,(jim_collider_x).l
                move.w  d5,(jim_collider_y).l
                movem.l (sp)+,d1-d5
update_pete_push_a4:                    ; CODE XREF: update_pete+1B0   j
                move.l  a4,-(sp)
                move.l  a5,-(sp)
                lea     (obj_pool_ad1e).l,a4
                move.w  #PETE_PLATFORM_SCAN_DBF,d0
update_pete_compare_a4_mem_with_hex7f:  ; CODE XREF: update_pete+25E   j
                cmpi.b  #OBJ_ID_PETE_SPRING_MARKER,(a4)
                beq.s   update_pete_load_hex48_a4_mem_into_a5
                cmpi.b  #OBJ_ID_PETE_BALANCE_MARKER,(a4)
                bne.s   update_pete_add_hex56_a4
update_pete_load_hex48_a4_mem_into_a5:  ; CODE XREF: update_pete+230   j
                movea.l PETE_PLATFORM_PTR_OFFSET(a4),a5
                tst.b   OBJ_HEALTH_OFFSET(a5)
                beq.s   update_pete_add_hex56_a4
                cmpi.b  #OBJ_ID_PETE_BALANCE,(a5) ; 'Y'
                beq.s   update_pete_call_pete_try_land_on_platform
                cmpi.b  #OBJ_ID_PETE_SPRING_ALT,(a5) ; 'X'
                beq.s   update_pete_call_pete_try_land_on_platform
                cmpi.b  #OBJ_ID_PETE_SPRING,(a5) ; 'W'
                bne.s   update_pete_add_hex56_a4
update_pete_call_pete_try_land_on_platform:  ; CODE XREF: update_pete+246   j
                                        ; update_pete+24C   j
                bsr.w   pete_try_land_on_platform
                bne.s   update_pete_pop_a5
update_pete_add_hex56_a4:               ; CODE XREF: update_pete+236   j
                                        ; update_pete+240   j ...
                adda.w  #OBJ_SLOT_SIZE,a4 ; 'V'
                dbf     d0,update_pete_compare_a4_mem_with_hex7f
                bra.s   update_pete_pop_a5_2
; ---------------------------------------------------------------------------
update_pete_pop_a5:                     ; CODE XREF: update_pete+258   j
                movea.l (sp)+,a5
                movea.l (sp)+,a4
                rts
; ---------------------------------------------------------------------------
update_pete_pop_a5_2:                   ; CODE XREF: update_pete+262   j
                movea.l (sp)+,a5
                movea.l (sp)+,a4
                cmpi.b  #PETE_STATE_WHIP_JUMP_AIR,(pete_state).l
                beq.s   update_pete_compare_4_a1_mem_with_hex210
                cmpi.b  #PETE_STATE_WHIP_JUMP_START,(pete_state).l
                beq.s   update_pete_compare_4_a1_mem_with_hex210
                cmpi.b  #PETE_STATE_MOVE_RIGHT,(pete_state).l
                beq.s   update_pete_compare_4_a1_mem_with_hex210
                bset    #OBJ_FLAG_BIT_GROUND_STOP,OBJ_FLAGS_OFFSET(a1)
update_pete_compare_4_a1_mem_with_hex210:  ; CODE XREF: update_pete+276   j
                                        ; update_pete+280   j ...
                cmpi.w  #PETE_TRANSFORM_FALL_Y,OBJ_Y_OFFSET(a1)
                bcs.s   locret_257056
                tst.w   OBJ_SPEED_Y_OFFSET(a1)
                bmi.s   locret_257056
                beq.s   locret_257056
                clr.w   OBJ_SPEED_X_OFFSET(a1)
                move.w  #PETE_TRANSFORM_SPEED_Y,OBJ_SPEED_Y_OFFSET(a1)
start_pete_transform:                             ; CODE XREF: update_pete+182   j
                move.l  #anim_pete_transform,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                bclr    #OBJ_DRAW_BIT_HIDDEN,OBJ_DRAW_FLAGS_OFFSET(a1)
                move.b  #PETE_STATE_TRANSFORM,(pete_state).l
                clr.l   OBJ_MOVE_PTR_OFFSET(a1)
                clr.b   OBJ_MOVE_DELAY_OFFSET(a1)
                bclr    #OBJ_FLAG_BIT_GROUND_STOP,OBJ_FLAGS_OFFSET(a1)
locret_257056:                          ; CODE XREF: update_pete+18E   j
                                        ; update_pete+19A   j ...
                rts
; End of function update_pete
