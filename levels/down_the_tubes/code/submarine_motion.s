update_objects_motion_push_a1:          ; CODE XREF: update_objects_motion+CE   j
                move.l  a1,-(sp)
                tst.l   (submarine_obj_ptr).l
                beq.s   update_objects_motion_test_submarine_turbine_left_ptr
                movea.l (submarine_obj_ptr).l,a1
                clr.b   (a1)
                bsr.w   free_obj_vram_a1
                bsr.w   restore_obj_spawner_a1_if_flagged
update_objects_motion_test_submarine_turbine_left_ptr:  ; CODE XREF: update_objects_motion+E0   j
                tst.l   (submarine_turbine_left_ptr).l
                beq.s   update_objects_motion_test_submarine_turbine_right_ptr
                movea.l (submarine_turbine_left_ptr).l,a1
                clr.b   (a1)
                bsr.w   free_obj_vram_a1
update_objects_motion_test_submarine_turbine_right_ptr:  ; CODE XREF: update_objects_motion+F8   j
                tst.l   (submarine_turbine_right_ptr).l
                beq.s   update_objects_motion_test_submarine_air_left_ptr
                movea.l (submarine_turbine_right_ptr).l,a1
                clr.b   (a1)
                bsr.w   free_obj_vram_a1
update_objects_motion_test_submarine_air_left_ptr:  ; CODE XREF: update_objects_motion+10C   j
                tst.l   (submarine_air_left_ptr).l
                beq.s   update_objects_motion_test_submarine_air_right_ptr
                movea.l (submarine_air_left_ptr).l,a1
                clr.b   (a1)
                bsr.w   free_obj_vram_a1
update_objects_motion_test_submarine_air_right_ptr:  ; CODE XREF: update_objects_motion+120   j
                tst.l   (submarine_air_right_ptr).l
                beq.s   update_objects_motion_pop_a1
                movea.l (submarine_air_right_ptr).l,a1
                clr.b   (a1)
                bsr.w   free_obj_vram_a1
update_objects_motion_pop_a1:           ; CODE XREF: update_objects_motion+134   j
                movea.l (sp)+,a1
                bra.w   movement_finish_script
; ---------------------------------------------------------------------------
update_objects_motion_compare_a1_mem_with_hex40:  ; CODE XREF: update_objects_motion+72   j
                                        ; update_objects_motion+BA   j ...
                cmpi.b  #RIDE_ID_SUBMARINE,(a1) ; '@'
                bne.w   update_objects_motion_load_hex18_a1_mem_into_d0
                move.w  OBJ_SPEED_X_OFFSET(a1),d0
                beq.w   update_objects_motion_load_hex1a_a1_mem_into_d0
                bmi.s   update_objects_motion_negate_d0
                cmpi.w  #SUB_DRAG,d0
                bcs.s   update_objects_motion_clear_hex18_a1_mem
                move.b  OBJ_SPEED_X_OFFSET(a1),d0
                ext.w   d0
                add.w   d0,OBJ_X_OFFSET(a1)
                move.w  OBJ_SPEED_X_OFFSET(a1),d0
                lsl.w   #SUB_MOTION_FRACTION_BITS,d0
                add.w   d0,(submarine_x_frac).l
                bcc.s   update_objects_motion_sub_8_hex18_a1_mem
                addq.w  #SUB_FRACTION_CARRY_PIXELS,OBJ_X_OFFSET(a1)
update_objects_motion_sub_8_hex18_a1_mem:  ; CODE XREF: update_objects_motion+176   j
                subq.w  #SUB_DRAG,OBJ_SPEED_X_OFFSET(a1)
                bra.s   update_objects_motion_load_hex1a_a1_mem_into_d0
