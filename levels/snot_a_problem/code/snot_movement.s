snot_on_rope:                             ; CODE XREF: update_snot_boss:update_snot_boss_call_snot_on_rope   p
                tst.b   (snot_level_intro_delay).l
                bne.w   locret_257D24
                cmpi.b  #LEVEL_ID_SNOT_1,(selectedLevelOption).l
                beq.w   snot_on_rope_call_snot_defeated_fall
                cmpi.b  #LEVEL_ID_SNOT_2,(selectedLevelOption).l
                beq.w   snot_on_rope_call_snot_defeated_fall_2
                cmpi.b  #LEVEL_ID_SNOT_3,(selectedLevelOption).l
                beq.w   snot_on_rope_call_snot_defeated_fall_3
locret_257D24:                          ; CODE XREF: snot_on_rope+6   j
                rts
; ---------------------------------------------------------------------------
snot_on_rope_call_snot_defeated_fall:   ; CODE XREF: snot_on_rope+12   j
                jsr     (snot_defeated_fall).l
                tst.b   OBJ_HEALTH_OFFSET(a1)
                beq.w   locret_257D52
                tst.w   (snot_rage_timer).l
                bne.w   snot_on_rope_load_frame_counter_into_d7
                move.w  #SNOT_INITIAL_TARGET_X,(snot_target_x).l
                jsr     (snot_step_to_target_x).l
                jsr     (snot_spring_to_target_y).l
locret_257D52:                          ; CODE XREF: snot_on_rope+3A   j
                rts
; ---------------------------------------------------------------------------
snot_on_rope_load_frame_counter_into_d7:  ; CODE XREF: snot_on_rope+44   j
                                        ; snot_on_rope+AC   j ...
                move.b  (frame_counter).l,d7
                andi.b  #FRAME_MOD_32_MASK,d7
                bne.s   snot_on_rope_call_snot_step_to_target_x
                move.w  #SNOT_TARGET_X_RANGE,d7
                jsr     (random_in_range).l
                addi.w  #SNOT_TARGET_X_BASE,d7
                move.w  d7,(snot_target_x).l
snot_on_rope_call_snot_step_to_target_x:  ; CODE XREF: snot_on_rope+68   j
                jsr     (snot_step_to_target_x).l
                jsr     (snot_step_to_target_x).l
                jsr     (snot_step_to_target_x).l
                jsr     (snot_spring_to_target_y).l
                rts
; ---------------------------------------------------------------------------
snot_on_rope_call_snot_defeated_fall_2:  ; CODE XREF: snot_on_rope+1E   j
                jsr     (snot_defeated_fall).l
                tst.b   OBJ_HEALTH_OFFSET(a1)
                beq.w   locret_257DC8
                tst.w   (snot_rage_timer).l
                bne.s   snot_on_rope_load_frame_counter_into_d7
                move.b  (frame_counter).l,d7
                andi.b  #FRAME_MOD_128_MASK,d7
                bne.s   snot_on_rope_call_snot_step_to_target_x_2
                move.w  (jim_obj_x).l,d7
                move.w  d7,(snot_target_x).l
snot_on_rope_call_snot_step_to_target_x_2:  ; CODE XREF: snot_on_rope+B8   j
                jsr     (snot_step_to_target_x).l
                jsr     (snot_spring_to_target_y).l
locret_257DC8:                          ; CODE XREF: snot_on_rope+A2   j
                rts
; ---------------------------------------------------------------------------
snot_on_rope_call_snot_defeated_fall_3:  ; CODE XREF: snot_on_rope+2A   j
                jsr     (snot_defeated_fall).l
                tst.b   OBJ_HEALTH_OFFSET(a1)
                beq.w   locret_257E0E
                tst.w   (snot_rage_timer).l
                bne.w   snot_on_rope_load_frame_counter_into_d7
                move.b  (frame_counter).l,d7
                andi.b  #FRAME_MOD_128_MASK,d7
                bne.w   snot_on_rope_call_snot_step_to_target_x_3
                move.w  (jim_obj_x).l,d7
                move.w  d7,(snot_target_x).l
snot_on_rope_call_snot_step_to_target_x_3:  ; CODE XREF: snot_on_rope+F6   j
                jsr     (snot_step_to_target_x).l
                jsr     (snot_step_to_target_x).l
                jsr     (snot_spring_to_target_y).l
locret_257E0E:                          ; CODE XREF: snot_on_rope+DE   j
                rts
; End of function snot_on_rope


; Snot a Problem: X сопли (2(a1)) на 1 к snot_target_x; вызывается 1-3 раза за кадр в зависимости от раунда/бешенства
snot_step_to_target_x:                             ; CODE XREF: snot_on_rope+50   p
                                        ; snot_on_rope:snot_on_rope_call_snot_step_to_target_x   p ...
                move.w  OBJ_X_OFFSET(a1),d7
                cmp.w   (snot_target_x).l,d7
                beq.w   locret_257E2E
                bcc.w   snot_step_to_target_x_sub_1_2_a1_mem
                addq.w  #SNOT_TARGET_STEP_X,OBJ_X_OFFSET(a1)
                bra.w   locret_257E2E
