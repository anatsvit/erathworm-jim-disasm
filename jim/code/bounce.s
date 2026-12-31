set_obj_id_86_and_bounce_jim:
                move.b  #OBJ_ID_GENERIC,(a1)
                move.w  #BOUNCE_SPEED_Y,(jim_y_speed).l
                st      (is_jim_jumping).l
                rts
; End of function set_obj_id_86_and_bounce_jim
