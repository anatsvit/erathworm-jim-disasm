update_objects_motion:                             ; CODE XREF: game_main+1F0   p
                                        ; handle_jim_death_and_respawn+1CC   p ...
                clr.b   (active_objects_count).l
                st      (is_move_script).l
                move.l  #movement_save_script,(script_yield_addr).l
                move.l  #movement_finish_script,(script_abort_addr).l
                lea     (obj_script_cmd_table).w,a4
                lea     (jim_obj_id).l,a1
                move.w  #OBJ_ALL_DBF,d4 ; '%'
update_objects_motion_test_a1_mem:      ; CODE XREF: update_objects_motion+3AA   j
                tst.b   (a1)
                beq.w   update_objects_motion_add_hex56_a1
                addq.b  #ACTIVE_OBJECT_COUNT_STEP,(active_objects_count).l
                move.w  OBJ_X_OFFSET(a1),(obj_prev_x).l
                move.w  OBJ_Y_OFFSET(a1),(obj_prev_y).l
                tst.l   OBJ_FRAME_PTR_OFFSET(a1)
                beq.w   movement_finish_script
                move.l  OBJ_UPDATE_PROC_OFFSET(a1),d0
                beq.s   update_objects_motion_compare_a1_mem_with_hex85
                movea.l d0,a0
                jsr     (a0)
                tst.b   (a1)
                beq.w   update_objects_motion_add_hex56_a1
update_objects_motion_compare_a1_mem_with_hex85:  ; CODE XREF: update_objects_motion+56   j
                cmpi.b  #OBJ_ID_JIM,(a1)
                beq.w   update_objects_motion_load_hexa_a1_mem_into_a2
                move.b  OBJ_FLAGS_OFFSET(a1),d0
                btst    #OBJ_FLAG_BIT_SCREEN_SPACE,d0
                bne.w   update_objects_motion_compare_a1_mem_with_hex40
                move.w  OBJ_Y_OFFSET(a1),d0
                addi.w  #OBJ_CULL_TOP_ADJUST,d0
                cmp.w   (camera_y).l,d0
                bcs.s   update_objects_motion_test_bit_1_in_hex3c_a1_mem
                move.w  (camera_y).l,d0
                addi.w  #OBJ_CULL_BOTTOM_MARGIN,d0
                move.w  OBJ_Y_OFFSET(a1),d1
                subi.w  #OBJ_CULL_Y_SUB,d1
                cmp.w   d1,d0
                bcs.s   update_objects_motion_test_bit_1_in_hex3c_a1_mem
                move.w  OBJ_X_OFFSET(a1),d0
                addi.w  #OBJ_CULL_LEFT_MARGIN,d0 ; 'x'
                cmp.w   (camera_x).l,d0
                bcs.s   update_objects_motion_test_bit_1_in_hex3c_a1_mem
                move.w  (camera_x).l,d0
                addi.w  #OBJ_CULL_RIGHT_MARGIN,d0
                cmp.w   OBJ_X_OFFSET(a1),d0
                bcc.w   update_objects_motion_compare_a1_mem_with_hex40
update_objects_motion_test_bit_1_in_hex3c_a1_mem:  ; CODE XREF: update_objects_motion+84   j
                                        ; update_objects_motion+9A   j ...
                btst    #OBJ_BEHAVIOR_BIT_KEEP_OFFSCREEN,OBJ_BEHAVIOR_OFFSET(a1)
                bne.w   update_objects_motion_compare_a1_mem_with_hex40
                btst    #OBJ_BEHAVIOR_BIT_SUB_CLEANUP,OBJ_BEHAVIOR_OFFSET(a1)
                bne.s   update_objects_motion_push_a1
                bsr.w   despawn_obj_and_linked_obj
                bra.w   movement_finish_script
; ---------------------------------------------------------------------------
    include "levels/down_the_tubes/code/submarine_motion.s"
update_objects_motion_load_hex18_a1_mem_into_d0:  ; CODE XREF: update_objects_motion+14C   j
                move.w  OBJ_SPEED_X_OFFSET(a1),d0
                beq.w   update_objects_motion_test_bit_6_in_6_a1_mem
                bmi.s   update_objects_motion_negate_d0_3
                cmpi.w  #OBJ_DRAG_X,d0 ; '('
                bcs.s   update_objects_motion_clear_hex18_a1_mem_2
                move.b  OBJ_SPEED_X_OFFSET(a1),d0
                ext.w   d0
                add.w   d0,OBJ_X_OFFSET(a1)
                btst    #OBJ_BEHAVIOR_BIT_NO_DRAG,OBJ_BEHAVIOR_OFFSET(a1)
                bne.s   update_objects_motion_test_bit_6_in_6_a1_mem
                move.w  OBJ_SPEED_X_OFFSET(a1),d0
                subi.w  #OBJ_DRAG_X,d0 ; '('
                move.w  d0,OBJ_SPEED_X_OFFSET(a1)
                bra.s   update_objects_motion_test_bit_6_in_6_a1_mem
