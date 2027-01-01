build_sprite_table:                             ; CODE XREF: game_main+16E   p
                                        ; game_main+298   p ...
                clr.b   (byte_FFFD2E).l
                lea     (sprite_table_buf).l,a1
                move.w  #SAT_START_HUD,d1
                move.w  (camera_x).l,d7
                move.w  (camera_y).l,d6
                movea.l #NULL_PTR,a3
    include "levels/andy_asteroids/code/hud.s"
    include "engine/hud/code/lives.s" ; code
    include "engine/hud/code/ammo.s" ; code
    include "engine/hud/code/health.s" ; code
    include "engine/hud/code/left_edge_mask.s" ; code
build_sprite_table_address_of_jim_obj_id:  ; CODE XREF: build_sprite_table_no_hud+1C   j
                                        ; build_sprite_table+196   j ...
                lea     (jim_obj_id).l,a2
                move.w  #OBJ_ALL_DBF,d0 ; '%'
                tst.b   (is_jim_ropejumper).l
                bne.s   build_sprite_table_test_a2_mem
                tst.w   (andy_asteroid_hit_active).l
                bne.s   build_sprite_table_test_a2_mem
                cmpi.b  #JIM_STATE_HIT,(jim_state).l ; '>'
                beq.s   build_sprite_table_test_a2_mem
                btst    #INVINCIBILITY_BLINK_BIT,(invincibility_timer).l
                bne.w   build_sprite_table_add_hex56_a2
build_sprite_table_test_a2_mem:         ; CODE XREF: build_sprite_table+474   j
                                        ; build_sprite_table+47C   j ...
                tst.b   (a2)
                beq.w   build_sprite_table_add_hex56_a2
                move.b  OBJ_ATTACH_FLAGS_OFFSET(a2),d5
                andi.b  #OBJ_ATTACH_MASK,d5
                beq.s   build_sprite_table_test_bit_7_in_hex3c_a2_mem
                btst    #ATTACH_BIT_JIM_X,d5
                beq.s   build_sprite_table_test_bit_1_in_d5
                move.w  (jim_obj_x).l,OBJ_X_OFFSET(a2)
build_sprite_table_test_bit_1_in_d5:    ; CODE XREF: build_sprite_table+4A8   j
                btst    #ATTACH_BIT_JIM_Y,d5
                beq.s   build_sprite_table_test_bit_2_in_d5
                move.w  (jim_obj_y).l,OBJ_Y_OFFSET(a2)
build_sprite_table_test_bit_2_in_d5:    ; CODE XREF: build_sprite_table+4B6   j
                btst    #ATTACH_BIT_FRAME_POINT,d5
                beq.s   build_sprite_table_test_bit_7_in_hex3c_a2_mem
                movea.l (jim_current_sprite_offset).l,a0
                cmpa.l  #NULL_PTR,a0
                beq.w   build_sprite_table_add_hex56_a2
                clr.w   d2
                move.b  FRAME_WHIP_Y_OFFSET(a0),d2
                subi.w  #FRAME_WHIP_COORD_BIAS,d2
                add.w   (jim_obj_y).l,d2
                move.w  d2,OBJ_Y_OFFSET(a2)
                clr.w   d2
                move.b  FRAME_WHIP_X_OFFSET(a0),d2
                subi.w  #FRAME_WHIP_COORD_BIAS,d2
                btst    #ATTACH_BIT_JIM_X,d5
                beq.s   build_sprite_table_test_is_jim_left_direction
                addi.w  #SPRITE_ATTACH_X_ADJUST,d2 ; 'g'
build_sprite_table_test_is_jim_left_direction:  ; CODE XREF: build_sprite_table+4F8   j
                tst.b   (is_jim_left_direction).l
                beq.s   build_sprite_table_add_jim_obj_x_d2
                neg.w   d2
build_sprite_table_add_jim_obj_x_d2:    ; CODE XREF: build_sprite_table+504   j
                add.w   (jim_obj_x).l,d2
                move.w  d2,OBJ_X_OFFSET(a2)
build_sprite_table_test_bit_7_in_hex3c_a2_mem:  ; CODE XREF: build_sprite_table+4A2   j
                                        ; build_sprite_table+4C4   j
                btst    #OBJ_BEHAVIOR_BIT_FIRST_PASS,OBJ_BEHAVIOR_OFFSET(a2)
                beq.w   build_sprite_table_add_hex56_a2
                movea.l OBJ_FRAME_PTR_OFFSET(a2),a0
                cmpa.l  #NULL_PTR,a0
                beq.w   build_sprite_table_add_hex56_a2
                btst    #OBJ_DRAW_BIT_HIDDEN,OBJ_DRAW_FLAGS_OFFSET(a2)
                bne.w   build_sprite_table_add_hex56_a2
                move.w  (a0),d2
                adda.l  #FRAME_HEADER_BYTES,a0
                move.l  OBJ_VRAM_ADDR_OFFSET(a2),d5
                lsr.w   #VRAM_TILE_SHIFT,d5
                add.w   OBJ_SPRITE_ATTR_OFFSET(a2),d5
