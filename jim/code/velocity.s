apply_jim_velocity_and_drag:                             ; CODE XREF: andy_control_rocket+216   p
                tst.b   (is_jim_ropejumper).l
                bne.w   locret_246C3E
                tst.b   (is_chicken_boss_fight).l
                bne.w   apply_jim_velocity_and_drag_load_jim_delta_x_speed_into_d0_2
                move.w  (jim_delta_x_speed).l,d0
                tst.w   d0
                beq.w   apply_jim_velocity_and_drag_load_jim_y_speed_into_d0
                bmi.s   apply_jim_velocity_and_drag_test_camera_disable_value
                cmpi.w  #JIM_DRAG_X,d0 ; '('
                bcs.s   apply_jim_velocity_and_drag_clear_jim_delta_x_speed
                tst.b   (is_wall_right).l
                bne.s   apply_jim_velocity_and_drag_clear_jim_delta_x_speed
                tst.w   (camera_disable_value).l
                beq.s   apply_jim_velocity_and_drag_load_jim_delta_x_speed_into_d0
                cmpi.w  #JIM_MOVE_RIGHT_LIMIT_X,(jim_collider_x).l
                bcc.s   apply_jim_velocity_and_drag_sub_hex28_jim_delta_x_speed
apply_jim_velocity_and_drag_load_jim_delta_x_speed_into_d0:  ; CODE XREF: apply_jim_velocity_and_drag+36   j
                move.b  (jim_delta_x_speed).l,d0
                ext.w   d0
                add.w   d0,(jim_collider_x).l
apply_jim_velocity_and_drag_sub_hex28_jim_delta_x_speed:  ; CODE XREF: apply_jim_velocity_and_drag+40   j
                subi.w  #JIM_DRAG_X,(jim_delta_x_speed).l ; '('
                bra.s   apply_jim_velocity_and_drag_load_jim_y_speed_into_d0
; ---------------------------------------------------------------------------
apply_jim_velocity_and_drag_clear_jim_delta_x_speed:  ; CODE XREF: apply_jim_velocity_and_drag+26   j
                                        ; apply_jim_velocity_and_drag+2E   j ...
                clr.w   (jim_delta_x_speed).l
                bra.s   apply_jim_velocity_and_drag_load_jim_y_speed_into_d0
; ---------------------------------------------------------------------------
apply_jim_velocity_and_drag_test_camera_disable_value:  ; CODE XREF: apply_jim_velocity_and_drag+20   j
                tst.w   (camera_disable_value).l
                beq.s   apply_jim_velocity_and_drag_negate_d0
                cmpi.w  #JIM_MOVE_LEFT_LIMIT_X,(jim_collider_x).l
                bcs.s   apply_jim_velocity_and_drag_add_hex28_jim_delta_x_speed
apply_jim_velocity_and_drag_negate_d0:  ; CODE XREF: apply_jim_velocity_and_drag+68   j
                neg.w   d0
                cmpi.w  #JIM_DRAG_X,d0 ; '('
                bcs.s   apply_jim_velocity_and_drag_clear_jim_delta_x_speed
                tst.b   (is_wall_left).l
                bne.s   apply_jim_velocity_and_drag_clear_jim_delta_x_speed
                move.b  (jim_delta_x_speed).l,d0
                addq.b  #NEGATIVE_SPEED_BYTE_ADJUST,d0
                ext.w   d0
                add.w   d0,(jim_collider_x).l
apply_jim_velocity_and_drag_add_hex28_jim_delta_x_speed:  ; CODE XREF: apply_jim_velocity_and_drag+72   j
                addi.w  #JIM_DRAG_X,(jim_delta_x_speed).l ; '('
