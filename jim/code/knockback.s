knock_jim_up_and_back:
                clr.b   (jim_timer_in_air).l
                tst.b   (is_jim_left_direction).l
                bne.s   knock_jim_up_and_back_set_jim_delta_x_speed_to_hex400
                move.w  #KNOCKBACK_LEFT,(jim_delta_x_speed).l
                move.w  #KNOCKBACK_SPEED_Y,(jim_y_speed).l
                rts
; ---------------------------------------------------------------------------
knock_jim_up_and_back_set_jim_delta_x_speed_to_hex400:  ; CODE XREF: knock_jim_up_and_back+C   j
                move.w  #KNOCKBACK_RIGHT,(jim_delta_x_speed).l
                move.w  #KNOCKBACK_SPEED_Y,(jim_y_speed).l
                rts
; End of function knock_jim_up_and_back
