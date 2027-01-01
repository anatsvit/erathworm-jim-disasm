ropejump_apply_velocity_and_drag:                             ; CODE XREF: ropejump_control   p
                move.w  (jim_delta_x_speed).l,d0
                tst.w   d0
                beq.w   ropejump_apply_velocity_and_drag_load_jim_y_speed_into_d0
                bmi.s   ropejump_apply_velocity_and_drag_negate_d0
                cmpi.w  #ROPE_DRAG_X,d0 ; 'P'
                bcs.s   ropejump_apply_velocity_and_drag_clear_jim_delta_x_speed
                move.b  (jim_delta_x_speed).l,d0
                ext.w   d0
                add.w   d0,(jim_collider_x).l
                subi.w  #ROPE_DRAG_X,(jim_delta_x_speed).l ; 'P'
                bra.s   ropejump_apply_velocity_and_drag_load_jim_y_speed_into_d0
; ---------------------------------------------------------------------------
ropejump_apply_velocity_and_drag_clear_jim_delta_x_speed:  ; CODE XREF: ropejump_apply_velocity_and_drag+12   j
                                        ; ropejump_apply_velocity_and_drag+3A   j
                clr.w   (jim_delta_x_speed).l
                bra.s   ropejump_apply_velocity_and_drag_load_jim_y_speed_into_d0
; ---------------------------------------------------------------------------
ropejump_apply_velocity_and_drag_negate_d0:  ; CODE XREF: ropejump_apply_velocity_and_drag+C   j
                neg.w   d0
                cmpi.w  #ROPE_DRAG_X,d0 ; 'P'
                bcs.s   ropejump_apply_velocity_and_drag_clear_jim_delta_x_speed
                move.b  (jim_delta_x_speed).l,d0
                addq.b  #NEGATIVE_SPEED_BYTE_ADJUST,d0
                ext.w   d0
                add.w   d0,(jim_collider_x).l
                addi.w  #ROPE_DRAG_X,(jim_delta_x_speed).l ; 'P'
ropejump_apply_velocity_and_drag_load_jim_y_speed_into_d0:  ; CODE XREF: ropejump_apply_velocity_and_drag+8   j
                                        ; ropejump_apply_velocity_and_drag+2A   j ...
                move.w  (jim_y_speed).l,d0
                beq.w   locret_246EB2
                bmi.s   ropejump_apply_velocity_and_drag_negate_d0_2
                cmpi.w  #ROPE_DRAG_Y,d0 ; '<'
                bcs.w   ropejump_apply_velocity_and_drag_clear_jim_y_speed
                move.b  (jim_y_speed).l,d0
                ext.w   d0
                add.w   d0,(jim_collider_y).l
                subi.w  #ROPE_DRAG_Y,(jim_y_speed).l ; '<'
                bra.s   locret_246EB2
; ---------------------------------------------------------------------------
ropejump_apply_velocity_and_drag_negate_d0_2:  ; CODE XREF: ropejump_apply_velocity_and_drag+5E   j
                neg.w   d0
                cmpi.w  #ROPE_DRAG_Y,d0 ; '<'
                bcs.s   ropejump_apply_velocity_and_drag_clear_jim_y_speed
                move.b  (jim_y_speed).l,d0
                addq.b  #NEGATIVE_SPEED_BYTE_ADJUST,d0
                ext.w   d0
                add.w   d0,(jim_collider_y).l
                addi.w  #ROPE_DRAG_Y,(jim_y_speed).l ; '<'
                bra.s   locret_246EB2
; ---------------------------------------------------------------------------
ropejump_apply_velocity_and_drag_clear_jim_y_speed:  ; CODE XREF: ropejump_apply_velocity_and_drag+64   j
                                        ; ropejump_apply_velocity_and_drag+86   j
                clr.w   (jim_y_speed).l
locret_246EB2:                          ; CODE XREF: ropejump_apply_velocity_and_drag+5A   j
                                        ; ropejump_apply_velocity_and_drag+7E   j ...
                rts
; End of function ropejump_apply_velocity_and_drag
