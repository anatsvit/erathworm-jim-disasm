build_sprite_table_test_left_edge_mask_enabled:  ; CODE XREF: build_sprite_table+368   j
                                        ; build_sprite_table+376   j
                tst.b   (left_edge_mask_enabled).l
                beq.s   build_sprite_table_address_of_jim_obj_id
                andi.w  #SAT_CLEAR_SIZE_MASK,d1
                ori.w   #SAT_SIZE_T2X4,d1
                move.w  #HUD_EDGE_MASK_DBF,d4
                move.w  #HUD_EDGE_MASK_START_Y,d3
build_sprite_table_loop_write_a1_mem:   ; CODE XREF: build_sprite_table+460   j
                move.w  d3,(a1)+
                move.w  d1,(a1)+
                move.w  #HUD_EDGE_MASK_ATTR,(a1)+
                move.w  #HUD_EDGE_MASK_X,(a1)+
                addq.b  #SAT_LINK_STEP,d1
                addi.w  #HUD_EDGE_MASK_STEP_Y,d3 ; ' '
                dbf     d4,build_sprite_table_loop_write_a1_mem
