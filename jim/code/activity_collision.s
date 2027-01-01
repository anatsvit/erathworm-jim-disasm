jim_activities_collision:                             ; CODE XREF: game_main+24E   p
                cmpi.b  #JIM_STATE_BITTEN_IN_HALF,(jim_state).l ; 'I'
                beq.w   locret_24BDA6
                tst.b   (level_finish_enable).l
                bne.w   locret_24BDA6
                tst.l   (jim_current_sprite_offset).l
                beq.w   locret_24BDA6
                clr.b   (is_chain_activity_under_jim).l
                clr.b   (is_jim_sliding).l
                cmpi.b  #RIDE_ID_CAGE,(jim_ride_obj_id).l ; '`'
                beq.w   locret_24BDA6
                move.w  (jim_collider_y).l,d6
                add.w   (camera_y).l,d6
                subi.w  #MAP_COLLISION_Y_BIAS,d6
                bmi.w   locret_24BDA6
                move.w  (map_height_x16).l,d7
                cmp.w   d7,d6
                bcc.w   locret_24BDA6
                andi.w  #MAP_BLOCK_ALIGN_MASK,d6
                lsr.w   #MAP_ROW_PTR_SHIFT,d6
                lea     (level_map_pointers).l,a3
                movea.l (a3,d6.w),a0
                move.w  (camera_x).l,d0
                add.w   (jim_collider_x).l,d0
                addi.w  #MAP_BLOCK_PIXELS,d0
                lsr.w   #MAP_BLOCK_PIXEL_SHIFT,d0
                adda.w  d0,a0
                adda.w  d0,a0
                move.w  a0,d3
                cmp.w   (map_size_x2).l,d3
                bcc.w   locret_24BDA6
                lea     (tile_activity_table).l,a1
                move.w  (a0),d3
                lsr.w   #MAP_COLLISION_INDEX_SHIFT,d3
                move.b  (a1,d3.w),(activity_id_under_jim).l
                clr.w   d0
                move.b  (activity_id_under_jim).l,d0
                cmpi.b  #ACTIVITY_LAYER_TOGGLE,d0 ; 'D'
                beq.s   jim_activities_collision_test_d0
                clr.b   (collision_layer_toggle_latch).l
jim_activities_collision_test_d0:       ; CODE XREF: jim_activities_collision+A8   j
                tst.b   d0
                beq.s   locret_24BDA6
                lea     (activity_handler_table).w,a0
                add.w   d0,d0
                add.w   d0,d0
                move.l  (a0,d0.w),-(sp)
                rts
; ---------------------------------------------------------------------------
locret_24BDA6:                          ; CODE XREF: jim_activities_collision+8   j
                                        ; jim_activities_collision+12   j ...
                rts
; End of function jim_activities_collision
