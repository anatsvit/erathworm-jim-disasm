update_hell_gates:                             ; DATA XREF: ROM:object_hell_gates   o
                move.w  (jim_x).l,d7
                cmp.w   OBJ_X_OFFSET(a1),d7
                bcs.s   update_hell_gates_clear_bit_7_in_hex3c_a1_mem
                bset    #OBJ_BEHAVIOR_BIT_FIRST_PASS,OBJ_BEHAVIOR_OFFSET(a1)
                bra.s   update_hell_gates_clear_d7
; ---------------------------------------------------------------------------
update_hell_gates_clear_bit_7_in_hex3c_a1_mem:  ; CODE XREF: update_hell_gates+A   j
                bclr    #OBJ_BEHAVIOR_BIT_FIRST_PASS,OBJ_BEHAVIOR_OFFSET(a1)
update_hell_gates_clear_d7:             ; CODE XREF: update_hell_gates+12   j
                clr.w   d7
                move.b  (hell_gate_motion).l,d7
                cmpi.b  #HELL_GATE_CLOSING,d7
                beq.s   update_hell_gates_load_hex52_a1_mem_into_d7
                cmpi.w  #HELL_GATE_LIFT_LIMIT,HELL_GATE_TRAVEL_OFFSET(a1) ; 'd'
                bcc.s   locret_257266
                btst    #FRAME_PARITY_BIT,(frame_counter).l
                beq.s   locret_257266
                sub.w   d7,OBJ_Y_OFFSET(a1)
                add.w   d7,HELL_GATE_TRAVEL_OFFSET(a1)
locret_257266:                          ; CODE XREF: update_hell_gates+2E   j
                                        ; update_hell_gates+38   j
                rts
; ---------------------------------------------------------------------------
update_hell_gates_load_hex52_a1_mem_into_d7:  ; CODE XREF: update_hell_gates+26   j
                move.w  HELL_GATE_TRAVEL_OFFSET(a1),d7
                cmpi.b  #HELL_GATE_CLOSE_STEP,d7
                bcs.s   update_hell_gates_add_d7_4_a1_mem
                move.b  #HELL_GATE_CLOSE_STEP,d7
update_hell_gates_add_d7_4_a1_mem:      ; CODE XREF: update_hell_gates+4C   j
                add.w   d7,OBJ_Y_OFFSET(a1)
                sub.w   d7,HELL_GATE_TRAVEL_OFFSET(a1)
                rts
; End of function update_hell_gates
