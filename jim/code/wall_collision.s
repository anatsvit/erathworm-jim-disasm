jim_wall_collision:                             ; CODE XREF: game_main+1EC   p
                cmpi.b  #RIDE_ID_SUBMARINE,(jim_ride_obj_id).l ; '@'
                beq.w   jim_wall_collision_clear_is_wall_up
                clr.b   (is_wall_up).l
                clr.b   (is_wall_down).l
                tst.l   (jim_current_sprite_offset).l
                beq.w   locret_249EEC
                move.w  (jim_collider_y).l,d6
                add.w   (camera_y).l,d6
                subi.w  #WALL_PROBE_Y_SUB,d6
                bmi.w   locret_249EEC
                move.w  (map_height_x16).l,d7
                subi.w  #WALL_BOTTOM_MARGIN,d7 ; '0'
                cmp.w   d7,d6
                bcc.w   locret_249EEC
                addq.w  #WALL_PROBE_Y_ADD,d6
                andi.w  #MAP_BLOCK_ALIGN_MASK,d6
                lsr.w   #MAP_ROW_PTR_SHIFT,d6
                lea     (level_map_pointers).l,a3
                movea.l (a3,d6.w),a0
                move.w  (camera_x).l,d0
                add.w   (jim_collider_x).l,d0
                lsr.w   #MAP_BLOCK_PIXEL_SHIFT,d0
                adda.w  d0,a0
                adda.w  d0,a0
                move.w  (a0),d3
                lsr.w   #MAP_COLLISION_INDEX_SHIFT,d3
                lea     (tile_activity_table).l,a1
                move.b  #WALL_ACTIVITY_MAX,d6
                move.w  (map_width_x2).l,d7
                move.l  a0,-(sp)
                clr.b   (is_wall_left).l
                clr.b   (is_wall_left_near).l
                clr.b   (is_wall_left_far).l
                move.w  (a0),d0
                lsr.w   #MAP_COLLISION_INDEX_SHIFT,d0
                move.b  (a1,d0.w),d5
                cmp.b   d5,d6
                bcs.w   jim_wall_collision_set_is_wall_left
                cmpi.b  #WALL_LEFT_ACTIVITY,d5 ; 'u'
                beq.w   jim_wall_collision_set_is_wall_left
                cmpi.b  #WALL_LEFT_ALT,d5 ; 'O'
                beq.w   jim_wall_collision_set_is_wall_left
                adda.w  d7,a0
                move.w  (a0),d0
                lsr.w   #MAP_COLLISION_INDEX_SHIFT,d0
                move.b  (a1,d0.w),d5
                cmp.b   d5,d6
                bcs.w   jim_wall_collision_set_is_wall_left
                cmpi.b  #WALL_LEFT_ACTIVITY,d5 ; 'u'
                beq.w   jim_wall_collision_set_is_wall_left
                cmpi.b  #WALL_LEFT_ALT,d5 ; 'O'
                beq.w   jim_wall_collision_set_is_wall_left
                tst.b   (is_jim_jumping).l
                bne.s   jim_wall_collision_add_d7_a0
                tst.b   (platform_type_under_jim).l
                beq.s   jim_wall_collision_add_d7_a0
                tst.w   (jim_y_speed).l
                bpl.s   jim_wall_collision_nop
jim_wall_collision_add_d7_a0:           ; CODE XREF: jim_wall_collision+D6   j
                                        ; jim_wall_collision+DE   j
                adda.w  d7,a0
                move.w  (a0),d0
                lsr.w   #MAP_COLLISION_INDEX_SHIFT,d0
                move.b  (a1,d0.w),d5
                cmp.b   d5,d6
                bcs.w   jim_wall_collision_set_is_wall_left
                cmpi.b  #WALL_LEFT_ACTIVITY,d5 ; 'u'
                beq.w   jim_wall_collision_set_is_wall_left
                cmpi.b  #WALL_LEFT_ALT,d5 ; 'O'
                beq.w   jim_wall_collision_set_is_wall_left
                bra.w   jim_wall_collision_load_2_a0_mem_into_d0
; ---------------------------------------------------------------------------
jim_wall_collision_nop:                 ; CODE XREF: jim_wall_collision+E6   j
                nop
jim_wall_collision_load_2_a0_mem_into_d0:  ; CODE XREF: jim_wall_collision+108   j
                move.w  -WALL_LEFT_NEAR_OFFSET(a0),d0
                lsr.w   #MAP_COLLISION_INDEX_SHIFT,d0
                move.b  (a1,d0.w),d5
                cmp.b   d5,d6
                bcs.w   jim_wall_collision_set_is_wall_left_near
                cmpi.b  #WALL_LEFT_ACTIVITY,d5 ; 'u'
                beq.w   jim_wall_collision_set_is_wall_left_near
                cmpi.b  #WALL_LEFT_ALT,d5 ; 'O'
                beq.w   jim_wall_collision_set_is_wall_left_near
                bra.s   jim_wall_collision_load_4_a0_mem_into_d0