apply_jim_velocity_and_drag_load_jim_y_speed_into_d0:  ; CODE XREF: apply_jim_velocity_and_drag+1C   j
                                        ; apply_jim_velocity_and_drag+58   j ...
                move.w  (jim_y_speed).l,d0
                beq.w   locret_246C3E
                bmi.s   apply_jim_velocity_and_drag_negate_d0_2
                cmpi.w  #JIM_DRAG_Y,d0 ; '<'
                bcs.w   apply_jim_velocity_and_drag_clear_jim_y_speed
                move.b  (jim_y_speed).l,d0
                ext.w   d0
                add.w   d0,(jim_collider_y).l
                subi.w  #JIM_DRAG_Y,(jim_y_speed).l ; '<'
                bra.s   locret_246C3E
; ---------------------------------------------------------------------------
apply_jim_velocity_and_drag_negate_d0_2:  ; CODE XREF: apply_jim_velocity_and_drag+A6   j
                neg.w   d0
                cmpi.w  #JIM_DRAG_Y,d0 ; '<'
                bcs.s   apply_jim_velocity_and_drag_clear_jim_y_speed
                tst.b   (is_wall_up).l
                bne.s   apply_jim_velocity_and_drag_test_sound_fx_enable
                move.b  (jim_y_speed).l,d0
                addq.b  #NEGATIVE_SPEED_BYTE_ADJUST,d0
                ext.w   d0
                add.w   d0,(jim_collider_y).l
                addi.w  #JIM_DRAG_Y,(jim_y_speed).l ; '<'
                bra.s   locret_246C3E
; ---------------------------------------------------------------------------
apply_jim_velocity_and_drag_test_sound_fx_enable:  ; CODE XREF: apply_jim_velocity_and_drag+D6   j
                tst.b   (sound_fx_enable).l
                beq.s   apply_jim_velocity_and_drag_clear_is_jim_jumping
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_JIM_HIT).w                 ; Удар головой об потолок
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
apply_jim_velocity_and_drag_clear_is_jim_jumping:  ; CODE XREF: apply_jim_velocity_and_drag+F8   j
                clr.b   (is_jim_jumping).l
                bsr.w   scmd_0E_jim_default_anim
                move.l  a2,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
apply_jim_velocity_and_drag_clear_jim_y_speed:  ; CODE XREF: apply_jim_velocity_and_drag+AC   j
                                        ; apply_jim_velocity_and_drag+CE   j
                clr.w   (jim_y_speed).l
                st      (is_jump_apex_reached).l
locret_246C3E:                          ; CODE XREF: apply_jim_velocity_and_drag+6   j
                                        ; apply_jim_velocity_and_drag+A2   j ...
                rts
; ---------------------------------------------------------------------------
apply_jim_velocity_and_drag_load_jim_delta_x_speed_into_d0_2:  ; CODE XREF: apply_jim_velocity_and_drag+10   j
                move.w  (jim_delta_x_speed).l,d0
                tst.w   d0
                beq.w   apply_jim_velocity_and_drag_load_jim_y_speed_into_d0_2
                bmi.s   apply_jim_velocity_and_drag_compare_jim_x_with_hex94
                cmpi.w  #JIM_DRAG_X,d0 ; '('
                bcs.s   apply_jim_velocity_and_drag_clear_jim_delta_x_speed_2
                cmpi.w  #CHICKEN_ARENA_END_X,(jim_x).l
                bcc.s   apply_jim_velocity_and_drag_sub_hex28_jim_delta_x_speed_2
                move.b  (jim_delta_x_speed).l,d0
                ext.w   d0
                add.w   d0,(jim_collider_x).l
apply_jim_velocity_and_drag_sub_hex28_jim_delta_x_speed_2:  ; CODE XREF: apply_jim_velocity_and_drag+154   j
                subi.w  #JIM_DRAG_X,(jim_delta_x_speed).l ; '('
                bra.s   apply_jim_velocity_and_drag_load_jim_y_speed_into_d0_2
; ---------------------------------------------------------------------------
apply_jim_velocity_and_drag_clear_jim_delta_x_speed_2:  ; CODE XREF: apply_jim_velocity_and_drag+14A   j
                                        ; apply_jim_velocity_and_drag+186   j
                clr.w   (jim_delta_x_speed).l
                bra.s   apply_jim_velocity_and_drag_load_jim_y_speed_into_d0_2
