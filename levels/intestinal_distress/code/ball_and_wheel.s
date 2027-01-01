update_intestinal_wheel:                             ; DATA XREF: ROM:object_intestinal_wheel   o
                move.w  OBJ_X_OFFSET(a1),d7
                andi.w  #INTESTINAL_WHEEL_ANIM_MASK,d7
                lea     intestinal_wheel_anim_table(pc),a5
                move.l  (a5,d7.w),OBJ_ANIM_PTR_OFFSET(a1)
                lea     (tile_slope_tbl).w,a5
                clr.w   d7
                clr.w   d6
                move.b  OBJ_SLOPE_ID_OFFSET(a1),d7
                move.b  (a5,d7.w),d6
                tst.b   d6
                beq.s   update_intestinal_wheel_test_9_a1_mem
                bmi.s   update_intestinal_wheel_negate_d6
                add.w   d6,d6
                add.w   d6,d6
                add.w   d6,d6
                addi.w  #INTESTINAL_WHEEL_SLOPE_ACCEL,d6 ; '<'
                add.w   d6,OBJ_SPEED_X_OFFSET(a1)
                move.b  #OBJ_FLIP_OFF,OBJ_FLIP_X_OFFSET(a1)
                bra.s   update_intestinal_ball
; ---------------------------------------------------------------------------
update_intestinal_wheel_negate_d6:      ; CODE XREF: update_intestinal_wheel+26   j
                neg.b   d6
                add.w   d6,d6
                add.w   d6,d6
                add.w   d6,d6
                addi.w  #INTESTINAL_WHEEL_SLOPE_ACCEL,d6 ; '<'
                sub.w   d6,OBJ_SPEED_X_OFFSET(a1)
                move.b  #OBJ_FLIP_ON,OBJ_FLIP_X_OFFSET(a1)
                bra.s   update_intestinal_ball
; ---------------------------------------------------------------------------
update_intestinal_wheel_test_9_a1_mem:  ; CODE XREF: update_intestinal_wheel+24   j
                tst.b   OBJ_FLIP_X_OFFSET(a1)
                bne.s   update_intestinal_wheel_sub_hex28_hex18_a1_mem
                addi.w  #INTESTINAL_WHEEL_FLAT_ACCEL,OBJ_SPEED_X_OFFSET(a1) ; '('
                tst.b   (dword_18).w
                bne.s   update_intestinal_ball
                addq.w  #INTESTINAL_WHEEL_NUDGE,OBJ_X_OFFSET(a1)
                bra.s   update_intestinal_ball
; ---------------------------------------------------------------------------
update_intestinal_wheel_sub_hex28_hex18_a1_mem:  ; CODE XREF: update_intestinal_wheel+5A   j
                subi.w  #INTESTINAL_WHEEL_FLAT_ACCEL,OBJ_SPEED_X_OFFSET(a1) ; '('
                tst.b   (dword_18).w
                bne.s   update_intestinal_ball
                subq.w  #INTESTINAL_WHEEL_NUDGE,OBJ_X_OFFSET(a1)
update_intestinal_ball:                             ; CODE XREF: update_intestinal_wheel+3C   j
                                        ; update_intestinal_wheel+54   j ...
                cmpi.b  #INTESTINAL_WHEEL_BREAK_ACTIVITY,OBJ_ACTIVITY_OFFSET(a1)
                bne.s   intestinal_ball_check_below_jim
                clr.b   (a1)
                jsr     (free_obj_vram_a1).l
                movea.l a1,a5
                lea     (object_spiral_explode).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                rts
; ---------------------------------------------------------------------------
intestinal_ball_check_below_jim:                             ; CODE XREF: update_intestinal_wheel+84   j
                move.w  (jim_y).l,d7
                addi.w  #INTESTINAL_DESPAWN_BELOW_JIM,d7 ; 'd'
                cmp.w   OBJ_Y_OFFSET(a1),d7
                bcc.s   intestinal_ball_check_direction
                clr.b   (a1)
                jsr     (free_obj_vram_a1).l
                rts