; ---------------------------------------------------------------------------
jim_wall_collision_set_is_wall_left_near:  ; CODE XREF: jim_wall_collision+11A   j
                                        ; jim_wall_collision+122   j ...
                st      (is_wall_left_near).l
jim_wall_collision_load_4_a0_mem_into_d0:  ; CODE XREF: jim_wall_collision+12E   j
                move.w  -WALL_LEFT_FAR_OFFSET(a0),d0
                lsr.w   #MAP_COLLISION_INDEX_SHIFT,d0
                move.b  (a1,d0.w),d5
                cmp.b   d5,d6
                bcs.w   jim_wall_collision_set_is_wall_left_far
                cmpi.b  #WALL_LEFT_ACTIVITY,d5 ; 'u'
                beq.w   jim_wall_collision_set_is_wall_left_far
                cmpi.b  #WALL_LEFT_ALT,d5 ; 'O'
                beq.w   jim_wall_collision_set_is_wall_left_far
                bra.s   jim_wall_collision_jump_to_restore_a0
; ---------------------------------------------------------------------------
jim_wall_collision_set_is_wall_left_far:  ; CODE XREF: jim_wall_collision+142   j
                                        ; jim_wall_collision+14A   j ...
                st      (is_wall_left_far).l
jim_wall_collision_jump_to_restore_a0:  ; CODE XREF: jim_wall_collision+156   j
                bra.s   jim_wall_collision_pop_a0
; ---------------------------------------------------------------------------
jim_wall_collision_set_is_wall_left:    ; CODE XREF: jim_wall_collision+9C   j
                                        ; jim_wall_collision+A4   j ...
                st      (is_wall_left).l
jim_wall_collision_pop_a0:              ; CODE XREF: jim_wall_collision:jim_wall_collision_jump_to_restore_a0   j
                movea.l (sp)+,a0
                move.l  a0,-(sp)
                addq.w  #WALL_PROBE_SPAN_BYTES,a0
                clr.b   (is_wall_right).l
                clr.b   (is_wall_right_near).l
                clr.b   (is_wall_right_far).l
                move.w  (a0),d0
                lsr.w   #MAP_COLLISION_INDEX_SHIFT,d0
                move.b  (a1,d0.w),d5
                cmp.b   d5,d6
                bcs.w   jim_wall_collision_set_is_wall_right
                cmpi.b  #WALL_RIGHT_ACTIVITY,d5 ; 't'
                beq.w   jim_wall_collision_set_is_wall_right
                cmpi.b  #WALL_RIGHT_ALT,d5 ; '?'
                beq.w   jim_wall_collision_set_is_wall_right
                adda.w  d7,a0
                move.w  (a0),d0
                lsr.w   #MAP_COLLISION_INDEX_SHIFT,d0
                move.b  (a1,d0.w),d5
                cmp.b   d5,d6
                bcs.w   jim_wall_collision_set_is_wall_right
                cmpi.b  #WALL_RIGHT_ACTIVITY,d5 ; 't'
                beq.w   jim_wall_collision_set_is_wall_right
                cmpi.b  #WALL_RIGHT_ALT,d5 ; '?'
                beq.w   jim_wall_collision_set_is_wall_right
                tst.b   (is_jim_jumping).l
                bne.s   jim_wall_collision_add_d7_a0_2
                tst.b   (platform_type_under_jim).l
                beq.s   jim_wall_collision_add_d7_a0_2
                tst.w   (jim_y_speed).l
                bpl.s   jim_wall_collision_load_2_a0_mem_into_d0_2
jim_wall_collision_add_d7_a0_2:         ; CODE XREF: jim_wall_collision+1C2   j
                                        ; jim_wall_collision+1CA   j
                adda.w  d7,a0
                move.w  (a0),d0
                lsr.w   #MAP_COLLISION_INDEX_SHIFT,d0
                move.b  (a1,d0.w),d5
                cmp.b   d5,d6
                bcs.w   jim_wall_collision_set_is_wall_right
                cmpi.b  #WALL_RIGHT_ACTIVITY,d5 ; 't'
                beq.w   jim_wall_collision_set_is_wall_right
                cmpi.b  #WALL_RIGHT_ALT,d5 ; '?'
                beq.w   jim_wall_collision_set_is_wall_right
