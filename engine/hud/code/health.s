build_sprite_table_load_frame_counter_into_d4_2:  ; CODE XREF: build_sprite_table+25E   j
                                        ; build_sprite_table+286   j ...
                move.b  (frame_counter).l,d4
                lea     (jim_health).l,a2
                cmpi.l  #$30303135,(a2)
                bcc.s   build_sprite_table_clear_d2_2
                cmpi.l  #$30303035,(a2)
                bcc.s   build_sprite_table_mask_hexf_d4_2
                andi.b  #7,d4
                cmpi.b  #3,d4
                bcs.w   build_sprite_table_test_left_edge_mask_enabled
                bra.s   build_sprite_table_clear_d2_2
; ---------------------------------------------------------------------------
build_sprite_table_mask_hexf_d4_2:      ; CODE XREF: build_sprite_table+35E   j
                andi.b  #$F,d4
                cmpi.b  #6,d4
                bcs.w   build_sprite_table_test_left_edge_mask_enabled
build_sprite_table_clear_d2_2:          ; CODE XREF: build_sprite_table+356   j
                                        ; build_sprite_table+36C   j
                clr.b   d2
                move.w  #$CE,d4
                andi.w  #$F0FF,d1
                ori.w   #$500,d1
                move.w  #$94,(a1)+
                move.w  d1,(a1)+
                clr.w   d3
                move.b  (health_icon_anim_offset).l,d3
                btst    #0,(frame_counter).l
                beq.s   build_sprite_table_add_neg_hex196e_d3
                addq.b  #4,d3
                cmpi.b  #$28,d3 ; '('
                bcs.s   build_sprite_table_write_health_icon_anim_offset
                clr.b   d3
build_sprite_table_write_health_icon_anim_offset:  ; CODE XREF: build_sprite_table+3A6   j
                move.b  d3,(health_icon_anim_offset).l
build_sprite_table_add_neg_hex196e_d3:  ; CODE XREF: build_sprite_table+39E   j
                addi.w  #-$196E,d3
                move.w  d3,(a1)+
                move.w  #$BC,(a1)+
                addq.b  #1,d1
                andi.w  #$F0FF,d1
                ori.w   #0,d1
                addq.w  #1,a2
                clr.w   d3
                move.b  (a2)+,d3
                subi.b  #ASCII_DIGIT_0,d3 ; '0'
                tst.b   d2
                bne.s   build_sprite_table_set_a1_mem_to_hex9d
                tst.b   d3
                beq.s   build_sprite_table_clear_d3_5
build_sprite_table_set_a1_mem_to_hex9d:  ; CODE XREF: build_sprite_table+3D0   j
                move.w  #$9D,(a1)+
                move.w  d1,(a1)+
                addi.w  #-$1980,d3
                move.w  d3,(a1)+
                move.w  d4,(a1)+
                addq.w  #8,d4
                addq.b  #1,d1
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
                move.w  #$9D,(a1)+
                move.w  d1,(a1)+
                addi.w  #-$1980,d3
                move.w  d3,(a1)+
                move.w  d4,(a1)+
                addq.w  #8,d4
                addq.b  #1,d1
                st      d2
build_sprite_table_clear_d3_6:          ; CODE XREF: build_sprite_table+3F8   j
                clr.w   d3
                move.b  (a2)+,d3
                subi.b  #ASCII_DIGIT_0,d3 ; '0'
                move.w  #$9D,(a1)+
                move.w  d1,(a1)+
                addi.w  #-$1980,d3
                move.w  d3,(a1)+
                move.w  d4,(a1)+
                addq.b  #1,d1
                addq.w  #8,d4
                move.w  #$9D,(a1)+
                move.w  d1,(a1)+
                move.w  #$E6BB,(a1)+
                move.w  d4,(a1)+
                addq.b  #1,d1
