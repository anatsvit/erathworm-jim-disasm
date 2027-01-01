intestinal_boss_force_right_velocity:                           ; DATA XREF: ROM:001A46CA   o
                tst.w   OBJ_SPEED_X_OFFSET(a1)
                beq.s   locret_1A46F2
                bpl.s   locret_1A46F2
                neg.w   OBJ_SPEED_X_OFFSET(a1)
locret_1A46F2:                          ; CODE XREF: intestinal_boss_force_right_velocity+4   j
                                        ; intestinal_boss_force_right_velocity+6   j
                rts
; End of function intestinal_boss_force_right_velocity


intestinal_boss_force_left_velocity:                             ; DATA XREF: ROM:001A46DC   o
                tst.w   OBJ_SPEED_X_OFFSET(a1)
                beq.s   locret_1A4700
                bmi.s   locret_1A4700
                neg.w   OBJ_SPEED_X_OFFSET(a1)
locret_1A4700:                          ; CODE XREF: intestinal_boss_force_left_velocity+4   j
                                        ; intestinal_boss_force_left_velocity+6   j
                rts
; End of function intestinal_boss_force_left_velocity


intestinal_boss_randomize_x_speed:                           ; DATA XREF: ROM:001A46A2   o
                jsr     (random_function).l
                andi.w  #RANDOM_10BIT_MASK,d7
                addi.w  #INTESTINAL_BOSS_SPEED_BASE,d7
                tst.b   OBJ_FLIP_X_OFFSET(a1)
                beq.s   intestinal_boss_randomize_x_speed_write_hex18_a1_mem
                neg.w   d7
intestinal_boss_randomize_x_speed_write_hex18_a1_mem:  ; CODE XREF: intestinal_boss_randomize_x_speed+12   j
                move.w  d7,OBJ_SPEED_X_OFFSET(a1)
                rts
; End of function intestinal_boss_randomize_x_speed
