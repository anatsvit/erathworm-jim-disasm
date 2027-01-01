bullets_count_control:                             ; CODE XREF: game_main+284   p
                tst.w   (ammo_adding_buffer).l
                bmi.s   bullets_count_control_compare_bullets_count_with_0000
                beq.s   bullets_count_control_test_ammo_adding_buffer
                cmpi.l  #AMMO_MAX_ASCII,(bullets_count).l
                beq.s   bullets_count_control_clear_ammo_adding_buffer
                subq.w  #HUD_BUFFER_UNIT,(ammo_adding_buffer).l
                lea     (AMMO_UNITS_ADDR).l,a0
bullets_count_control_loop_compare_a0_mem_with_0:  ; CODE XREF: bullets_count_control+34   j
                cmpi.b  #HUD_DIGIT_SENTINEL,(a0)
                beq.s   bullets_count_control_test_ammo_adding_buffer
                cmpi.b  #ASCII_DIGIT_9,(a0) ; '9'
                bne.s   bullets_count_control_add_1_a0_mem
                move.b  #ASCII_DIGIT_0,(a0) ; '0'
                subq.w  #HUD_DIGIT_STRIDE_BYTES,a0
                bra.s   bullets_count_control_loop_compare_a0_mem_with_0
; ---------------------------------------------------------------------------
bullets_count_control_add_1_a0_mem:     ; CODE XREF: bullets_count_control+2C   j
                addq.b  #HUD_DIGIT_VALUE_STEP,(a0)
bullets_count_control_test_ammo_adding_buffer:  ; CODE XREF: bullets_count_control+8   j
                                        ; bullets_count_control+26   j ...
                tst.w   (ammo_adding_buffer).l
                beq.s   bullets_count_control_compare_bullets_count_with_0100
locret_24B27C:                          ; CODE XREF: bullets_count_control+4C   j
                                        ; bullets_count_control+58   j
                rts
; ---------------------------------------------------------------------------
bullets_count_control_compare_bullets_count_with_0100:  ; CODE XREF: bullets_count_control+3E   j
                cmpi.l  #AMMO_REGEN_TARGET_ASCII,(bullets_count).l
                bcc.s   locret_24B27C
                move.b  (frame_counter).l,d7
                andi.b  #AMMO_REGEN_MASK,d7
                bne.s   locret_24B27C
                addq.w  #AMMO_REGEN_STEP,(ammo_adding_buffer).l
                rts
; ---------------------------------------------------------------------------
bullets_count_control_clear_ammo_adding_buffer:  ; CODE XREF: bullets_count_control+14   j
                                        ; bullets_count_control+74   j
                clr.w   (ammo_adding_buffer).l
                rts
; ---------------------------------------------------------------------------
bullets_count_control_compare_bullets_count_with_0000:  ; CODE XREF: bullets_count_control+6   j
                cmpi.l  #AMMO_EMPTY_ASCII,(bullets_count).l
                beq.s   bullets_count_control_clear_ammo_adding_buffer
                addq.w  #HUD_BUFFER_UNIT,(ammo_adding_buffer).l
                lea     (AMMO_UNITS_ADDR).l,a0
                cmpi.b  #HUD_DIGIT_SENTINEL,(a0)
                beq.s   bullets_count_control_test_ammo_adding_buffer
                cmpi.b  #ASCII_DIGIT_0,(a0) ; '0'
                bne.s   bullets_count_control_sub_1_a0_mem
bullets_count_control_loop_sub_1_a0:    ; CODE XREF: bullets_count_control+9A   j
                subq.w  #HUD_DIGIT_STRIDE_BYTES,a0
                cmpi.b  #HUD_DIGIT_SENTINEL,(a0)
                beq.s   bullets_count_control_test_ammo_adding_buffer
                cmpi.b  #ASCII_DIGIT_0,(a0) ; '0'
                beq.s   bullets_count_control_loop_sub_1_a0
                subq.b  #HUD_DIGIT_VALUE_STEP,(a0)
bullets_count_control_loop_add_1_a0:    ; CODE XREF: bullets_count_control+AA   j
                addq.w  #HUD_DIGIT_STRIDE_BYTES,a0
                cmpi.b  #HUD_DIGIT_SENTINEL,(a0)
                beq.s   bullets_count_control_test_ammo_adding_buffer
                move.b  #ASCII_DIGIT_9,(a0) ; '9'
                bra.s   bullets_count_control_loop_add_1_a0
; ---------------------------------------------------------------------------
bullets_count_control_sub_1_a0_mem:     ; CODE XREF: bullets_count_control+8C   j
                subq.b  #HUD_DIGIT_VALUE_STEP,(a0)
                rts
; End of function bullets_count_control
