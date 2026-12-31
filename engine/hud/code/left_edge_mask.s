build_sprite_table_test_left_edge_mask_enabled:  ; CODE XREF: build_sprite_table+368   j
                                        ; build_sprite_table+376   j
                tst.b   (left_edge_mask_enabled).l
                beq.s   build_sprite_table_address_of_jim_obj_id
                andi.w  #$F0FF,d1
                ori.w   #$700,d1
                move.w  #6,d4
                move.w  #$80,d3
build_sprite_table_loop_write_a1_mem:   ; CODE XREF: build_sprite_table+460   j
                move.w  d3,(a1)+
                move.w  d1,(a1)+
                move.w  #$E6BC,(a1)+
                move.w  #$80,(a1)+
                addq.b  #1,d1
                addi.w  #$20,d3 ; ' '
                dbf     d4,build_sprite_table_loop_write_a1_mem
