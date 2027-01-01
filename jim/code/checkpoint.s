save_respawn_point:                             ; CODE XREF: game_main+138   p
                                        ; handle_map_view_mode+28   p ...
                move.w  (camera_x).l,d0
                andi.w  #MAP_BLOCK_LOCAL_MASK,d0
                add.w   (jim_collider_x).l,d0
                move.w  d0,(respawn_jim_x).l
                move.w  (camera_y).l,d0
                andi.w  #MAP_BLOCK_LOCAL_MASK,d0
                add.w   (jim_collider_y).l,d0
                move.w  d0,(respawn_jim_y).l
                move.w  (camera_x).l,d0
                andi.w  #MAP_BLOCK_ALIGN_MASK,d0
                move.w  d0,(respawn_camera_x).l
                move.w  (camera_y).l,d0
                andi.w  #MAP_BLOCK_ALIGN_MASK,d0
                move.w  d0,(respawn_camera_y).l
                rts
; End of function save_respawn_point


restore_respawn_point:                             ; CODE XREF: handle_jim_death_and_respawn+16E   p
                move.w  (respawn_jim_x).l,(jim_collider_x).l
                move.w  (respawn_jim_y).l,(jim_collider_y).l
                move.w  (respawn_camera_x).l,(camera_x).l
                move.w  (respawn_camera_y).l,(camera_y).l
                move.w  (camera_x).l,d0
                add.w   (jim_collider_x).l,d0
                move.w  d0,(jim_x).l
                move.w  d0,(jim_obj_x).l
                move.w  (camera_y).l,d0
                add.w   (jim_collider_y).l,d0
                move.w  d0,(jim_y).l
                move.w  d0,(jim_obj_y).l
                clr.w   (scroll_debt_x).l
                clr.w   (scroll_debt_y).l
                move.w  (camera_x).l,(view_map_x).l
                move.w  (camera_y).l,(view_map_y).l
                rts
; End of function restore_respawn_point