; ---------------------------------------------------------------------------
snot_step_to_target_x_sub_1_2_a1_mem:   ; CODE XREF: snot_step_to_target_x+E   j
                subq.w  #SNOT_TARGET_STEP_X,OBJ_X_OFFSET(a1)
locret_257E2E:                          ; CODE XREF: snot_step_to_target_x+A   j
                                        ; snot_step_to_target_x+16   j
                rts
; End of function snot_step_to_target_x


; Snot a Problem: когда HP сопли (1(a1)) кончилось - гравитация, vel_y ($1A(a1), 8.8) += $C8 до $1000; при живой сопле ничего.
; snot_on_rope вызывает её первой и дальше по верёвке не двигает, если HP = 0
snot_defeated_fall:                             ; CODE XREF: snot_on_rope:snot_on_rope_call_snot_defeated_fall   p
                                        ; snot_on_rope:snot_on_rope_call_snot_defeated_fall_2   p ...
                tst.b   OBJ_HEALTH_OFFSET(a1)
                bne.w   locret_257E4E
                move.w  OBJ_SPEED_Y_OFFSET(a1),d7
                bmi.s   snot_defeated_fall_add_hexc8_d7
                cmpi.w  #SNOT_FALL_THRESHOLD,d7
                bcc.w   locret_257E4E
snot_defeated_fall_add_hexc8_d7:        ; CODE XREF: snot_defeated_fall+C   j
                addi.w  #SNOT_FALL_ACCEL,d7
                move.w  d7,OBJ_SPEED_Y_OFFSET(a1)
locret_257E4E:                          ; CODE XREF: snot_defeated_fall+4   j
                                        ; snot_defeated_fall+12   j
                rts
; End of function snot_defeated_fall


; Snot a Problem: вертикальное качание сопли на верёвке пружиной. Цель Y = snot_spring_base_y + camera_y -$10 (jim_bungee_going_up != 0) / +$10;
; выше цели vel_y ($1A(a1), 8.8) += $C8, ниже -= $C8, предел скорости (abs(jim_ropejumper_obj_delta_y)+1)*$100 (0, если Джим по Y стоит) - сопля раскачивается в такт Джиму
snot_spring_to_target_y:                             ; CODE XREF: snot_on_rope+56   p
                                        ; snot_on_rope+90   p ...
                movem.w d0-d2,-(sp)
                move.b  (jim_ropejumper_obj_delta_y).l,d7
                ext.w   d7
                beq.s   snot_spring_to_target_y_shift_left_4_d7
                bpl.s   snot_spring_to_target_y_add_1_d7
                neg.w   d7
snot_spring_to_target_y_add_1_d7:       ; CODE XREF: snot_spring_to_target_y+E   j
                addq.w  #SNOT_SPRING_MAGNITUDE_BONUS,d7
snot_spring_to_target_y_shift_left_4_d7:  ; CODE XREF: snot_spring_to_target_y+C   j
                lsl.w   #SNOT_SPRING_SHIFT_STEP,d7
                lsl.w   #SNOT_SPRING_SHIFT_STEP,d7
                move.w  d7,d1
                neg.w   d7
                move.w  d7,d2
                move.w  (snot_spring_base_y).l,d7
                add.w   (camera_y).l,d7
                move.w  d7,d0
                move.w  #SNOT_SPRING_OFFSET_UP,d7
                tst.w   (jim_bungee_going_up).l
                bne.w   snot_spring_to_target_y_add_d0_d7
                move.w  #SNOT_SPRING_OFFSET_DOWN,d7
snot_spring_to_target_y_add_d0_d7:      ; CODE XREF: snot_spring_to_target_y+36   j
                add.w   d0,d7
                move.w  d7,d0
                move.w  OBJ_Y_OFFSET(a1),d7
                cmp.w   d0,d7
                bcs.s   snot_spring_to_target_y_load_hex1a_a1_mem_into_d7
                move.w  OBJ_SPEED_Y_OFFSET(a1),d7
                bpl.s   snot_spring_to_target_y_sub_hexc8_d7
                cmp.w   d2,d7
                bcs.w   snot_spring_to_target_y_restore_registers
snot_spring_to_target_y_sub_hexc8_d7:   ; CODE XREF: snot_spring_to_target_y+4E   j
                subi.w  #SNOT_SPRING_ACCEL,d7
                move.w  d7,OBJ_SPEED_Y_OFFSET(a1)
                bra.w   snot_spring_to_target_y_restore_registers
; ---------------------------------------------------------------------------
snot_spring_to_target_y_load_hex1a_a1_mem_into_d7:  ; CODE XREF: snot_spring_to_target_y+48   j
                move.w  OBJ_SPEED_Y_OFFSET(a1),d7
                bmi.s   snot_spring_to_target_y_add_hexc8_d7
                cmp.w   d1,d7
                bcc.s   snot_spring_to_target_y_restore_registers
snot_spring_to_target_y_add_hexc8_d7:   ; CODE XREF: snot_spring_to_target_y+66   j
                addi.w  #SNOT_SPRING_ACCEL,d7
                move.w  d7,OBJ_SPEED_Y_OFFSET(a1)
snot_spring_to_target_y_restore_registers:  ; CODE XREF: snot_spring_to_target_y+52   j
                                        ; snot_spring_to_target_y+5E   j ...
                movem.w (sp)+,d0-d2
                rts
; End of function snot_spring_to_target_y
