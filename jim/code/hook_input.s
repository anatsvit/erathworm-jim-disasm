jim_hook_apply_input:                           ; DATA XREF: ROM:001A4380   o
                                        ; ROM:001A4394   o ...
                tst.b   (is_jim_move_right).l
                beq.s   jim_hook_apply_input_test_is_jim_move_left
                addq.w  #HOOK_INPUT_ACCEL_X,(jim_delta_x_speed).l
                bra.s   jim_hook_apply_input_test_is_jim_upping
; ---------------------------------------------------------------------------
jim_hook_apply_input_test_is_jim_move_left:  ; CODE XREF: jim_hook_apply_input+6   j
                tst.b   (is_jim_move_left).l
                beq.s   jim_hook_apply_input_test_is_jim_upping
                subq.w  #HOOK_INPUT_ACCEL_X,(jim_delta_x_speed).l
jim_hook_apply_input_test_is_jim_upping:  ; CODE XREF: jim_hook_apply_input+E   j
                                        ; jim_hook_apply_input+16   j
                tst.b   (is_jim_upping).l
                beq.s   locret_2562D4
                subi.w  #HOOK_PULL_Y,(jim_y_speed).l ; 'F'
locret_2562D4:                          ; CODE XREF: jim_hook_apply_input+24   j
                rts
; End of function jim_hook_apply_input