build_sprite_table_clear_d4:            ; CODE XREF: build_sprite_table+638   j
                clr.l   d4
                move.w  (a0),d4         ; Zadampil a0
                movea.l d4,a3
                move.b  OBJ_FLAGS_OFFSET(a2),d4
                btst    #OBJ_FLAG_BIT_SCREEN_SPACE,d4
                beq.s   build_sprite_table_clear_d4_2
                clr.w   d4
                move.b  FRAME_PART_Y(a0),d4
                add.w   OBJ_Y_OFFSET(a2),d4
                subi.w  #SAT_PART_Y_SUB,d4
                cmpi.w  #SAT_Y_LIMIT_EXCL,d4
                bcc.w   build_sprite_table_add_hexa_a0_mem_d5
                clr.w   d3
                move.b  FRAME_PART_X(a0),d3
                tst.b   OBJ_FLIP_X_OFFSET(a2)
                beq.s   build_sprite_table_add_2_a2_mem_d3
                neg.b   d3
                sub.b   SPR_DESC_WIDTH_OFFSET(a3),d3
build_sprite_table_add_2_a2_mem_d3:     ; CODE XREF: build_sprite_table+576   j
                add.w   OBJ_X_OFFSET(a2),d3
                subi.w  #SAT_PART_X_SUB,d3
                cmpi.w  #SAT_X_LIMIT_EXCL,d3
                bcc.w   build_sprite_table_add_hexa_a0_mem_d5
                bra.s   build_sprite_table_write_a1_mem
; ---------------------------------------------------------------------------
build_sprite_table_clear_d4_2:          ; CODE XREF: build_sprite_table+554   j
                clr.w   d4
                move.b  FRAME_PART_Y(a0),d4
                tst.b   OBJ_FLIP_Y_OFFSET(a2)
                beq.s   build_sprite_table_add_4_a2_mem_d4
                neg.b   d4
                sub.b   SPR_DESC_HEIGHT_OFFSET(a3),d4
build_sprite_table_add_4_a2_mem_d4:     ; CODE XREF: build_sprite_table+59A   j
                add.w   OBJ_Y_OFFSET(a2),d4
                sub.w   d6,d4
                subi.w  #SAT_PART_Y_SUB,d4
                add.w   (screen_shake_sprite_offset).l,d4
                cmpi.w  #SAT_Y_LIMIT_EXCL,d4
                bcc.s   build_sprite_table_add_hexa_a0_mem_d5
                clr.w   d3
                move.b  FRAME_PART_X(a0),d3
                tst.b   OBJ_FLIP_X_OFFSET(a2)
                beq.s   build_sprite_table_add_2_a2_mem_d3_2
                neg.b   d3
                sub.b   SPR_DESC_WIDTH_OFFSET(a3),d3
build_sprite_table_add_2_a2_mem_d3_2:   ; CODE XREF: build_sprite_table+5C2   j
                add.w   OBJ_X_OFFSET(a2),d3
                sub.w   d7,d3
                cmpi.w  #SAT_X_LIMIT_EXCL,d3
                bcc.s   build_sprite_table_add_hexa_a0_mem_d5
                cmpi.b  #LEVEL_ID_FOR_PETES_SAKE,(selectedLevelOption).l
                bne.s   build_sprite_table_write_a1_mem
                move.w  d0,-(sp)
                move.w  OBJ_X_OFFSET(a2),d0
                sub.w   (camera_x).l,d0
                asr.w   #PETE_RENDER_SLOPE_SHIFT,d0
                addq.w  #PETE_RENDER_SLOPE_Y,d4
                sub.w   d0,d4
                move.w  (sp)+,d0
                cmpi.w  #SAT_Y_LIMIT_EXCL,d4
                bcc.s   build_sprite_table_add_hexa_a0_mem_d5
build_sprite_table_write_a1_mem:        ; CODE XREF: build_sprite_table+58E   j
                                        ; build_sprite_table+5DE   j
                move.w  d4,(a1)+
                andi.w  #SAT_CLEAR_SIZE_MASK,d1
                or.w    SPR_DESC_SIZE_OFFSET(a3),d1
                move.w  d1,(a1)+
                tst.b   OBJ_FLIP_X_OFFSET(a2)
                beq.s   build_sprite_table_test_hex35_a2_mem
                andi.w  #SAT_CLEAR_HFLIP_MASK,d5
                ori.w   #SAT_HFLIP,d5