; ---------------------------------------------------------------------------
intestinal_ball_check_direction:                             ; CODE XREF: update_intestinal_wheel+AC   j
                move.b  OBJ_ACTIVITY_OFFSET(a1),d7
                beq.s   intestinal_ball_return
                cmpi.b  #INTESTINAL_TURN_LEFT,d7 ; '~'
                beq.s   intestinal_ball_turn_left
                cmpi.b  #INTESTINAL_TURN_RIGHT,d7
                bne.s   intestinal_ball_return
                tst.b   OBJ_FLIP_X_OFFSET(a1)
                beq.s   intestinal_ball_return
                move.b  #OBJ_FLIP_OFF,OBJ_FLIP_X_OFFSET(a1)
                neg.w   OBJ_SPEED_X_OFFSET(a1)
                rts
; ---------------------------------------------------------------------------
intestinal_ball_turn_left:                             ; CODE XREF: update_intestinal_wheel+C2   j
                tst.b   OBJ_FLIP_X_OFFSET(a1)
                bne.s   intestinal_ball_return
                move.b  #OBJ_FLIP_ON,OBJ_FLIP_X_OFFSET(a1)
                neg.w   OBJ_SPEED_X_OFFSET(a1)
intestinal_ball_return:                          ; CODE XREF: update_intestinal_wheel+BC   j
                                        ; update_intestinal_wheel+C8   j ...
                rts
; End of function update_intestinal_wheel


try_spawn_intestinal_ball_or_wheel:                             ; CODE XREF: ints_level_events:ints_level_events_call_try_spawn_intestinal_ball_or_wheel   p
                move.b  (frame_counter).l,d7
                andi.b  #FRAME_MOD_128_MASK,d7
                bne.s   locret_2597A6
                lea     (ints_ball_wheel_spawns).l,a0
                move.w  (jim_y).l,d7
try_spawn_intestinal_ball_or_wheel_loop_load_4_a0_mem_into_d6:  ; CODE XREF: try_spawn_intestinal_ball_or_wheel+24   j
                move.w  INTESTINAL_SPAWN_Y_OFFSET(a0),d6
                beq.s   locret_2597A6
                cmp.w   d7,d6
                bcs.s   try_spawn_intestinal_ball_or_wheel_call_find_free_obj_slot_ad06
                addq.l  #INTESTINAL_SPAWN_ENTRY_BYTES,a0
                bra.s   try_spawn_intestinal_ball_or_wheel_loop_load_4_a0_mem_into_d6
; ---------------------------------------------------------------------------
try_spawn_intestinal_ball_or_wheel_call_find_free_obj_slot_ad06:  ; CODE XREF: try_spawn_intestinal_ball_or_wheel+20   j
                jsr     (find_free_obj_slot_ad06).l
                bne.s   locret_2597A6
                lea     (object_intestinal_ball).l,a6
                cmpi.b  #INTESTINAL_SPAWN_BALL,(a0)
                beq.s   try_spawn_intestinal_ball_or_wheel_call_load_sprite_struct
                lea     (object_intestinal_wheel).l,a6
try_spawn_intestinal_ball_or_wheel_call_load_sprite_struct:  ; CODE XREF: try_spawn_intestinal_ball_or_wheel+38   j
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  INTESTINAL_SPAWN_X_OFFSET(a0),OBJ_X_OFFSET(a5)
                move.w  INTESTINAL_SPAWN_Y_OFFSET(a0),OBJ_Y_OFFSET(a5)
                move.b  INTESTINAL_SPAWN_FLIP_OFFSET(a0),OBJ_FLIP_X_OFFSET(a5)
                move.b  #PAL2_BALL_WHEEL,(palette2_index).l
locret_2597A6:                          ; CODE XREF: try_spawn_intestinal_ball_or_wheel+A   j
                                        ; try_spawn_intestinal_ball_or_wheel+1C   j ...
                rts
; End of function try_spawn_intestinal_ball_or_wheel
