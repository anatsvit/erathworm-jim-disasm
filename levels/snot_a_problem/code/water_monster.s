water_monster_chase_jim_x:                           ; DATA XREF: ROM:001B0DD6   o
                                        ; ROM:001B0DDE   o ...
                tst.b   (level_end_timer).l
                bne.s   locret_2582FE
                tst.b   (jim_dead_enable).l
                bne.s   locret_2582FE
                tst.b   (is_snot_defeated).l
                bne.s   locret_2582FE
                move.w  OBJ_X_OFFSET(a1),d7
                cmp.w   (jim_obj_x).l,d7
                beq.w   locret_2582FE
                bcc.w   water_monster_chase_jim_x_load_2_a1_mem_into_d7
                move.w  OBJ_X_OFFSET(a1),d7
                add.w   (water_monster_speed_x).l,d7
                move.w  d7,OBJ_X_OFFSET(a1)
                clr.b   OBJ_FLIP_X_OFFSET(a1)
                bra.w   locret_2582FE
; ---------------------------------------------------------------------------
water_monster_chase_jim_x_load_2_a1_mem_into_d7:  ; CODE XREF: water_monster_chase_jim_x+26   j
                move.w  OBJ_X_OFFSET(a1),d7
                sub.w   (water_monster_speed_x).l,d7
                move.w  d7,OBJ_X_OFFSET(a1)
                move.b  #OBJ_FLIP_ON,OBJ_FLIP_X_OFFSET(a1)
locret_2582FE:                          ; CODE XREF: water_monster_chase_jim_x+6   j
                                        ; water_monster_chase_jim_x+E   j ...
                rts
; End of function water_monster_chase_jim_x