jim_wall_collision_load_2_a0_mem_into_d0_2:  ; CODE XREF: jim_wall_collision+1D2   j
                move.w  WALL_RIGHT_NEAR_OFFSET(a0),d0
                lsr.w   #MAP_COLLISION_INDEX_SHIFT,d0
                move.b  (a1,d0.w),d5
                cmp.b   d5,d6
                bcs.w   jim_wall_collision_set_is_wall_right_near
                cmpi.b  #WALL_RIGHT_ACTIVITY,d5 ; 't'
                beq.w   jim_wall_collision_set_is_wall_right_near
                cmpi.b  #WALL_RIGHT_ALT,d5 ; '?'
                beq.w   jim_wall_collision_set_is_wall_right_near
                bra.s   jim_wall_collision_load_4_a0_mem_into_d0_2
; ---------------------------------------------------------------------------
jim_wall_collision_set_is_wall_right_near:  ; CODE XREF: jim_wall_collision+200   j
                                        ; jim_wall_collision+208   j ...
                st      (is_wall_right_near).l
jim_wall_collision_load_4_a0_mem_into_d0_2:  ; CODE XREF: jim_wall_collision+214   j
                move.w  WALL_RIGHT_FAR_OFFSET(a0),d0
                lsr.w   #MAP_COLLISION_INDEX_SHIFT,d0
                move.b  (a1,d0.w),d5
                cmp.b   d5,d6
                bcs.w   jim_wall_collision_set_is_wall_right_far
                cmpi.b  #WALL_RIGHT_ACTIVITY,d5 ; 't'
                beq.w   jim_wall_collision_set_is_wall_right_far
                cmpi.b  #WALL_RIGHT_ALT,d5 ; '?'
                beq.w   jim_wall_collision_set_is_wall_right_far
                bra.s   jim_wall_collision_jump_to_second_restore_a0
; ---------------------------------------------------------------------------
jim_wall_collision_set_is_wall_right_far:  ; CODE XREF: jim_wall_collision+228   j
                                        ; jim_wall_collision+230   j ...
                st      (is_wall_right_far).l
jim_wall_collision_jump_to_second_restore_a0:  ; CODE XREF: jim_wall_collision+23C   j
                bra.s   jim_wall_collision_pop_a0_2
; ---------------------------------------------------------------------------
jim_wall_collision_set_is_wall_right:   ; CODE XREF: jim_wall_collision+188   j
                                        ; jim_wall_collision+190   j ...
                st      (is_wall_right).l
jim_wall_collision_pop_a0_2:            ; CODE XREF: jim_wall_collision:jim_wall_collision_jump_to_second_restore_a0   j
                movea.l (sp)+,a0
                move.l  a0,-(sp)
                suba.w  d7,a0
                addq.w  #WALL_PROBE_COLUMN_BYTES,a0
                move.w  a0,d3
                cmp.w   (map_size_x2).l,d3
                bcc.w   jim_wall_collision_pop_a0_3
                move.w  (a0),d0
                lsr.w   #MAP_COLLISION_INDEX_SHIFT,d0
                cmp.b   (a1,d0.w),d6
                bcc.s   jim_wall_collision_pop_a0_3
                st      (is_wall_up).l
jim_wall_collision_pop_a0_3:            ; CODE XREF: jim_wall_collision+25C   j
                                        ; jim_wall_collision+268   j
                movea.l (sp)+,a0
                adda.w  d7,a0
                adda.w  d7,a0
                adda.w  d7,a0
                addq.w  #WALL_PROBE_COLUMN_BYTES,a0
                move.w  a0,d3
                cmp.w   (map_size_x2).l,d3
                bcc.w   locret_249EEC
                move.w  (a0),d0
                lsr.w   #MAP_COLLISION_INDEX_SHIFT,d0
                cmp.b   (a1,d0.w),d6
                bcc.s   locret_249EEC
                st      (is_wall_down).l
locret_249EEC:                          ; CODE XREF: jim_wall_collision+1E   j
                                        ; jim_wall_collision+32   j ...
                rts
