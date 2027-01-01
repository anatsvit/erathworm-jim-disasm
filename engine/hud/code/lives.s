build_sprite_table_mask_f0ff_d1:        ; CODE XREF: build_sprite_table+2A   j
                                        ; build_sprite_table+36   j
                andi.w  #SAT_CLEAR_SIZE_MASK,d1
                ori.w   #SAT_SIZE_T1X1,d1
                move.w  #HUD_LIVES_DIGITS_Y,(a1)+
                move.w  d1,(a1)+
                move.w  #HUD_MULT_ATTR,(a1)+
                move.w  #HUD_LIVES_MULT_X,(a1)+
                addq.b  #SAT_LINK_STEP,d1
                move.w  #HUD_LIVES_DIGITS_Y,(a1)+
                move.w  d1,(a1)+
                clr.w   d3
                move.b  (jim_lives_count).l,d3
                subi.b  #ASCII_DIGIT_0,d3 ; '0'
                addi.w  #HUD_DIGIT_BASE,d3
                move.w  d3,(a1)+
                move.w  #HUD_LIVES_DIGIT_X,(a1)+
                addq.b  #SAT_LINK_STEP,d1
                andi.w  #SAT_CLEAR_SIZE_MASK,d1
                ori.w   #SAT_SIZE_T2X1,d1
                move.w  #HUD_LIVES_ICON_A_Y,(a1)+
                move.w  d1,(a1)+
                move.w  #HUD_LIVES_ICON_A_ATTR,(a1)+
                move.w  #HUD_LIVES_ICON_A_X,(a1)+
                addq.b  #SAT_LINK_STEP,d1
                andi.w  #SAT_CLEAR_SIZE_MASK,d1
                ori.w   #SAT_SIZE_T3X2,d1
                move.w  #HUD_LIVES_ICON_B_Y,(a1)+
                move.w  d1,(a1)+
                move.w  #HUD_LIVES_ICON_B_ATTR,(a1)+
                move.w  #HUD_LIVES_ICON_B_X,(a1)+
                addq.b  #SAT_LINK_STEP,d1
                tst.b   (is_jim_ropejumper).l
                bne.w   build_sprite_table_address_of_jim_obj_id