; ---------------------------------------------------------------------------
update_objects_motion_negate_d0_3:      ; CODE XREF: update_objects_motion+228   j
                neg.w   d0
                cmpi.w  #OBJ_DRAG_X,d0 ; '('
                bcs.s   update_objects_motion_clear_hex18_a1_mem_2
                move.b  OBJ_SPEED_X_OFFSET(a1),d0
                addq.b  #NEGATIVE_SPEED_BYTE_ADJUST,d0
                ext.w   d0
                add.w   d0,OBJ_X_OFFSET(a1)
                btst    #OBJ_BEHAVIOR_BIT_NO_DRAG,OBJ_BEHAVIOR_OFFSET(a1)
                bne.s   update_objects_motion_test_bit_6_in_6_a1_mem
                move.w  OBJ_SPEED_X_OFFSET(a1),d0
                addi.w  #OBJ_DRAG_X,d0 ; '('
                move.w  d0,OBJ_SPEED_X_OFFSET(a1)
                bra.s   update_objects_motion_test_bit_6_in_6_a1_mem
; ---------------------------------------------------------------------------
update_objects_motion_clear_hex18_a1_mem_2:  ; CODE XREF: update_objects_motion+22E   j
                                        ; update_objects_motion+256   j
                clr.w   OBJ_SPEED_X_OFFSET(a1)
update_objects_motion_test_bit_6_in_6_a1_mem:  ; CODE XREF: update_objects_motion+224   j
                                        ; update_objects_motion+240   j ...
                btst    #OBJ_FLAG_BIT_GRAVITY,OBJ_FLAGS_OFFSET(a1)
                beq.s   update_objects_motion_load_hex1a_a1_mem_into_d0_2
                addi.w  #OBJ_GRAVITY_ACCEL,OBJ_SPEED_Y_OFFSET(a1) ; 'x'
update_objects_motion_load_hex1a_a1_mem_into_d0_2:  ; CODE XREF: update_objects_motion+284   j
                move.w  OBJ_SPEED_Y_OFFSET(a1),d0
                beq.s   update_objects_motion_load_hexa_a1_mem_into_a2
                bmi.s   update_objects_motion_negate_d0_4
                cmpi.w  #OBJ_DRAG_Y,d0 ; '<'
                bcs.s   update_objects_motion_clear_hex1a_a1_mem_2
                move.b  OBJ_SPEED_Y_OFFSET(a1),d0
                ext.w   d0
                add.w   d0,OBJ_Y_OFFSET(a1)
                btst    #OBJ_BEHAVIOR_BIT_NO_DRAG,OBJ_BEHAVIOR_OFFSET(a1)
                bne.s   update_objects_motion_load_hexa_a1_mem_into_a2
                move.w  OBJ_SPEED_Y_OFFSET(a1),d0
                subi.w  #OBJ_DRAG_Y,d0 ; '<'
                move.w  d0,OBJ_SPEED_Y_OFFSET(a1)
                bra.s   update_objects_motion_load_hexa_a1_mem_into_a2
; ---------------------------------------------------------------------------
update_objects_motion_negate_d0_4:      ; CODE XREF: update_objects_motion+292   j
                neg.w   d0
                cmpi.w  #OBJ_DRAG_Y,d0 ; '<'
                bcs.s   update_objects_motion_clear_hex1a_a1_mem_2
                move.b  OBJ_SPEED_Y_OFFSET(a1),d0
                addq.b  #NEGATIVE_SPEED_BYTE_ADJUST,d0
                ext.w   d0
                add.w   d0,OBJ_Y_OFFSET(a1)
                btst    #OBJ_BEHAVIOR_BIT_NO_DRAG,OBJ_BEHAVIOR_OFFSET(a1)
                bne.s   update_objects_motion_load_hexa_a1_mem_into_a2
                move.w  OBJ_SPEED_Y_OFFSET(a1),d0
                addi.w  #OBJ_DRAG_Y,d0 ; '<'
                move.w  d0,OBJ_SPEED_Y_OFFSET(a1)
                bra.s   update_objects_motion_load_hexa_a1_mem_into_a2
; ---------------------------------------------------------------------------
update_objects_motion_clear_hex1a_a1_mem_2:  ; CODE XREF: update_objects_motion+298   j
                                        ; update_objects_motion+2C0   j
                clr.w   OBJ_SPEED_Y_OFFSET(a1)
