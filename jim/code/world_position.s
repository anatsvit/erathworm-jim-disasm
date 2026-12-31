update_jim_world_pos:                           ; CODE XREF: game_main+160   p
                                        ; game_main+1E0   p ...
                move.w  (camera_x).l,d0
                add.w   (jim_collider_x).l,d0
                move.w  d0,(jim_x).l
                move.w  d0,(jim_obj_x).l
                move.w  (camera_y).l,d0
                add.w   (jim_collider_y).l,d0
                move.w  d0,(jim_y).l
                move.w  d0,(jim_obj_y).l
                rts
; End of function update_jim_world_pos
