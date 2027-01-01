build_sprite_table_no_hud:                             ; CODE XREF: run_one_frame+E   p
                lea     (sprite_table_buf).l,a1
                move.w  #SAT_START_NO_HUD,d1
                move.w  (camera_x).l,d7
                move.w  (camera_y).l,d6
                movea.l #NULL_PTR,a3
                bra.w   build_sprite_table_address_of_jim_obj_id
; End of function build_sprite_table_no_hud
