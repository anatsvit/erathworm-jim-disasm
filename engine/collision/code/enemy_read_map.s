; AI Враги читают карту уровня
enemy_read_map:                             ; CODE XREF: game_main+1F4   p
                                        ; update_teleport_frame+16   p
                                        ; DATA XREF: ...
                lea     (platforms).w,a2
                lea     (level_map_pointers).l,a3
                lea     (obj_01).l,a0
                move.w  #OBJ_OTHERS_DBF,d4 ; '$'
enemy_read_map_test_a0_mem:             ; CODE XREF: enemy_read_map+26C   j
                tst.b   (a0)
                beq.w   enemy_read_map_add_hex56_a0
                tst.l   OBJ_FRAME_PTR_OFFSET(a0)
                beq.w   enemy_read_map_add_hex56_a0
                clr.b   OBJ_ACTIVITY_OFFSET(a0)
                bclr    #OBJ_DRAW_BIT_GROUND_CONTACT,OBJ_DRAW_FLAGS_OFFSET(a0)
                btst    #OBJ_BEHAVIOR_BIT_CHECK_MAP,OBJ_BEHAVIOR_OFFSET(a0)
                beq.w   enemy_read_map_test_bit_0_in_6_a0_mem
                move.w  (map_height_x16).l,d0
                subi.w  #ENEMY_MAP_BOTTOM_MARGIN,d0
                cmp.w   OBJ_Y_OFFSET(a0),d0
                beq.w   enemy_read_map_add_hex56_a0
                bcs.w   enemy_read_map_add_hex56_a0
                lea     (objects_map_memory).l,a1
                move.w  OBJ_Y_OFFSET(a0),d6
                move.w  d6,d7
                subi.w  #MAP_BLOCK_PIXELS,d7
                subi.w  #MAP_COLLISION_Y_BIAS,d6
                andi.w  #MAP_BLOCK_ALIGN_MASK,d6
                lsr.w   #MAP_ROW_PTR_SHIFT,d6
                movea.l (a3,d6.w),a4
                move.w  OBJ_X_OFFSET(a0),d0
                move.w  d0,d2
                addi.w  #MAP_BLOCK_PIXELS,d0
                andi.w  #SLOPE_LOCAL_X_MASK,d2
                lsr.w   #MAP_BLOCK_PIXEL_SHIFT,d0
                adda.w  d0,a4
                adda.w  d0,a4
                move.w  a4,d0
                cmp.w   (map_size_x2).l,d0
                bcc.w   enemy_read_map_test_bit_1_in_hex3c_a0_mem
                move.w  (a4),d3
                lsr.w   #MAP_COLLISION_INDEX_SHIFT,d3
                adda.w  d3,a1
                clr.w   d5
                move.b  (a1)+,d5
                lsl.w   #SLOPE_INDEX_SHIFT,d5
                add.w   d2,d5
                move.b  (a2,d5.w),d0
                andi.b  #SLOPE_HEIGHT_MASK,d0 ; '?'
                bne.w   enemy_read_map_load_a0_into_a1
                clr.w   d5
                move.b  (a1)+,d5
                lsl.w   #SLOPE_INDEX_SHIFT,d5
                add.w   d2,d5
                move.b  (a2,d5.w),d0
                andi.b  #SLOPE_HEIGHT_MASK,d0 ; '?'
                bne.w   enemy_read_map_load_a0_into_a1
                move.b  (a1)+,d0
                move.b  d0,OBJ_ACTIVITY_OFFSET(a0)
                cmpi.b  #MAP_SOLID_FIRST,d0
                bcc.w   enemy_read_map_load_a0_into_a1
                bra.w   enemy_read_map_add_hex56_a0
; ---------------------------------------------------------------------------
enemy_read_map_load_a0_into_a1:         ; CODE XREF: enemy_read_map+A0   j
                                        ; enemy_read_map+B4   j ...
                movea.l a0,a1
                bsr.w   free_obj_vram_a1
                jsr     (replace_obj_with_whip_fx_a1).l
                bra.w   enemy_read_map_add_hex56_a0
