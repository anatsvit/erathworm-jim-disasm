                tst.b   (is_current_gun_plasma).l
                beq.s   build_sprite_table_load_frame_counter_into_d4
                move.w  #HUD_AMMO_ICON_Y,(a1)+
                move.w  d1,(a1)+
                clr.w   d3
                move.b  (plasma_icon_anim_offset).l,d3
                addi.w  #HUD_AMMO_PLASMA_BASE,d3
                move.w  d3,(a1)+
                move.w  #HUD_AMMO_ICON_X,(a1)+
                addq.b  #SAT_LINK_STEP,d1
                andi.w  #SAT_CLEAR_SIZE_MASK,d1
                ori.w   #SAT_SIZE_T1X1,d1
                move.w  #HUD_AMMO_DIGITS_Y,(a1)+
                move.w  d1,(a1)+
                move.w  #HUD_MULT_ATTR,(a1)+
                move.w  #HUD_AMMO_MULT_X,(a1)+
                addq.b  #SAT_LINK_STEP,d1
                clr.w   d3
                move.b  (plasma_count_ammo).l,d3
                move.w  #HUD_AMMO_DIGITS_Y,(a1)+
                move.w  d1,(a1)+
                addi.w  #HUD_DIGIT_BASE,d3
                move.w  d3,(a1)+
                move.w  #HUD_AMMO_PLASMA_X,(a1)+
                addq.b  #SAT_LINK_STEP,d1
                bra.w   build_sprite_table_load_frame_counter_into_d4_2
; ---------------------------------------------------------------------------
build_sprite_table_load_frame_counter_into_d4:  ; CODE XREF: build_sprite_table+210   j
                move.b  (frame_counter).l,d4
                lea     (bullets_count).l,a2
                cmpi.l  #HUD_AMMO_LOW_ASCII,(a2)
                bcc.s   build_sprite_table_clear_d2
                cmpi.l  #AMMO_EMPTY_ASCII,(a2)
                bne.s   build_sprite_table_mask_hexf_d4
                andi.b  #HUD_BLINK_FAST_MASK,d4
                cmpi.b  #HUD_BLINK_FAST_HIDE,d4
                bcs.w   build_sprite_table_load_frame_counter_into_d4_2
                bra.s   build_sprite_table_clear_d2
; ---------------------------------------------------------------------------
build_sprite_table_mask_hexf_d4:        ; CODE XREF: build_sprite_table+27C   j
                andi.b  #HUD_BLINK_SLOW_MASK,d4
                cmpi.b  #HUD_BLINK_SLOW_HIDE,d4
                bcs.w   build_sprite_table_load_frame_counter_into_d4_2
build_sprite_table_clear_d2:            ; CODE XREF: build_sprite_table+274   j
                                        ; build_sprite_table+28A   j
                clr.b   d2
                move.w  #HUD_AMMO_MULT_X,d4
                move.w  #HUD_AMMO_ICON_Y,(a1)+
                move.w  d1,(a1)+
                move.w  #HUD_AMMO_BULLET_ATTR,(a1)+
                move.w  #HUD_AMMO_ICON_X,(a1)+
                addq.b  #SAT_LINK_STEP,d1
                andi.w  #SAT_CLEAR_SIZE_MASK,d1
                ori.w   #SAT_SIZE_T1X1,d1
                move.w  #HUD_AMMO_DIGITS_Y,(a1)+
                move.w  d1,(a1)+
                move.w  #HUD_MULT_ATTR,(a1)+
                move.w  d4,(a1)+
                addq.b  #SAT_LINK_STEP,d1
                addq.w  #HUD_DIGIT_STEP_X,d4
                clr.w   d3
                move.b  (a2)+,d3
                subi.b  #ASCII_DIGIT_0,d3 ; '0'
                beq.s   build_sprite_table_clear_d3_2
                move.w  #HUD_AMMO_DIGITS_Y,(a1)+
                move.w  d1,(a1)+
                addi.w  #HUD_DIGIT_BASE,d3
                move.w  d3,(a1)+
                move.w  d4,(a1)+
                addq.w  #HUD_DIGIT_STEP_X,d4
                addq.b  #SAT_LINK_STEP,d1
                st      d2
build_sprite_table_clear_d3_2:          ; CODE XREF: build_sprite_table+2CE   j
                clr.w   d3
                move.b  (a2)+,d3
                subi.b  #ASCII_DIGIT_0,d3 ; '0'
                tst.b   d2
                bne.s   build_sprite_table_set_a1_mem_to_hex149
                tst.b   d3
                beq.s   build_sprite_table_clear_d3_3
build_sprite_table_set_a1_mem_to_hex149:  ; CODE XREF: build_sprite_table+2EE   j
                move.w  #HUD_AMMO_DIGITS_Y,(a1)+
                move.w  d1,(a1)+
                addi.w  #HUD_DIGIT_BASE,d3
                move.w  d3,(a1)+
                move.w  d4,(a1)+
                addq.w  #HUD_DIGIT_STEP_X,d4
                addq.b  #SAT_LINK_STEP,d1
                st      d2
build_sprite_table_clear_d3_3:          ; CODE XREF: build_sprite_table+2F2   j
                clr.w   d3
                move.b  (a2)+,d3
                subi.b  #ASCII_DIGIT_0,d3 ; '0'
                tst.b   d2
                bne.s   build_sprite_table_set_a1_mem_to_hex149_2
                tst.b   d3
                beq.s   build_sprite_table_clear_d3_4
build_sprite_table_set_a1_mem_to_hex149_2:  ; CODE XREF: build_sprite_table+312   j
                move.w  #HUD_AMMO_DIGITS_Y,(a1)+
                move.w  d1,(a1)+
                addi.w  #HUD_DIGIT_BASE,d3
                move.w  d3,(a1)+
                move.w  d4,(a1)+
                addq.w  #HUD_DIGIT_STEP_X,d4
                addq.b  #SAT_LINK_STEP,d1
                st      d2
build_sprite_table_clear_d3_4:          ; CODE XREF: build_sprite_table+316   j
                clr.w   d3
                move.b  (a2)+,d3
                subi.b  #ASCII_DIGIT_0,d3 ; '0'
                move.w  #HUD_AMMO_DIGITS_Y,(a1)+
                move.w  d1,(a1)+
                addi.w  #HUD_DIGIT_BASE,d3
                move.w  d3,(a1)+
                move.w  d4,(a1)+
                addq.b  #SAT_LINK_STEP,d1
