chuck_boss_magnet:                             ; DATA XREF: ROM:object_magnet   o
                cmpi.b  #MAGNET_STATE_DISABLED,(magnet_move_state).l
                beq.w   locret_256366
                move.w  OBJ_X_OFFSET(a1),d7
                tst.b   (magnet_cargo_type).l
                bne.s   chuck_boss_magnet_compare_magnet_cargo_type_with_1
                cmpi.w  #MAGNET_RIGHT_X,d7
                bcc.s   chuck_boss_magnet_call_find_free_obj_slot_ad06
                addq.w  #MAGNET_STEP_X,OBJ_X_OFFSET(a1)
                move.b  #MAGNET_STATE_RIGHT,(magnet_move_state).l
                rts
; ---------------------------------------------------------------------------
chuck_boss_magnet_call_find_free_obj_slot_ad06:  ; CODE XREF: chuck_boss_magnet+1C   j
                jsr     (find_free_obj_slot_ad06).l
                bne.s   locret_256366
                tst.b   (magnet_box_spawned).l
                beq.s   chuck_boss_magnet_address_of_object_magnet_box
                lea     (object_magnet_saxophone).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  OBJ_X_OFFSET(a1),OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a1),d7
                addi.w  #MAGNET_CARGO_Y_OFFSET,d7 ; ' '
                move.w  d7,OBJ_Y_OFFSET(a5)
                move.b  #MAGNET_CARGO_SAX,(magnet_cargo_type).l
                rts
; ---------------------------------------------------------------------------
chuck_boss_magnet_address_of_object_magnet_box:  ; CODE XREF: chuck_boss_magnet+3A   j
                lea     (object_magnet_box).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  OBJ_X_OFFSET(a1),OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a1),d7
                addi.w  #MAGNET_CARGO_Y_OFFSET,d7 ; ' '
                move.w  d7,OBJ_Y_OFFSET(a5)
                st      (magnet_box_spawned).l
                move.b  #MAGNET_CARGO_BOX,(magnet_cargo_type).l
locret_256366:                          ; CODE XREF: chuck_boss_magnet+8   j
                                        ; chuck_boss_magnet+32   j
                rts
; ---------------------------------------------------------------------------
chuck_boss_magnet_compare_magnet_cargo_type_with_1:  ; CODE XREF: chuck_boss_magnet+16   j
                cmpi.b  #MAGNET_CARGO_BOX,(magnet_cargo_type).l
                bne.s   chuck_boss_magnet_load_jim_x_into_d6
                cmpi.w  #MAGNET_LEFT_X,d7
                bcs.s   chuck_boss_magnet_set_magnet_move_state_to_0
                subq.w  #MAGNET_STEP_X,OBJ_X_OFFSET(a1)
                move.b  #MAGNET_STATE_LEFT,(magnet_move_state).l
                rts
; ---------------------------------------------------------------------------
chuck_boss_magnet_load_jim_x_into_d6:   ; CODE XREF: chuck_boss_magnet+9A   j
                move.w  (jim_x).l,d6
                subq.w  #MAGNET_TARGET_HALF_WIDTH,d6
                cmp.w   d6,d7
                bcs.s   chuck_boss_magnet_compare_d7_with_hex1640
                addi.w  #MAGNET_TARGET_WIDTH,d6
                cmp.w   d6,d7
                bcs.s   chuck_boss_magnet_set_magnet_move_state_to_0
                cmpi.w  #MAGNET_LEFT_X,d7
                bcs.s   locret_2563CA
                subq.w  #MAGNET_STEP_X,OBJ_X_OFFSET(a1)
                move.b  #MAGNET_STATE_LEFT,(magnet_move_state).l
                rts
; ---------------------------------------------------------------------------
chuck_boss_magnet_compare_d7_with_hex1640:  ; CODE XREF: chuck_boss_magnet+BA   j
                cmpi.w  #MAGNET_RIGHT_X,d7
                bcc.s   locret_2563CA
                addq.w  #MAGNET_STEP_X,OBJ_X_OFFSET(a1)
                move.b  #MAGNET_STATE_RIGHT,(magnet_move_state).l
                rts
; ---------------------------------------------------------------------------
chuck_boss_magnet_set_magnet_move_state_to_0:  ; CODE XREF: chuck_boss_magnet+A0   j
                                        ; chuck_boss_magnet+C2   j
                move.b  #MAGNET_STATE_STOP,(magnet_move_state).l
locret_2563CA:                          ; CODE XREF: chuck_boss_magnet+C8   j
                                        ; chuck_boss_magnet+DC   j
                rts
; End of function chuck_boss_magnet


update_falling_magnet_box:                             ; DATA XREF: box_on_magnet+6A   o
                cmpi.w  #MAGNET_BOX_FALL_Y,OBJ_Y_OFFSET(a1)
                bcs.s   locret_2563E2
                move.b  #OBJ_GRAVITY_MASK,OBJ_FLAGS_OFFSET(a1) ; '@'
                bclr    #OBJ_BEHAVIOR_BIT_KEEP_OFFSCREEN,OBJ_BEHAVIOR_OFFSET(a1)
                rts