; ---------------------------------------------------------------------------
enemy_read_map_test_bit_0_in_6_a0_mem:  ; CODE XREF: enemy_read_map+32   j
                btst    #OBJ_FLAG_BIT_GROUND_STOP,OBJ_FLAGS_OFFSET(a0)
                beq.w   enemy_read_map_add_hex56_a0
                tst.l   OBJ_FRAME_PTR_OFFSET(a0)
                beq.w   enemy_read_map_add_hex56_a0
                move.w  (map_height_x16).l,d0
                addi.w  #ENEMY_GROUND_Y_EXTENSION,d0
                cmp.w   OBJ_Y_OFFSET(a0),d0
                bcs.w   enemy_read_map_test_bit_1_in_hex3c_a0_mem
                lea     (objects_map_memory).l,a1
                move.w  OBJ_Y_OFFSET(a0),d6
                cmpi.w  #ENEMY_GROUND_MIN_Y,d6
                bcs.w   enemy_read_map_test_bit_7_in_6_a0_mem
                move.w  d6,d7
                subi.w  #MAP_BLOCK_PIXELS,d7
                subi.w  #MAP_COLLISION_Y_BIAS,d6
                andi.w  #MAP_BLOCK_ALIGN_MASK,d6
                lsr.w   #MAP_ROW_PTR_SHIFT,d6
                movea.l (a3,d6.w),a4
                move.w  OBJ_X_OFFSET(a0),d0
                move.w  d0,d2
                addi.w  #MAP_BLOCK_PIXELS,d0
                andi.w  #SLOPE_LOCAL_X_MASK,d2
                lsr.w   #MAP_BLOCK_PIXEL_SHIFT,d0
                adda.w  d0,a4
                adda.w  d0,a4
                move.w  a4,d0
                cmp.w   (map_size_x2).l,d0
                bcc.w   enemy_read_map_test_bit_1_in_hex3c_a0_mem
                move.w  (a4),d3
                lsr.w   #MAP_COLLISION_INDEX_SHIFT,d3
                move.b  MAP_ACTIVITY_OFFSET(a1,d3.w),OBJ_ACTIVITY_OFFSET(a0)
                clr.w   d5
                move.b  (a1,d3.w),d5
                move.b  d5,OBJ_SLOPE_ID_OFFSET(a0)
                lsl.w   #SLOPE_INDEX_SHIFT,d5
                add.w   d2,d5
                move.b  (a2,d5.w),d0
                andi.b  #SLOPE_HEIGHT_MASK,d0 ; '?'
                bne.w   enemy_read_map_write_hex3d_a0_mem
                clr.w   d5
                move.b  MAP_SECOND_SLOPE_OFFSET(a1,d3.w),d5
                move.b  d5,OBJ_SLOPE_ID_OFFSET(a0)
                lsl.w   #SLOPE_INDEX_SHIFT,d5
                add.w   d2,d5
                move.b  (a2,d5.w),d0
                andi.b  #SLOPE_HEIGHT_MASK,d0 ; '?'
                bne.w   enemy_read_map_write_hex3d_a0_mem
                adda.w  (map_width_x2).l,a4
                addi.w  #MAP_BLOCK_PIXELS,d7
                move.w  a4,d0
                cmp.w   (map_size_x2).l,d0
                bcc.w   enemy_read_map_test_bit_1_in_hex3c_a0_mem
                move.w  (a4),d3
                lsr.w   #MAP_COLLISION_INDEX_SHIFT,d3
                clr.w   d5
                move.b  (a1,d3.w),d5
                move.b  d5,OBJ_SLOPE_ID_OFFSET(a0)
                lsl.w   #SLOPE_INDEX_SHIFT,d5
                add.w   d2,d5
                move.b  (a2,d5.w),d0
                andi.b  #SLOPE_HEIGHT_MASK,d0 ; '?'
                bne.s   enemy_read_map_write_hex3d_a0_mem
                clr.w   d5
                move.b  MAP_SECOND_SLOPE_OFFSET(a1,d3.w),d5
                move.b  d5,OBJ_SLOPE_ID_OFFSET(a0)
                lsl.w   #SLOPE_INDEX_SHIFT,d5
                add.w   d2,d5
                move.b  (a2,d5.w),d0
                andi.b  #SLOPE_HEIGHT_MASK,d0 ; '?'
                bne.s   enemy_read_map_write_hex3d_a0_mem
                adda.w  (map_width_x2).l,a4
                addi.w  #MAP_BLOCK_PIXELS,d7
                move.w  a4,d0
                cmp.w   (map_size_x2).l,d0
                bcc.w   enemy_read_map_test_bit_1_in_hex3c_a0_mem
                move.w  (a4),d3
                lsr.w   #MAP_COLLISION_INDEX_SHIFT,d3
                clr.w   d5
                move.b  (a1,d3.w),d5
                move.b  d5,OBJ_SLOPE_ID_OFFSET(a0)
                lsl.w   #SLOPE_INDEX_SHIFT,d5
                add.w   d2,d5
                move.b  (a2,d5.w),d0
                andi.b  #SLOPE_HEIGHT_MASK,d0 ; '?'
                bne.s   enemy_read_map_write_hex3d_a0_mem
                clr.w   d5
                move.b  MAP_SECOND_SLOPE_OFFSET(a1,d3.w),d5
                move.b  d5,OBJ_SLOPE_ID_OFFSET(a0)
                lsl.w   #SLOPE_INDEX_SHIFT,d5
                add.w   d2,d5
                move.b  (a2,d5.w),d0
                andi.b  #SLOPE_HEIGHT_MASK,d0 ; '?'
                beq.s   enemy_read_map_test_bit_7_in_6_a0_mem
