; На уровне Snot a problem
ropejump_control:                       ; DATA XREF: ROM:object_ropejump   o
                jsr     (ropejump_apply_velocity_and_drag).l
                jsr     (ropejump_check_fall_death).l
                tst.b   (is_jim_blocked_by_enemy).l
                bne.s   locret_2572C2
                tst.b   (snot_level_intro_delay).l
                bne.s   locret_2572C2
                tst.w   (snot_bump_cooldown).l
                bne.s   ropejump_control_call_ropejump_check_wall_collisions
                jsr     (ropejump_handle_horizontal_input).l
                jsr     (ropejump_adjust_vertical_position).l
ropejump_control_call_ropejump_check_wall_collisions:  ; CODE XREF: ropejump_control+22   j
                jsr     (ropejump_check_wall_collisions).l
                jsr     (ropejump_handle_swing_button).l
                jsr     (ropejump_update_swing).l
locret_2572C2:                          ; CODE XREF: ropejump_control+12   j
                                        ; ropejump_control+1A   j
                rts
; End of function ropejump_control


ropejump_adjust_vertical_position:                             ; CODE XREF: ropejump_control+2A   p
                tst.b   (jim_ropejumper_obj_delta_y).l
                beq.w   locret_25731E
                tst.b   (is_jim_upping).l
                beq.w   ropejump_adjust_vertical_position_test_is_jim_downing
                cmpi.w  #$140,(camera_anchor_y).l
                cmpi.w  #ROPEJUMP_ANCHOR_MIN_Y,(camera_anchor_y).l
                beq.w   ropejump_adjust_vertical_position_test_is_jim_downing
                subq.w  #ROPEJUMP_VERTICAL_STEP,(camera_anchor_y).l
                subq.w  #ROPEJUMP_VERTICAL_STEP,(jim_collider_y).l
                bra.w   locret_25731E
; ---------------------------------------------------------------------------
ropejump_adjust_vertical_position_test_is_jim_downing:  ; CODE XREF: ropejump_adjust_vertical_position+10   j
                                        ; ropejump_adjust_vertical_position+24   j
                tst.b   (is_jim_downing).l
                beq.w   locret_25731E
                cmpi.w  #ROPEJUMP_ANCHOR_MAX_Y,(camera_anchor_y).l
                beq.w   locret_25731E
                addq.w  #ROPEJUMP_VERTICAL_STEP,(camera_anchor_y).l
                addq.w  #ROPEJUMP_VERTICAL_STEP,(jim_collider_y).l
locret_25731E:                          ; CODE XREF: ropejump_adjust_vertical_position+6   j
                                        ; ropejump_adjust_vertical_position+34   j ...
                rts
; End of function ropejump_adjust_vertical_position


ropejump_check_fall_death:                             ; CODE XREF: ropejump_control+6   p
                                        ; check_fall_death_if_ropejumping+8   p
                                        ; DATA XREF: ...
                move.w  OBJ_Y_OFFSET(a1),d7
                cmpi.w  #BUNGEE_FALL_LIMIT_Y,d7
                bcs.w   locret_25734C
                clr.b   (a1)
                jsr     (free_obj_vram_a1).l
                movea.l a1,a5
                lea     (object_bungee_splash).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.b  #BUNGEE_SPLASH_DEATH_TIMER,(jim_dead_enable).l ; 'x'
                rts
; ---------------------------------------------------------------------------
locret_25734C:                          ; CODE XREF: ropejump_check_fall_death+8   j
                rts
; End of function ropejump_check_fall_death


ropejump_handle_swing_button:                             ; CODE XREF: ropejump_control+36   p
                jsr     (is_whip_pressed).l
                beq.s   ropejump_handle_swing_button_test_ropejump_button_latch
                jsr     (is_fire_pressed).l
                beq.s   ropejump_handle_swing_button_test_ropejump_button_latch
                jsr     (is_jump_pressed).l
                beq.s   ropejump_handle_swing_button_test_ropejump_button_latch
                clr.b   (ropejump_button_latch).l
                rts
; ---------------------------------------------------------------------------
ropejump_handle_swing_button_test_ropejump_button_latch:  ; CODE XREF: ropejump_handle_swing_button+6   j
                                        ; ropejump_handle_swing_button+E   j ...
                tst.b   (ropejump_button_latch).l
                bne.w   locret_25738E
                st      (ropejump_button_latch).l
                tst.w   (ropejump_swing_pos).l
                bpl.w   locret_25738E
                jsr     (ropejump_init_swing).l
locret_25738E:                          ; CODE XREF: ropejump_handle_swing_button+26   j
                                        ; ropejump_handle_swing_button+36   j
                rts
; End of function ropejump_handle_swing_button