; ---------------------------------------------------------------------------
apply_jim_velocity_and_drag_compare_jim_x_with_hex94:  ; CODE XREF: apply_jim_velocity_and_drag+144   j
                cmpi.w  #CHICKEN_ARENA_MIN_X,(jim_x).l
                bcs.s   apply_jim_velocity_and_drag_add_hex28_jim_delta_x_speed_2
                neg.w   d0
                cmpi.w  #JIM_DRAG_X,d0 ; '('
                bcs.s   apply_jim_velocity_and_drag_clear_jim_delta_x_speed_2
                move.b  (jim_delta_x_speed).l,d0
                addq.b  #NEGATIVE_SPEED_BYTE_ADJUST,d0
                ext.w   d0
                add.w   d0,(jim_collider_x).l
apply_jim_velocity_and_drag_add_hex28_jim_delta_x_speed_2:  ; CODE XREF: apply_jim_velocity_and_drag+17E   j
                addi.w  #JIM_DRAG_X,(jim_delta_x_speed).l ; '('
apply_jim_velocity_and_drag_load_jim_y_speed_into_d0_2:  ; CODE XREF: apply_jim_velocity_and_drag+140   j
                                        ; apply_jim_velocity_and_drag+16C   j ...
                move.w  (jim_y_speed).l,d0
                beq.w   locret_246D10
                bmi.s   apply_jim_velocity_and_drag_compare_jim_collider_y_with_hex120
                cmpi.w  #CHICKEN_JIM_MAX_Y,(jim_collider_y).l
                bcc.s   apply_jim_velocity_and_drag_sub_hex3c_jim_y_speed
                cmpi.w  #JIM_DRAG_Y,d0 ; '<'
                bcs.w   apply_jim_velocity_and_drag_clear_jim_y_speed_2
                move.b  (jim_y_speed).l,d0
                ext.w   d0
                add.w   d0,(jim_collider_y).l
apply_jim_velocity_and_drag_sub_hex3c_jim_y_speed:  ; CODE XREF: apply_jim_velocity_and_drag+1B4   j
                subi.w  #JIM_DRAG_Y,(jim_y_speed).l ; '<'
                bra.s   locret_246D10
; ---------------------------------------------------------------------------
apply_jim_velocity_and_drag_compare_jim_collider_y_with_hex120:  ; CODE XREF: apply_jim_velocity_and_drag+1AA   j
                cmpi.w  #CHICKEN_JIM_MIN_Y,(jim_collider_y).l
                bcs.s   apply_jim_velocity_and_drag_add_hex3c_jim_y_speed
                neg.w   d0
                cmpi.w  #JIM_DRAG_Y,d0 ; '<'
                bcs.s   apply_jim_velocity_and_drag_clear_jim_y_speed_2
                move.b  (jim_y_speed).l,d0
                addq.b  #NEGATIVE_SPEED_BYTE_ADJUST,d0
                ext.w   d0
                add.w   d0,(jim_collider_y).l
apply_jim_velocity_and_drag_add_hex3c_jim_y_speed:  ; CODE XREF: apply_jim_velocity_and_drag+1DE   j
                addi.w  #JIM_DRAG_Y,(jim_y_speed).l ; '<'
                bra.s   locret_246D10
; ---------------------------------------------------------------------------
apply_jim_velocity_and_drag_clear_jim_y_speed_2:  ; CODE XREF: apply_jim_velocity_and_drag+1BA   j
                                        ; apply_jim_velocity_and_drag+1E6   j
                clr.w   (jim_y_speed).l
locret_246D10:                          ; CODE XREF: apply_jim_velocity_and_drag+1A6   j
                                        ; apply_jim_velocity_and_drag+1D4   j ...
                rts
; End of function apply_jim_velocity_and_drag
