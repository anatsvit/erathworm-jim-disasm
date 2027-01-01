collision_with_hell_gates:                             ; DATA XREF: ROM:0000361C   o
                move.w  OBJ_Y_OFFSET(a1),d7
                subi.w  #HELL_GATE_TOP_OFFSET,d7 ; '2'
                cmp.w   (jim_y).l,d7
                bcc.s   collision_with_hell_gates_test_jim_y_speed
                move.w  OBJ_Y_OFFSET(a1),d7
                addi.w  #HELL_GATE_BOTTOM_OFFSET,d7 ; ' '
                cmp.w   (jim_y).l,d7
                bcs.s   collision_with_hell_gates_compare_hell_gate_motion_with_hexff
collision_with_hell_gates_load_jim_x_into_d7:  ; CODE XREF: collision_with_hell_gates+42   j
                                        ; collision_with_hell_gates+44   j ...
                move.w  (jim_x).l,d7
                cmp.w   OBJ_X_OFFSET(a1),d7
                bcs.s   collision_with_hell_gates_set_is_wall_right
                st      (is_wall_left).l
                rts
; ---------------------------------------------------------------------------
collision_with_hell_gates_set_is_wall_right:  ; CODE XREF: collision_with_hell_gates+2A   j
                st      (is_wall_right).l
                rts
; ---------------------------------------------------------------------------
collision_with_hell_gates_test_jim_y_speed:  ; CODE XREF: collision_with_hell_gates+E   j
                tst.w   (jim_y_speed).l
                bmi.s   collision_with_hell_gates_load_jim_x_into_d7
                beq.s   collision_with_hell_gates_load_jim_x_into_d7
                move.w  #HELL_GATE_BOUNCE_Y,(jim_y_speed).l
                jsr     do_damage_from_enemy(pc)
                rts
; ---------------------------------------------------------------------------
collision_with_hell_gates_compare_hell_gate_motion_with_hexff:  ; CODE XREF: collision_with_hell_gates+1E   j
                cmpi.b  #HELL_GATE_CLOSING,(hell_gate_motion).l
                bne.s   collision_with_hell_gates_load_jim_x_into_d7
                jsr     do_damage_from_enemy(pc)
                rts
; End of function collision_with_hell_gates
