build_sprite_table_load_frame_counter_into_d4_2:  ; CODE XREF: build_sprite_table+25E   j
                                        ; build_sprite_table+286   j ...
                move.b  (frame_counter).l,d4
                lea     (jim_health).l,a2
                cmpi.l  #HUD_HP_LOW_ASCII,(a2)
                bcc.s   build_sprite_table_clear_d2_2
                cmpi.l  #HUD_HP_CRITICAL_ASCII,(a2)
                bcc.s   build_sprite_table_mask_hexf_d4_2
                andi.b  #HUD_BLINK_FAST_MASK,d4
                cmpi.b  #HUD_BLINK_FAST_HIDE,d4
                bcs.w   build_sprite_table_test_left_edge_mask_enabled
                bra.s   build_sprite_table_clear_d2_2
; ---------------------------------------------------------------------------
build_sprite_table_mask_hexf_d4_2:      ; CODE XREF: build_sprite_table+35E   j
                andi.b  #HUD_BLINK_SLOW_MASK,d4
                cmpi.b  #HUD_BLINK_SLOW_HIDE,d4
                bcs.w   build_sprite_table_test_left_edge_mask_enabled
build_sprite_table_clear_d2_2:          ; CODE XREF: build_sprite_table+356   j
                                        ; build_sprite_table+36C   j
                clr.b   d2
                move.w  #HUD_HP_DIGITS_X,d4
                andi.w  #SAT_CLEAR_SIZE_MASK,d1
                ori.w   #SAT_SIZE_T2X2,d1
                move.w  #HUD_HP_ICON_Y,(a1)+
                move.w  d1,(a1)+
                clr.w   d3
                move.b  (health_icon_anim_offset).l,d3
                btst    #FRAME_PARITY_BIT,(frame_counter).l
                beq.s   build_sprite_table_add_neg_hex196e_d3
                addq.b  #HUD_HP_ICON_STEP,d3
                cmpi.b  #HUD_HP_ICON_LIMIT,d3 ; '('
                bcs.s   build_sprite_table_write_health_icon_anim_offset
                clr.b   d3
build_sprite_table_write_health_icon_anim_offset:  ; CODE XREF: build_sprite_table+3A6   j
                move.b  d3,(health_icon_anim_offset).l
build_sprite_table_add_neg_hex196e_d3:  ; CODE XREF: build_sprite_table+39E   j
                addi.w  #HUD_HP_ICON_BASE,d3
                move.w  d3,(a1)+
                move.w  #HUD_HP_ICON_X,(a1)+
                addq.b  #SAT_LINK_STEP,d1
                andi.w  #SAT_CLEAR_SIZE_MASK,d1
                ori.w   #SAT_SIZE_T1X1,d1
                addq.w  #HUD_DIGIT_STRIDE_BYTES,a2
                clr.w   d3
                move.b  (a2)+,d3
                subi.b  #ASCII_DIGIT_0,d3 ; '0'
                tst.b   d2
                bne.s   build_sprite_table_set_a1_mem_to_hex9d
                tst.b   d3
                beq.s   build_sprite_table_clear_d3_5
build_sprite_table_set_a1_mem_to_hex9d:  ; CODE XREF: build_sprite_table+3D0   j
                move.w  #HUD_HP_DIGITS_Y,(a1)+
                move.w  d1,(a1)+
                addi.w  #HUD_DIGIT_BASE,d3
                move.w  d3,(a1)+
                move.w  d4,(a1)+
                addq.w  #HUD_DIGIT_STEP_X,d4
                addq.b  #SAT_LINK_STEP,d1
                st      d2
build_sprite_table_clear_d3_5:          ; CODE XREF: build_sprite_table+3D4   j
                clr.w   d3
                move.b  (a2)+,d3
                subi.b  #ASCII_DIGIT_0,d3 ; '0'
                tst.b   d2
                bne.s   build_sprite_table_set_a1_mem_to_hex9d_2
                tst.b   d3
                beq.s   build_sprite_table_clear_d3_6
build_sprite_table_set_a1_mem_to_hex9d_2:  ; CODE XREF: build_sprite_table+3F4   j
                move.w  #HUD_HP_DIGITS_Y,(a1)+
                move.w  d1,(a1)+
                addi.w  #HUD_DIGIT_BASE,d3
                move.w  d3,(a1)+
                move.w  d4,(a1)+
                addq.w  #HUD_DIGIT_STEP_X,d4
                addq.b  #SAT_LINK_STEP,d1
                st      d2
build_sprite_table_clear_d3_6:          ; CODE XREF: build_sprite_table+3F8   j
                clr.w   d3
                move.b  (a2)+,d3
                subi.b  #ASCII_DIGIT_0,d3 ; '0'
                move.w  #HUD_HP_DIGITS_Y,(a1)+
                move.w  d1,(a1)+
                addi.w  #HUD_DIGIT_BASE,d3
                move.w  d3,(a1)+
                move.w  d4,(a1)+
                addq.b  #SAT_LINK_STEP,d1
                addq.w  #HUD_DIGIT_STEP_X,d4
                move.w  #HUD_HP_DIGITS_Y,(a1)+
                move.w  d1,(a1)+
                move.w  #HUD_HP_PERCENT_ATTR,(a1)+
                move.w  d4,(a1)+
                addq.b  #SAT_LINK_STEP,d1
