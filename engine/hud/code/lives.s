build_sprite_table_mask_f0ff_d1:        ; CODE XREF: build_sprite_table+2A   j
                                        ; build_sprite_table+36   j
                andi.w  #$F0FF,d1
                ori.w   #0,d1
                move.w  #$A1,(a1)+
                move.w  d1,(a1)+
                move.w  #$E6BA,(a1)+
                move.w  #$94,(a1)+
                addq.b  #1,d1
                move.w  #$A1,(a1)+
                move.w  d1,(a1)+
                clr.w   d3
                move.b  (jim_lives_count).l,d3
                subi.b  #ASCII_DIGIT_0,d3 ; '0'
                addi.w  #-$1980,d3
                move.w  d3,(a1)+
                move.w  #$9C,(a1)+
                addq.b  #1,d1
                andi.w  #$F0FF,d1
                ori.w   #$400,d1
                move.w  #$9C,(a1)+
                move.w  d1,(a1)+
                move.w  #$E68A,(a1)+
                move.w  #$80,(a1)+
                addq.b  #1,d1
                andi.w  #$F0FF,d1
                ori.w   #$900,d1
                move.w  #$94,(a1)+
                move.w  d1,(a1)+
                move.w  #$E68C,(a1)+
                move.w  #$90,(a1)+
                addq.b  #1,d1
                tst.b   (is_jim_ropejumper).l
                bne.w   build_sprite_table_address_of_jim_obj_id
