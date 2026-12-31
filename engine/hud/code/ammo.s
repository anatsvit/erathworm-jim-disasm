                tst.b   (is_current_gun_plasma).l
                beq.s   build_sprite_table_load_frame_counter_into_d4
                move.w  #$140,(a1)+
                move.w  d1,(a1)+
                clr.w   d3
                move.b  (plasma_icon_anim_offset).l,d3
                addi.w  #-$1840,d3
                move.w  d3,(a1)+
                move.w  #$90,(a1)+
                addq.b  #1,d1
                andi.w  #$F0FF,d1
                ori.w   #0,d1
                move.w  #$149,(a1)+
                move.w  d1,(a1)+
                move.w  #$E6BA,(a1)+
                move.w  #$A2,(a1)+
                addq.b  #1,d1
                clr.w   d3
                move.b  (plasma_count_ammo).l,d3
                move.w  #$149,(a1)+
                move.w  d1,(a1)+
                addi.w  #-$1980,d3
                move.w  d3,(a1)+
                move.w  #$AA,(a1)+
                addq.b  #1,d1
                bra.w   build_sprite_table_load_frame_counter_into_d4_2
; ---------------------------------------------------------------------------
build_sprite_table_load_frame_counter_into_d4:  ; CODE XREF: build_sprite_table+210   j
                move.b  (frame_counter).l,d4
                lea     (bullets_count).l,a2
                cmpi.l  #$30313030,(a2)
                bcc.s   build_sprite_table_clear_d2
                cmpi.l  #$30303030,(a2)
                bne.s   build_sprite_table_mask_hexf_d4
                andi.b  #7,d4
                cmpi.b  #3,d4
                bcs.w   build_sprite_table_load_frame_counter_into_d4_2
                bra.s   build_sprite_table_clear_d2
; ---------------------------------------------------------------------------
build_sprite_table_mask_hexf_d4:        ; CODE XREF: build_sprite_table+27C   j
                andi.b  #$F,d4
                cmpi.b  #6,d4
                bcs.w   build_sprite_table_load_frame_counter_into_d4_2
build_sprite_table_clear_d2:            ; CODE XREF: build_sprite_table+274   j
                                        ; build_sprite_table+28A   j
                clr.b   d2
                move.w  #$A2,d4
                move.w  #$140,(a1)+
                move.w  d1,(a1)+
                move.w  #$E7C0,(a1)+
                move.w  #$90,(a1)+
                addq.b  #1,d1
                andi.w  #$F0FF,d1
                ori.w   #0,d1
                move.w  #$149,(a1)+
                move.w  d1,(a1)+
                move.w  #$E6BA,(a1)+
                move.w  d4,(a1)+
                addq.b  #1,d1
                addq.w  #8,d4
                clr.w   d3
                move.b  (a2)+,d3
                subi.b  #ASCII_DIGIT_0,d3 ; '0'
                beq.s   build_sprite_table_clear_d3_2
                move.w  #$149,(a1)+
                move.w  d1,(a1)+
                addi.w  #-$1980,d3
                move.w  d3,(a1)+
                move.w  d4,(a1)+
                addq.w  #8,d4
                addq.b  #1,d1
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
                move.w  #$149,(a1)+
                move.w  d1,(a1)+
                addi.w  #-$1980,d3
                move.w  d3,(a1)+
                move.w  d4,(a1)+
                addq.w  #8,d4
                addq.b  #1,d1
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
                move.w  #$149,(a1)+
                move.w  d1,(a1)+
                addi.w  #-$1980,d3
                move.w  d3,(a1)+
                move.w  d4,(a1)+
                addq.w  #8,d4
                addq.b  #1,d1
                st      d2
build_sprite_table_clear_d3_4:          ; CODE XREF: build_sprite_table+316   j
                clr.w   d3
                move.b  (a2)+,d3
                subi.b  #ASCII_DIGIT_0,d3 ; '0'
                move.w  #$149,(a1)+
                move.w  d1,(a1)+
                addi.w  #-$1980,d3
                move.w  d3,(a1)+
                move.w  d4,(a1)+
                addq.b  #1,d1