build_sprite_table_test_hex35_a2_mem:   ; CODE XREF: build_sprite_table+60A   j
                tst.b   OBJ_FLIP_Y_OFFSET(a2)
                beq.s   build_sprite_table_write_a1_mem_2
                andi.w  #SAT_CLEAR_VFLIP_MASK,d5
                ori.w   #SAT_VFLIP,d5
build_sprite_table_write_a1_mem_2:      ; CODE XREF: build_sprite_table+618   j
                move.w  d5,(a1)+
                sub.w   (sprite_x_offset).l,d3
                move.w  d3,(a1)+
                addq.b  #SAT_LINK_STEP,d1
build_sprite_table_add_hexa_a0_mem_d5:  ; CODE XREF: build_sprite_table+568   j
                                        ; build_sprite_table+58A   j ...
                add.w   FRAME_PART_TILE_COUNT(a0),d5
                adda.l  #FRAME_PART_BYTES,a0
                dbf     d2,build_sprite_table_clear_d4
build_sprite_table_add_hex56_a2:        ; CODE XREF: build_sprite_table+490   j
                                        ; build_sprite_table+496   j ...
                adda.w  #OBJ_SLOT_SIZE,a2 ; 'V'
                dbf     d0,build_sprite_table_test_a2_mem
                lea     (jim_obj_id).l,a2
                move.w  #OBJ_ALL_DBF,d0 ; '%'
                tst.b   (is_jim_ropejumper).l
                bne.s   build_sprite_table_test_a2_mem_2
                cmpi.b  #JIM_STATE_HIT,(jim_state).l ; '>'
                beq.s   build_sprite_table_test_a2_mem_2
                btst    #INVINCIBILITY_BLINK_BIT,(invincibility_timer).l
                bne.w   build_sprite_table_add_hex56_a2_2
build_sprite_table_test_a2_mem_2:       ; CODE XREF: build_sprite_table+654   j
                                        ; build_sprite_table+65E   j ...
                tst.b   (a2)
                beq.w   build_sprite_table_add_hex56_a2_2
                btst    #OBJ_BEHAVIOR_BIT_FIRST_PASS,OBJ_BEHAVIOR_OFFSET(a2)
                bne.w   build_sprite_table_add_hex56_a2_2
                movea.l OBJ_FRAME_PTR_OFFSET(a2),a0
                cmpa.l  #NULL_PTR,a0
                beq.w   build_sprite_table_add_hex56_a2_2
                btst    #OBJ_DRAW_BIT_HIDDEN,OBJ_DRAW_FLAGS_OFFSET(a2)
                bne.w   build_sprite_table_add_hex56_a2_2
                move.w  (a0),d2
                adda.l  #FRAME_HEADER_BYTES,a0
                move.l  OBJ_VRAM_ADDR_OFFSET(a2),d5
                lsr.w   #VRAM_TILE_SHIFT,d5
                add.w   OBJ_SPRITE_ATTR_OFFSET(a2),d5
build_sprite_table_clear_d4_3:          ; CODE XREF: build_sprite_table+798   j
                clr.l   d4
                move.w  (a0),d4         ; Zadampil
                movea.l d4,a3
                move.b  OBJ_FLAGS_OFFSET(a2),d4
                btst    #OBJ_FLAG_BIT_SCREEN_SPACE,d4
                beq.s   build_sprite_table_clear_d4_4
                clr.w   d4
                move.b  FRAME_PART_Y(a0),d4
                add.w   OBJ_Y_OFFSET(a2),d4
                subi.w  #SAT_PART_Y_SUB,d4
                cmpi.w  #SAT_Y_LIMIT_EXCL,d4
                bcc.w   build_sprite_table_add_hexa_a0_mem_d5_2
                clr.w   d3
                move.b  FRAME_PART_X(a0),d3
                tst.b   OBJ_FLIP_X_OFFSET(a2)
                beq.s   build_sprite_table_add_2_a2_mem_d3_3
                neg.b   d3
                sub.b   SPR_DESC_WIDTH_OFFSET(a3),d3
build_sprite_table_add_2_a2_mem_d3_3:   ; CODE XREF: build_sprite_table+6D6   j
                add.w   OBJ_X_OFFSET(a2),d3
                subi.w  #SAT_PART_X_SUB,d3
                cmpi.w  #SAT_X_LIMIT_EXCL,d3
                bcc.w   build_sprite_table_add_hexa_a0_mem_d5_2
                bra.s   build_sprite_table_write_a1_mem_3