; ---------------------------------------------------------------------------
jim_wall_collision_clear_is_wall_up:    ; CODE XREF: jim_wall_collision+8   j
                clr.b   (is_wall_up).l
                clr.b   (is_wall_down).l
                tst.l   (jim_current_sprite_offset).l
                beq.w   locret_24A03A
                move.w  (jim_collider_y).l,d6
                add.w   (camera_y).l,d6
                subi.w  #WALL_PROBE_Y_SUB,d6
                bmi.w   locret_24A03A
                move.w  (map_height_x16).l,d7
                subi.w  #WALL_BOTTOM_MARGIN,d7 ; '0'
                cmp.w   d7,d6
                bcc.w   locret_24A03A
                addq.w  #WALL_PROBE_Y_ADD,d6
                andi.w  #MAP_BLOCK_ALIGN_MASK,d6
                lsr.w   #MAP_ROW_PTR_SHIFT,d6
                lea     (level_map_pointers).l,a3
                movea.l (a3,d6.w),a0
                move.w  (camera_x).l,d0
                add.w   (jim_collider_x).l,d0
                lsr.w   #MAP_BLOCK_PIXEL_SHIFT,d0
                adda.w  d0,a0
                adda.w  d0,a0
                move.w  (a0),d3
                lsr.w   #MAP_COLLISION_INDEX_SHIFT,d3
                lea     (tile_activity_table).l,a1
                move.b  #WALL_ACTIVITY_MAX,d6
                move.b  #WALL_RIGHT_ACTIVITY,d4 ; 't'
                move.b  #WALL_LEFT_ACTIVITY,d5 ; 'u'
                move.w  (map_width_x2).l,d7
                move.l  a0,-(sp)
                clr.b   (is_wall_left).l
                clr.b   (is_wall_left_near).l
                clr.b   (is_wall_left_far).l
                adda.w  d7,a0
                move.w  (a0),d0
                lsr.w   #MAP_COLLISION_INDEX_SHIFT,d0
                cmp.b   (a1,d0.w),d6
                bcs.s   jim_wall_collision_set_is_wall_left_2
                cmp.b   (a1,d0.w),d5
                beq.s   jim_wall_collision_set_is_wall_left_2
                adda.w  d7,a0
                move.w  (a0),d0
                lsr.w   #MAP_COLLISION_INDEX_SHIFT,d0
                cmp.b   (a1,d0.w),d6
                bcs.s   jim_wall_collision_set_is_wall_left_2
                cmp.b   (a1,d0.w),d5
                bne.s   jim_wall_collision_pop_a0_4
jim_wall_collision_set_is_wall_left_2:  ; CODE XREF: jim_wall_collision+330   j
                                        ; jim_wall_collision+336   j ...
                st      (is_wall_left).l
jim_wall_collision_pop_a0_4:            ; CODE XREF: jim_wall_collision+348   j
                movea.l (sp)+,a0
                move.l  a0,-(sp)
                addq.w  #WALL_PROBE_SPAN_BYTES,a0
                clr.b   (is_wall_right).l
                clr.b   (is_wall_right_near).l
                clr.b   (is_wall_right_far).l
                adda.w  d7,a0
                move.w  (a0),d0
                lsr.w   #MAP_COLLISION_INDEX_SHIFT,d0
                cmp.b   (a1,d0.w),d6
                bcs.s   jim_wall_collision_set_is_wall_right_2
                cmp.b   (a1,d0.w),d4
                beq.s   jim_wall_collision_set_is_wall_right_2
                adda.w  d7,a0
                move.w  (a0),d0
                lsr.w   #MAP_COLLISION_INDEX_SHIFT,d0
                cmp.b   (a1,d0.w),d6
                bcs.s   jim_wall_collision_set_is_wall_right_2
                cmp.b   (a1,d0.w),d4
                bne.s   jim_wall_collision_pop_a0_5
jim_wall_collision_set_is_wall_right_2:  ; CODE XREF: jim_wall_collision+372   j
                                        ; jim_wall_collision+378   j ...
                st      (is_wall_right).l
jim_wall_collision_pop_a0_5:            ; CODE XREF: jim_wall_collision+38A   j
                movea.l (sp)+,a0
                move.l  a0,-(sp)
                addq.w  #WALL_PROBE_COLUMN_BYTES,a0
                move.w  a0,d3
                cmp.w   (map_size_x2).l,d3
                bcc.w   jim_wall_collision_pop_a0_6
                move.w  (a0),d0
                lsr.w   #MAP_COLLISION_INDEX_SHIFT,d0
                cmp.b   (a1,d0.w),d6
                bcc.s   jim_wall_collision_pop_a0_6
                st      (is_wall_up).l
jim_wall_collision_pop_a0_6:            ; CODE XREF: jim_wall_collision+3A0   j
                                        ; jim_wall_collision+3AC   j
                movea.l (sp)+,a0
                adda.w  d7,a0
                adda.w  d7,a0
                adda.w  d7,a0
                addq.w  #WALL_PROBE_COLUMN_BYTES,a0
                move.w  a0,d3
                cmp.w   (map_size_x2).l,d3
                bcc.w   locret_24A03A
                move.w  (a0),d0
                lsr.w   #MAP_COLLISION_INDEX_SHIFT,d0
                cmp.b   (a1,d0.w),d6
                bcs.s   jim_wall_collision_set_is_wall_down
                move.b  #WALL_DOWN_CHECK_CODE,d6 ; 'Q'
                cmp.b   (a1,d0.w),d6
                bne.s   locret_24A03A
jim_wall_collision_set_is_wall_down:    ; CODE XREF: jim_wall_collision+3D2   j
                st      (is_wall_down).l
locret_24A03A:                          ; CODE XREF: jim_wall_collision+2AA   j
                                        ; jim_wall_collision+2BE   j ...
                rts
; End of function jim_wall_collision