enemy_read_map_write_hex3d_a0_mem:      ; CODE XREF: enemy_read_map+164   j
                                        ; enemy_read_map+17E   j ...
                move.b  MAP_ACTIVITY_OFFSET(a1,d3.w),OBJ_ACTIVITY_OFFSET(a0)
                tst.w   OBJ_SPEED_Y_OFFSET(a0)
                bmi.w   enemy_read_map_add_hex56_a0
                clr.w   OBJ_SPEED_Y_OFFSET(a0)
                andi.w  #ENEMY_SURFACE_BYTE_MASK,d0
                subq.b  #SURFACE_HEIGHT_BIAS,d0
                andi.w  #MAP_BLOCK_ALIGN_MASK,d7
                add.w   d0,d7
                move.w  d7,OBJ_Y_OFFSET(a0)
                bset    #OBJ_DRAW_BIT_GROUND_CONTACT,OBJ_DRAW_FLAGS_OFFSET(a0)
                bra.s   enemy_read_map_add_hex56_a0
; ---------------------------------------------------------------------------
enemy_read_map_test_bit_1_in_hex3c_a0_mem:  ; CODE XREF: enemy_read_map+86   j
                                        ; enemy_read_map+FA   j ...
                btst    #OBJ_BEHAVIOR_BIT_KEEP_OFFSCREEN,OBJ_BEHAVIOR_OFFSET(a0)
                bne.s   enemy_read_map_test_bit_7_in_6_a0_mem
                bclr    #OBJ_FLAG_BIT_GROUND_STOP,OBJ_FLAGS_OFFSET(a0)
                bset    #OBJ_FLAG_BIT_GRAVITY,OBJ_FLAGS_OFFSET(a0)
                bra.s   enemy_read_map_add_hex56_a0
; ---------------------------------------------------------------------------
enemy_read_map_test_bit_7_in_6_a0_mem:  ; CODE XREF: enemy_read_map+10C   j
                                        ; enemy_read_map+214   j ...
                btst    #OBJ_FLAG_BIT_SKIP_FALL_STEP,OBJ_FLAGS_OFFSET(a0)
                bne.s   enemy_read_map_add_hex56_a0
                addq.w  #ENEMY_FALL_STEP_Y,OBJ_Y_OFFSET(a0)
                addi.w  #OBJ_GRAVITY_ACCEL,OBJ_SPEED_Y_OFFSET(a0) ; 'x'
enemy_read_map_add_hex56_a0:            ; CODE XREF: enemy_read_map+16   j
                                        ; enemy_read_map+1E   j ...
                adda.w  #OBJ_SLOT_SIZE,a0 ; 'V'
                dbf     d4,enemy_read_map_test_a0_mem
                rts
; End of function enemy_read_map