; ---------------------------------------------------------------------------
build_sprite_table_clear_d4_4:          ; CODE XREF: build_sprite_table+6B4   j
                clr.w   d4
                move.b  FRAME_PART_Y(a0),d4
                tst.b   OBJ_FLIP_Y_OFFSET(a2)
                beq.s   build_sprite_table_add_4_a2_mem_d4_2
                neg.b   d4
                sub.b   SPR_DESC_HEIGHT_OFFSET(a3),d4
build_sprite_table_add_4_a2_mem_d4_2:   ; CODE XREF: build_sprite_table+6FA   j
                add.w   OBJ_Y_OFFSET(a2),d4
                sub.w   d6,d4
                add.w   (screen_shake_sprite_offset).l,d4
                subi.w  #SAT_PART_Y_SUB,d4
                cmpi.w  #SAT_Y_LIMIT_EXCL,d4
                bcc.s   build_sprite_table_add_hexa_a0_mem_d5_2
                clr.w   d3
                move.b  FRAME_PART_X(a0),d3
                tst.b   OBJ_FLIP_X_OFFSET(a2)
                beq.s   build_sprite_table_add_2_a2_mem_d3_4
                neg.b   d3
                sub.b   SPR_DESC_WIDTH_OFFSET(a3),d3
build_sprite_table_add_2_a2_mem_d3_4:   ; CODE XREF: build_sprite_table+722   j
                add.w   OBJ_X_OFFSET(a2),d3
                sub.w   d7,d3
                cmpi.w  #SAT_X_LIMIT_EXCL,d3
                bcc.s   build_sprite_table_add_hexa_a0_mem_d5_2
                cmpi.b  #LEVEL_ID_FOR_PETES_SAKE,(selectedLevelOption).l
                bne.s   build_sprite_table_write_a1_mem_3
                move.w  d0,-(sp)
                move.w  OBJ_X_OFFSET(a2),d0
                sub.w   (camera_x).l,d0
                asr.w   #PETE_RENDER_SLOPE_SHIFT,d0
                addq.w  #PETE_RENDER_SLOPE_Y,d4
                sub.w   d0,d4
                move.w  (sp)+,d0
                cmpi.w  #SAT_Y_LIMIT_EXCL,d4
                bcc.s   build_sprite_table_add_hexa_a0_mem_d5_2
build_sprite_table_write_a1_mem_3:      ; CODE XREF: build_sprite_table+6EE   j
                                        ; build_sprite_table+73E   j
                move.w  d4,(a1)+
                andi.w  #SAT_CLEAR_SIZE_MASK,d1
                or.w    SPR_DESC_SIZE_OFFSET(a3),d1
                move.w  d1,(a1)+
                tst.b   OBJ_FLIP_X_OFFSET(a2)
                beq.s   build_sprite_table_test_hex35_a2_mem_2
                andi.w  #SAT_CLEAR_HFLIP_MASK,d5
                ori.w   #SAT_HFLIP,d5
build_sprite_table_test_hex35_a2_mem_2:  ; CODE XREF: build_sprite_table+76A   j
                tst.b   OBJ_FLIP_Y_OFFSET(a2)
                beq.s   build_sprite_table_write_a1_mem_4
                andi.w  #SAT_CLEAR_VFLIP_MASK,d5
                ori.w   #SAT_VFLIP,d5
build_sprite_table_write_a1_mem_4:      ; CODE XREF: build_sprite_table+778   j
                move.w  d5,(a1)+
                sub.w   (sprite_x_offset).l,d3
                move.w  d3,(a1)+
                addq.b  #SAT_LINK_STEP,d1
build_sprite_table_add_hexa_a0_mem_d5_2:  ; CODE XREF: build_sprite_table+6C8   j
                                        ; build_sprite_table+6EA   j ...
                add.w   FRAME_PART_TILE_COUNT(a0),d5
                adda.l  #FRAME_PART_BYTES,a0
                dbf     d2,build_sprite_table_clear_d4_3
build_sprite_table_add_hex56_a2_2:      ; CODE XREF: build_sprite_table+668   j
                                        ; build_sprite_table+66E   j ...
                adda.w  #OBJ_SLOT_SIZE,a2 ; 'V'
                dbf     d0,build_sprite_table_test_a2_mem_2
                move.w  #SAT_END_Y,(a1)+
                move.w  #SAT_END_SIZE_LINK,(a1)+
                move.w  #SAT_END_ATTR,(a1)+
                move.w  #SAT_END_X,(a1)
                move.b  d1,(sprite_table_last_index+SAT_LAST_INDEX_BYTE_OFFSET).l
                rts
; End of function build_sprite_table
