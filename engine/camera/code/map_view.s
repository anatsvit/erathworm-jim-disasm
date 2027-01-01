handle_map_view_mode:                             ; CODE XREF: andy_control_rocket+1F4   j
                clr.l   (jim_current_sprite_offset).l
                clr.b   (jim_obj_id).l
                bsr.w   is_joypad_button_a
                bne.w   handle_map_view_mode_test_is_jim_move_right
                move.b  #OBJ_ID_JIM,(jim_obj_id).l
                clr.b   (map_view_mode).l
                clr.b   (is_jim_blocked_by_enemy).l
                bsr.w   save_respawn_point
                cmpi.b  #LEVEL_ID_FOR_PETES_SAKE,(selectedLevelOption).l
                bne.s   locret_246D8E
                move.b  #MAP_VIEW_PETE_SEARCH_FIRST,d0
                bsr.w   find_obj_slot_by_id
                beq.s   handle_map_view_mode_load_a5_into_a1
                move.b  #MAP_VIEW_PETE_SEARCH_SECOND,d0 ; 'j'
                bsr.w   find_obj_slot_by_id
                bne.s   handle_map_view_mode_address_of_object_pete
handle_map_view_mode_load_a5_into_a1:   ; CODE XREF: handle_map_view_mode+3E   j
                movea.l a5,a1
                clr.b   (a1)
                bsr.w   free_obj_vram_a1
handle_map_view_mode_address_of_object_pete:  ; CODE XREF: handle_map_view_mode+48   j
                lea     (object_pete).l,a6
                lea     (obj_01).l,a5
                bsr.w   load_sprite_struct ; При отключении нет спрайтов и объектов на уровнях
                move.w  (jim_x).l,OBJ_X_OFFSET(a5)
                move.w  (jim_y).l,OBJ_Y_OFFSET(a5)
                move.w  (jim_x).l,(pete_return_x).l
locret_246D8E:                          ; CODE XREF: handle_map_view_mode+34   j
                rts
; ---------------------------------------------------------------------------
handle_map_view_mode_test_is_jim_move_right:  ; CODE XREF: handle_map_view_mode+10   j
                tst.b   (is_jim_move_right).l
                beq.w   handle_map_view_mode_test_is_jim_move_left
                cmpi.w  #MAP_VIEW_RIGHT_X,(jim_collider_x).l
                bcc.w   handle_map_view_mode_test_is_jim_move_left
                addi.w  #MAP_VIEW_STEP,(jim_collider_x).l
handle_map_view_mode_test_is_jim_move_left:  ; CODE XREF: handle_map_view_mode+84   j
                                        ; handle_map_view_mode+90   j
                tst.b   (is_jim_move_left).l
                beq.w   handle_map_view_mode_test_is_jim_upping
                cmpi.w  #MAP_VIEW_LEFT_X,(jim_collider_x).l
                bcs.w   handle_map_view_mode_test_is_jim_upping
                subi.w  #MAP_VIEW_STEP,(jim_collider_x).l
handle_map_view_mode_test_is_jim_upping:  ; CODE XREF: handle_map_view_mode+A2   j
                                        ; handle_map_view_mode+AE   j
                tst.b   (is_jim_upping).l
                beq.w   handle_map_view_mode_test_is_jim_downing
                cmpi.w  #MAP_VIEW_TOP_Y,(jim_collider_y).l
                bcs.w   handle_map_view_mode_test_is_jim_downing
                subi.w  #MAP_VIEW_STEP,(jim_collider_y).l
handle_map_view_mode_test_is_jim_downing:  ; CODE XREF: handle_map_view_mode+C0   j
                                        ; handle_map_view_mode+CC   j
                tst.b   (is_jim_downing).l
                beq.w   locret_246E08
                cmpi.w  #MAP_VIEW_BOTTOM_Y,(jim_collider_y).l
                bcc.w   locret_246E08
                addi.w  #MAP_VIEW_STEP,(jim_collider_y).l
locret_246E08:                          ; CODE XREF: handle_map_view_mode+DE   j
                                        ; handle_map_view_mode+EA   j
                rts
; End of function handle_map_view_mode