; ---------------------------------------------------------------------------
locret_2563E2:                          ; CODE XREF: update_falling_magnet_box+6   j
                rts
; End of function update_falling_magnet_box


box_on_magnet:                             ; DATA XREF: ROM:object_magnet_box   o
                cmpi.b  #MAGNET_STATE_DISABLED,(magnet_move_state).l
                beq.s   locret_25645C
                move.w  OBJ_X_OFFSET(a1),d7
                cmpi.b  #MAGNET_CARGO_BOX,(magnet_cargo_type).l
                bne.s   box_on_magnet_load_jim_x_into_d6
                cmpi.w  #MAGNET_BOX_DROP_X,d7
                bcs.s   box_on_magnet_clear_magnet_cargo_type
                subq.w  #MAGNET_STEP_X,OBJ_X_OFFSET(a1)
                move.b  #MAGNET_STATE_LEFT,(magnet_move_state).l
                rts
; ---------------------------------------------------------------------------
box_on_magnet_load_jim_x_into_d6:       ; CODE XREF: box_on_magnet+16   j
                move.w  (jim_x).l,d6
                subq.w  #MAGNET_TARGET_HALF_WIDTH,d6
                cmp.w   d6,d7
                bcs.s   box_on_magnet_compare_d7_with_hex1640
                addi.w  #MAGNET_TARGET_WIDTH,d6
                cmp.w   d6,d7
                bcs.s   box_on_magnet_clear_magnet_cargo_type
                cmpi.w  #MAGNET_LEFT_X,d7
                bcs.s   locret_25645C
                subq.w  #MAGNET_STEP_X,OBJ_X_OFFSET(a1)
                rts
; ---------------------------------------------------------------------------
box_on_magnet_compare_d7_with_hex1640:  ; CODE XREF: box_on_magnet+36   j
                cmpi.w  #MAGNET_RIGHT_X,d7
                bcc.s   locret_25645C
                addq.w  #MAGNET_STEP_X,OBJ_X_OFFSET(a1)
                rts
; ---------------------------------------------------------------------------
box_on_magnet_clear_magnet_cargo_type:  ; CODE XREF: box_on_magnet+1C   j
                                        ; box_on_magnet+3E   j
                clr.b   (magnet_cargo_type).l
                move.l  #box_fall_script,OBJ_MOVE_PTR_OFFSET(a1)
                clr.b   OBJ_MOVE_DELAY_OFFSET(a1)
                move.l  #update_falling_magnet_box,OBJ_UPDATE_PROC_OFFSET(a1)
                jsr     (obj_enable_ground_stop).l
locret_25645C:                          ; CODE XREF: box_on_magnet+8   j
                                        ; box_on_magnet+44   j ...
                rts
; End of function box_on_magnet


saxophone_on_magnet:                             ; DATA XREF: ROM:object_magnet_saxophone   o
                cmpi.b  #MAGNET_STATE_DISABLED,(magnet_move_state).l
                beq.s   magnet_saxophone_return
                move.w  OBJ_X_OFFSET(a1),d7
                cmpi.b  #MAGNET_CARGO_BOX,(magnet_cargo_type).l
                bne.s   magnet_saxophone_check_jim_x
                cmpi.w  #MAGNET_LEFT_X,d7
                bcs.s   release_magnet_saxophone
                subq.w  #MAGNET_STEP_X,OBJ_X_OFFSET(a1)
                move.b  #MAGNET_STATE_LEFT,(magnet_move_state).l
                rts
; ---------------------------------------------------------------------------
magnet_saxophone_check_jim_x:                             ; CODE XREF: saxophone_on_magnet+16   j
                move.w  (jim_x).l,d6
                subq.w  #MAGNET_TARGET_HALF_WIDTH,d6
                cmp.w   d6,d7
                bcs.s   magnet_saxophone_check_limit
                addi.w  #MAGNET_TARGET_WIDTH,d6
                cmp.w   d6,d7
                bcs.s   release_magnet_saxophone
                cmpi.w  #MAGNET_LEFT_X,d7
                bcs.s   magnet_saxophone_return
                subq.w  #MAGNET_STEP_X,OBJ_X_OFFSET(a1)
                rts
; ---------------------------------------------------------------------------
magnet_saxophone_check_limit:                             ; CODE XREF: saxophone_on_magnet+36   j
                cmpi.w  #MAGNET_RIGHT_X,d7
                bcc.s   magnet_saxophone_return
                addq.w  #MAGNET_STEP_X,OBJ_X_OFFSET(a1)
                rts
; ---------------------------------------------------------------------------
release_magnet_saxophone:                             ; CODE XREF: saxophone_on_magnet+1C   j
                                        ; saxophone_on_magnet+3E   j
                clr.b   (magnet_cargo_type).l
                move.l  #saxophone_fall_script,OBJ_MOVE_PTR_OFFSET(a1)
                clr.b   OBJ_MOVE_DELAY_OFFSET(a1)
                clr.l   OBJ_UPDATE_PROC_OFFSET(a1)
                jsr     (obj_enable_ground_stop).l
magnet_saxophone_return:                          ; CODE XREF: saxophone_on_magnet+8   j
                                        ; saxophone_on_magnet+44   j ...
                rts
; End of function saxophone_on_magnet
