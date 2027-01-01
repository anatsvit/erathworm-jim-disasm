ropejump_handle_horizontal_input:                             ; CODE XREF: ropejump_control+24   p
                tst.w   (ropejump_swing_pos).l
                bmi.s   ropejump_handle_horizontal_input_test_is_jim_move_left
                bra.w   locret_2574F6
; ---------------------------------------------------------------------------
ropejump_handle_horizontal_input_test_is_jim_move_left:  ; CODE XREF: ropejump_handle_horizontal_input+6   j
                tst.b   (is_jim_move_left).l
                beq.w   ropejump_handle_horizontal_input_test_is_jim_move_right
                move.b  #OBJ_FLIP_ON,OBJ_FLIP_X_OFFSET(a1)
                move.w  OBJ_SPEED_X_OFFSET(a1),d7
                bpl.s   ropejump_handle_horizontal_input_sub_hexb4_d7
                cmpi.w  #ROPEJUMP_LEFT_THRESHOLD,d7
                bcs.s   ropejump_handle_horizontal_input_test_is_jim_move_right
ropejump_handle_horizontal_input_sub_hexb4_d7:  ; CODE XREF: ropejump_handle_horizontal_input+20   j
                subi.w  #ROPEJUMP_ACCEL_X,d7
                move.w  d7,OBJ_SPEED_X_OFFSET(a1)
ropejump_handle_horizontal_input_test_is_jim_move_right:  ; CODE XREF: ropejump_handle_horizontal_input+12   j
                                        ; ropejump_handle_horizontal_input+26   j
                tst.b   (is_jim_move_right).l
                beq.w   locret_2574F6
                clr.b   OBJ_FLIP_X_OFFSET(a1)
                move.w  OBJ_SPEED_X_OFFSET(a1),d7
                bmi.s   ropejump_handle_horizontal_input_add_hexb4_d7
                cmpi.w  #ROPEJUMP_RIGHT_THRESHOLD,d7
                bcc.s   locret_2574F6
ropejump_handle_horizontal_input_add_hexb4_d7:  ; CODE XREF: ropejump_handle_horizontal_input+42   j
                addi.w  #ROPEJUMP_ACCEL_X,d7
                move.w  d7,OBJ_SPEED_X_OFFSET(a1)
locret_2574F6:                          ; CODE XREF: ropejump_handle_horizontal_input+8   j
                                        ; ropejump_handle_horizontal_input+36   j ...
                rts
; End of function ropejump_handle_horizontal_input


ropejump_update_swing:                             ; CODE XREF: ropejump_control+3C   p
                move.w  (ropejump_swing_pos).l,d0
                bmi.s   locret_257572
ropejump_update_swing_address_of_ropejump_swing_data:  ; CODE XREF: ropejump_update_swing+50   j
                lea     (ropejump_swing_data).l,a0
                move.w  (a0,d0.w),d7
                cmpi.w  #ROPEJUMP_ANIM_BASE,d7
                bcs.w   ropejump_update_swing_compare_d7_with_hex80
                tst.b   (ropejump_anim_locked).l
                bne.w   ropejump_update_swing_add_2_d0
                subi.w  #ROPEJUMP_ANIM_BASE,d7
                lsl.w   #ROPEJUMP_ANIM_PTR_SHIFT,d7
                move.w  d7,d1
                tst.w   (jim_bungee_going_up).l
                bne.s   ropejump_update_swing_address_of_ropejump_swing_anims_up
                lea     (ropejump_swing_anims_down).l,a0
                move.l  (a0,d1.w),d1
                bra.s   ropejump_update_swing_write_hex20_a1_mem
; ---------------------------------------------------------------------------
ropejump_update_swing_address_of_ropejump_swing_anims_up:  ; CODE XREF: ropejump_update_swing+32   j
                lea     (ropejump_swing_anims_up).l,a0
                move.l  (a0,d1.w),d1
ropejump_update_swing_write_hex20_a1_mem:  ; CODE XREF: ropejump_update_swing+3E   j
                move.l  d1,OBJ_ANIM_PTR_OFFSET(a1)
ropejump_update_swing_add_2_d0:         ; CODE XREF: ropejump_update_swing+20   j
                addq.w  #ROPE_SWING_ENTRY_BYTES,d0
                bra.s   ropejump_update_swing_address_of_ropejump_swing_data
; ---------------------------------------------------------------------------
ropejump_update_swing_compare_d7_with_hex80:  ; CODE XREF: ropejump_update_swing+16   j
                cmpi.w  #ROPE_SWING_END_CODE,d7
                beq.w   ropejump_update_swing_set_ropejump_swing_pos_to_ffff
                addq.w  #ROPE_SWING_ENTRY_BYTES,d0
                move.w  d0,(ropejump_swing_pos).l
                tst.b   OBJ_FLIP_X_OFFSET(a1)
                bne.w   ropejump_update_swing_sub_d7_jim_collider_x
                add.w   d7,(jim_collider_x).l
                bra.w   locret_257572
; ---------------------------------------------------------------------------
ropejump_update_swing_sub_d7_jim_collider_x:  ; CODE XREF: ropejump_update_swing+66   j
                sub.w   d7,(jim_collider_x).l
locret_257572:                          ; CODE XREF: ropejump_update_swing+6   j
                                        ; ropejump_update_swing+70   j
                rts
; ---------------------------------------------------------------------------
ropejump_update_swing_set_ropejump_swing_pos_to_ffff:  ; CODE XREF: ropejump_update_swing+56   j
                move.w  #ROPE_SWING_RESET,(ropejump_swing_pos).l
                rts
; End of function ropejump_update_swing


ropejump_init_swing:                             ; CODE XREF: ropejump_handle_swing_button+3A   p
                clr.w   d7
                move.b  (jim_ropejumper_obj_delta_y).l,d7
                bpl.s   ropejump_init_swing_add_d7_d7
                neg.b   d7
ropejump_init_swing_add_d7_d7:          ; CODE XREF: ropejump_init_swing+8   j
                add.w   d7,d7
                lea     (ropejump_swing_offsets).l,a0
                move.w  (a0,d7.w),d7
                move.w  d7,(ropejump_swing_pos).l
                rts
; End of function ropejump_init_swing