; ---------------------------------------------------------------------------
update_objects_motion_negate_d0:        ; CODE XREF: update_objects_motion+158   j
                neg.w   d0
                cmpi.w  #SUB_DRAG,d0
                bcs.s   update_objects_motion_clear_hex18_a1_mem
                move.b  OBJ_SPEED_X_OFFSET(a1),d0
                addq.b  #NEGATIVE_SPEED_BYTE_ADJUST,d0
                ext.w   d0
                add.w   d0,OBJ_X_OFFSET(a1)
                move.w  OBJ_SPEED_X_OFFSET(a1),d0
                neg.w   d0
                lsl.w   #SUB_MOTION_FRACTION_BITS,d0
                add.w   d0,(submarine_x_frac).l
                bcc.s   update_objects_motion_add_8_hex18_a1_mem
                subq.w  #SUB_FRACTION_CARRY_PIXELS,OBJ_X_OFFSET(a1)
update_objects_motion_add_8_hex18_a1_mem:  ; CODE XREF: update_objects_motion+1A4   j
                addq.w  #SUB_DRAG,OBJ_SPEED_X_OFFSET(a1)
                bra.s   update_objects_motion_load_hex1a_a1_mem_into_d0
; ---------------------------------------------------------------------------
update_objects_motion_clear_hex18_a1_mem:  ; CODE XREF: update_objects_motion+15E   j
                                        ; update_objects_motion+188   j
                clr.w   OBJ_SPEED_X_OFFSET(a1)
update_objects_motion_load_hex1a_a1_mem_into_d0:  ; CODE XREF: update_objects_motion+154   j
                                        ; update_objects_motion+180   j ...
                move.w  OBJ_SPEED_Y_OFFSET(a1),d0
                beq.w   update_objects_motion_load_hexa_a1_mem_into_a2
                bmi.s   update_objects_motion_negate_d0_2
                cmpi.w  #SUB_DRAG,d0
                bcs.s   update_objects_motion_clear_hex1a_a1_mem
                move.b  OBJ_SPEED_Y_OFFSET(a1),d0
                ext.w   d0
                add.w   d0,OBJ_Y_OFFSET(a1)
                move.w  OBJ_SPEED_Y_OFFSET(a1),d0
                lsl.w   #SUB_MOTION_FRACTION_BITS,d0
                add.w   d0,(submarine_y_frac).l
                bcc.s   update_objects_motion_sub_8_hex1a_a1_mem
                addq.w  #SUB_FRACTION_CARRY_PIXELS,OBJ_Y_OFFSET(a1)
update_objects_motion_sub_8_hex1a_a1_mem:  ; CODE XREF: update_objects_motion+1DA   j
                subq.w  #SUB_DRAG,OBJ_SPEED_Y_OFFSET(a1)
                bra.w   update_objects_motion_load_hexa_a1_mem_into_a2
; ---------------------------------------------------------------------------
update_objects_motion_negate_d0_2:      ; CODE XREF: update_objects_motion+1BC   j
                neg.w   d0
                cmpi.w  #SUB_DRAG,d0
                bcs.s   update_objects_motion_clear_hex1a_a1_mem
                move.b  OBJ_SPEED_Y_OFFSET(a1),d0
                addq.b  #NEGATIVE_SPEED_BYTE_ADJUST,d0
                ext.w   d0
                add.w   d0,OBJ_Y_OFFSET(a1)
                move.w  OBJ_SPEED_Y_OFFSET(a1),d0
                neg.w   d0
                lsl.w   #SUB_MOTION_FRACTION_BITS,d0
                add.w   d0,(submarine_y_frac).l
                bcc.s   update_objects_motion_add_8_hex1a_a1_mem
                subq.w  #SUB_FRACTION_CARRY_PIXELS,OBJ_Y_OFFSET(a1)
update_objects_motion_add_8_hex1a_a1_mem:  ; CODE XREF: update_objects_motion+20A   j
                addq.w  #SUB_DRAG,OBJ_SPEED_Y_OFFSET(a1)
                bra.w   update_objects_motion_load_hexa_a1_mem_into_a2
; ---------------------------------------------------------------------------
update_objects_motion_clear_hex1a_a1_mem:  ; CODE XREF: update_objects_motion+1C2   j
                                        ; update_objects_motion+1EE   j
                clr.w   OBJ_SPEED_Y_OFFSET(a1)
                bra.w   update_objects_motion_load_hexa_a1_mem_into_a2
; ---------------------------------------------------------------------------