update_objects_motion_load_hexa_a1_mem_into_a2:  ; CODE XREF: update_objects_motion+66   j
                                        ; update_objects_motion+1B8   j ...
                movea.l OBJ_MOVE_PTR_OFFSET(a1),a2
                cmpa.l  #NULL_PTR,a2
                beq.w   movement_finish_script
                btst    #OBJ_FLAG_BIT_SKIP_MOVE_SCRIPT,OBJ_FLAGS_OFFSET(a1)
                bne.w   movement_finish_script
                cmpi.b  #OBJ_ID_JIM,(a1)
                bne.s   update_objects_motion_load_a2_mem_into_d3      ; zadampil
                move.b  (a2)+,d3
                ext.w   d3
                add.w   d3,OBJ_X_OFFSET(a1)
                add.w   d3,(jim_collider_x).l
                move.b  (a2)+,d3
                ext.w   d3
                add.w   d3,OBJ_Y_OFFSET(a1)
                add.w   d3,(jim_collider_y).l
                bra.s   update_objects_motion_test_hex36_a1_mem
; ---------------------------------------------------------------------------
update_objects_motion_load_a2_mem_into_d3:  ; CODE XREF: update_objects_motion+304   j
                move.b  (a2)+,d3        ; zadampil
                ext.w   d3
                tst.b   OBJ_FLIP_X_OFFSET(a1)
                beq.s   update_objects_motion_add_d3_2_a1_mem
                neg.w   d3
update_objects_motion_add_d3_2_a1_mem:  ; CODE XREF: update_objects_motion+32C   j
                add.w   d3,OBJ_X_OFFSET(a1)
                move.b  (a2)+,d3
                ext.w   d3
                tst.b   OBJ_FLIP_Y_OFFSET(a1)
                beq.s   update_objects_motion_test_d3
                neg.w   d3
update_objects_motion_test_d3:          ; CODE XREF: update_objects_motion+33C   j
                tst.w   d3
                bmi.w   update_objects_motion_add_d3_4_a1_mem
                btst    #OBJ_FLAG_BIT_GROUND_STOP,OBJ_FLAGS_OFFSET(a1)
                beq.s   update_objects_motion_add_d3_4_a1_mem
                btst    #OBJ_DRAW_BIT_GROUND_CONTACT,OBJ_DRAW_FLAGS_OFFSET(a1)
                bne.s   update_objects_motion_test_hex36_a1_mem
update_objects_motion_add_d3_4_a1_mem:  ; CODE XREF: update_objects_motion+342   j
                                        ; update_objects_motion+34C   j
                add.w   d3,OBJ_Y_OFFSET(a1)
update_objects_motion_test_hex36_a1_mem:  ; CODE XREF: update_objects_motion+322   j
                                        ; update_objects_motion+354   j
                tst.b   OBJ_MOVE_DELAY_OFFSET(a1)
                beq.s   update_objects_motion_loop_clear_d3
                subq.b  #SCRIPT_DELAY_TICK,OBJ_MOVE_DELAY_OFFSET(a1)
                bra.s   movement_finish_script
; ---------------------------------------------------------------------------
update_objects_motion_loop_clear_d3:    ; CODE XREF: update_objects_motion+35E   j
                                        ; update_objects_motion+384   j
                clr.w   d3
                move.b  (a2),d3         ; zadampil
                cmpi.b  #MOVE_OP_FIRST,d3
                bcs.s   movement_save_script
                cmpi.b  #MOVE_OP_END_EXCL,d3
                bcc.s   movement_save_script
                subi.b  #MOVE_OP_FIRST,d3
                add.w   d3,d3
                add.w   d3,d3
                movea.l (a4,d3.w),a6    ; Zadampil
                jsr     (a6)
                bra.s   update_objects_motion_loop_clear_d3
; ---------------------------------------------------------------------------
movement_save_script:                   ; CODE XREF: update_objects_motion+36E   j
                                        ; update_objects_motion+374   j
                                        ; DATA XREF: ...
                move.l  a2,OBJ_MOVE_PTR_OFFSET(a1)
movement_finish_script:                 ; CODE XREF: update_objects_motion+4E   j
                                        ; update_objects_motion+D4   j ...
                move.w  OBJ_X_OFFSET(a1),d7
                sub.w   (obj_prev_x).l,d7
                move.b  d7,OBJ_DELTA_X_OFFSET(a1)
                move.w  OBJ_Y_OFFSET(a1),d7
                sub.w   (obj_prev_y).l,d7
                move.b  d7,OBJ_DELTA_Y_OFFSET(a1)
update_objects_motion_add_hex56_a1:     ; CODE XREF: update_objects_motion+30   j
                                        ; update_objects_motion+5E   j
                adda.w  #OBJ_SLOT_SIZE,a1 ; 'V'
                dbf     d4,update_objects_motion_test_a1_mem
                rts
; End of function update_objects_motion
