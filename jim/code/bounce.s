set_obj_id_86_and_bounce_jim:
                move.b  #$86,(a1)
                move.w  #$F600,(jim_y_speed).l
                st      (is_jim_jumping).l
                rts
; End of function set_obj_id_86_and_bounce_jim
