collision_with_fridge:                             ; DATA XREF: ROM:00003694   o
                tst.w   (jim_y_speed).l
                bpl.w   locret_253A84
                move.w  OBJ_Y_OFFSET(a1),d7
                subi.w  #FRIDGE_CONTACT_TOP,d7 ; '2'
                cmp.w   (jim_y).l,d7
                bcc.s   collision_with_diamond_test_jim_y_speed
                move.w  OBJ_Y_OFFSET(a1),d7
                addi.w  #FRIDGE_CONTACT_BOTTOM,d7 ; ' '
                cmp.w   (jim_y).l,d7
                bcs.s   collision_with_diamond_set_is_wall_up
