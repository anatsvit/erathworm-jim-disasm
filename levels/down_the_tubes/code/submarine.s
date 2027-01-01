collision_with_submarine:                             ; DATA XREF: ROM:000036E4   o
                move.b  OBJ_FLAGS_OFFSET(a1),d0
                btst    #OBJ_FLAG_BIT_INTERACTION,d0
                beq.w   collision_with_diamond_set_skip_platform_landing
                move.b  OBJ_DELTA_Y_OFFSET(a1),d7
                ext.w   d7
                add.w   d7,(jim_collider_y).l
                move.b  OBJ_DELTA_X_OFFSET(a1),d7
                ext.w   d7
                add.w   d7,(jim_collider_x).l
                move.w  OBJ_X_OFFSET(a1),d7
                sub.w   (camera_x).l,d7
                move.w  d7,(jim_collider_x).l
                move.w  (jim_collider_y).l,d7
                move.w  OBJ_Y_OFFSET(a1),d5
                sub.w   (camera_y).l,d5
                addq.w  #SUB_JIM_COLLIDER_Y,d5
                move.w  d5,d6
                cmp.w   d7,d5
                beq.s   collision_with_submarine_compare_jim_state_with_4
                sub.w   d7,d5
                cmpi.w  #$20,d5 ; ' '
                move.w  d6,(jim_collider_y).l
collision_with_submarine_compare_jim_state_with_4:  ; CODE XREF: collision_with_submarine+4A   j
                cmpi.b  #JIM_STATE_IDLE,(jim_state).l
                beq.s   collision_with_submarine_test_submarine_hud_spawned
                move.l  #anim_jim_idle,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                move.b  #JIM_STATE_IDLE,(jim_state).l
collision_with_submarine_test_submarine_hud_spawned:  ; CODE XREF: collision_with_submarine+60   j
                tst.b   (submarine_hud_spawned).l
                bne.s   collision_with_submarine_test_submarine_air_seconds_left
                jsr     (find_free_obj_slot_ad06).l
                bne.s   collision_with_submarine_test_submarine_air_seconds_left
                lea     (obj_submarine_air_digit).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.l  #update_submarine_air_tens,OBJ_UPDATE_PROC_OFFSET(a5)
                move.w  #SUB_AIR_TENS_X,OBJ_X_OFFSET(a5)
                move.w  #SUB_AIR_DIGITS_Y,OBJ_Y_OFFSET(a5)
                jsr     (find_free_obj_slot_ad06).l
                bne.s   collision_with_submarine_test_submarine_air_seconds_left
                lea     (obj_submarine_air_digit).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.l  #update_submarine_air_units,OBJ_UPDATE_PROC_OFFSET(a5)
                move.w  #SUB_AIR_UNITS_X,OBJ_X_OFFSET(a5)
                move.w  #SUB_AIR_DIGITS_Y,OBJ_Y_OFFSET(a5)
                st      (submarine_hud_spawned).l
collision_with_submarine_test_submarine_air_seconds_left:  ; CODE XREF: collision_with_submarine+80   j
                                        ; collision_with_submarine+88   j ...
                tst.w   (submarine_air_seconds_left).l
                beq.s   collision_with_submarine_load_frame_counter_into_d7
                subq.b  #TIMER_COUNTDOWN_STEP,(submarine_air_tick_timer).l
                bne.s   collision_with_submarine_load_frame_counter_into_d7
                move.b  #SUBMARINE_AIR_TICK_PERIOD,(submarine_air_tick_timer).l ; 'A'
                tst.b   (cheat_mode).l
                bne.s   collision_with_submarine_load_frame_counter_into_d7
                subq.w  #SUB_AIR_SECOND_STEP,(submarine_air_seconds_left).l
                bne.s   collision_with_submarine_load_frame_counter_into_d7
                move.l  #anim_submarine_death,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
collision_with_submarine_load_frame_counter_into_d7:  ; CODE XREF: collision_with_submarine+DE   j
                                        ; collision_with_submarine+E6   j ...
                move.b  (frame_counter).l,d7
                andi.b  #SUB_SOUND_FRAME_MASK,d7
                bne.s   collision_with_submarine_test_is_jim_move_left
                tst.b   (sound_fx_enable).l
                beq.s   collision_with_submarine_test_is_jim_move_left
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_UFO).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
collision_with_submarine_test_is_jim_move_left:  ; CODE XREF: collision_with_submarine+116   j
                                        ; collision_with_submarine+11E   j
                tst.b   (is_jim_move_left).l
                beq.s   collision_with_submarine_test_is_jim_move_right
                addq.b  #SUB_TURBINE_ANGLE_STEP,(submarine_turbines_angle).l
                andi.b  #SUB_TURBINE_MASK,(submarine_turbines_angle).l ; '?'
                bra.s   collision_with_submarine_call_submarine_hide_air
; ---------------------------------------------------------------------------
collision_with_submarine_test_is_jim_move_right:  ; CODE XREF: collision_with_submarine+140   j
                tst.b   (is_jim_move_right).l
                beq.s   collision_with_submarine_call_submarine_hide_air
                subq.b  #SUB_TURBINE_ANGLE_STEP,(submarine_turbines_angle).l
                andi.b  #SUB_TURBINE_MASK,(submarine_turbines_angle).l ; '?'
collision_with_submarine_call_submarine_hide_air:  ; CODE XREF: collision_with_submarine+150   j
                                        ; collision_with_submarine+158   j
                jsr     (submarine_hide_air).l
                jsr     is_whip_pressed(pc)
                beq.s   collision_with_submarine_call_submarine_show_air
                jsr     is_fire_pressed(pc)
                beq.s   collision_with_submarine_call_submarine_show_air
                jsr     is_jump_pressed(pc)
                bne.w   collision_with_submarine_test_hex18_a1_mem
collision_with_submarine_call_submarine_show_air:  ; CODE XREF: collision_with_submarine+172   j
                                        ; collision_with_submarine+178   j
                jsr     (submarine_show_air).l
                clr.w   d7
                move.b  (submarine_turbines_angle).l,d7
                lsr.w   #SUB_TURBINE_ANGLE_SHIFT,d7
                add.w   d7,d7
                add.w   d7,d7
                movem.l a0/a6,-(sp)
                lea     (dword_253686).l,a0
                move.w  (a0,d7.w),d6
                add.w   OBJ_SPEED_X_OFFSET(a1),d6
                bpl.s   collision_with_submarine_compare_d6_with_hex300
                neg.w   d6
                cmpi.w  #SUB_SPEED_LIMIT_EXCL,d6
                bcc.s   collision_with_submarine_load_2_a0_d7_mem_into_d6
                neg.w   d6
                move.w  d6,OBJ_SPEED_X_OFFSET(a1)
                bra.s   collision_with_submarine_load_2_a0_d7_mem_into_d6
; ---------------------------------------------------------------------------
collision_with_submarine_compare_d6_with_hex300:  ; CODE XREF: collision_with_submarine+1A8   j
                cmpi.w  #SUB_SPEED_LIMIT_EXCL,d6
                bcc.s   collision_with_submarine_load_2_a0_d7_mem_into_d6
                move.w  d6,OBJ_SPEED_X_OFFSET(a1)
collision_with_submarine_load_2_a0_d7_mem_into_d6:  ; CODE XREF: collision_with_submarine+1B0   j
                                        ; collision_with_submarine+1B8   j ...
                move.w  SUB_THRUST_Y_OFFSET(a0,d7.w),d6
                add.w   OBJ_SPEED_Y_OFFSET(a1),d6
                bpl.s   collision_with_submarine_compare_d6_with_hex300_2
                neg.w   d6
                cmpi.w  #SUB_SPEED_LIMIT_EXCL,d6
                bcc.s   collision_with_submarine_restore_registers
                neg.w   d6
                move.w  d6,OBJ_SPEED_Y_OFFSET(a1)
                bra.s   collision_with_submarine_restore_registers
; ---------------------------------------------------------------------------
collision_with_submarine_compare_d6_with_hex300_2:  ; CODE XREF: collision_with_submarine+1CC   j
                cmpi.w  #SUB_SPEED_LIMIT_EXCL,d6
                bcc.s   collision_with_submarine_restore_registers
                move.w  d6,OBJ_SPEED_Y_OFFSET(a1)
collision_with_submarine_restore_registers:  ; CODE XREF: collision_with_submarine+1D4   j
                                        ; collision_with_submarine+1DC   j ...
                movem.l (sp)+,a0/a6
collision_with_submarine_test_hex18_a1_mem:  ; CODE XREF: collision_with_submarine+17E   j
                tst.w   OBJ_SPEED_X_OFFSET(a1)
                beq.s   collision_with_submarine_test_hex1a_a1_mem
                tst.b   (is_wall_left).l
                beq.s   collision_with_submarine_test_is_wall_right
                tst.w   OBJ_SPEED_X_OFFSET(a1)
                bpl.s   collision_with_submarine_test_is_wall_right
                neg.w   OBJ_SPEED_X_OFFSET(a1)
                move.b  OBJ_SPEED_X_OFFSET(a1),d6
                jsr     (advance_submarine_damage_anim).l
collision_with_submarine_test_is_wall_right:  ; CODE XREF: collision_with_submarine+1F8   j
                                        ; collision_with_submarine+1FE   j
                tst.b   (is_wall_right).l
                beq.s   collision_with_submarine_test_hex1a_a1_mem
                tst.w   OBJ_SPEED_X_OFFSET(a1)
                bmi.s   collision_with_submarine_test_hex1a_a1_mem
                move.b  OBJ_SPEED_X_OFFSET(a1),d6
                neg.w   OBJ_SPEED_X_OFFSET(a1)
                jsr     (advance_submarine_damage_anim).l
collision_with_submarine_test_hex1a_a1_mem:  ; CODE XREF: collision_with_submarine+1F0   j
                                        ; collision_with_submarine+214   j ...
                tst.w   OBJ_SPEED_Y_OFFSET(a1)
                beq.s   collision_with_submarine_call_submarine_update_turbines
                tst.b   (is_wall_up).l
                beq.s   collision_with_submarine_test_is_wall_down
                tst.w   OBJ_SPEED_Y_OFFSET(a1)
                bpl.s   collision_with_submarine_test_is_wall_down
                neg.w   OBJ_SPEED_Y_OFFSET(a1)
                move.b  OBJ_SPEED_Y_OFFSET(a1),d6
                jsr     (advance_submarine_damage_anim).l
collision_with_submarine_test_is_wall_down:  ; CODE XREF: collision_with_submarine+236   j
                                        ; collision_with_submarine+23C   j
                tst.b   (is_wall_down).l
                beq.s   collision_with_submarine_call_submarine_update_turbines
                tst.w   OBJ_SPEED_Y_OFFSET(a1)
                bmi.s   collision_with_submarine_call_submarine_update_turbines
                move.b  OBJ_SPEED_Y_OFFSET(a1),d6
                neg.w   OBJ_SPEED_Y_OFFSET(a1)
                jsr     (advance_submarine_damage_anim).l
collision_with_submarine_call_submarine_update_turbines:  ; CODE XREF: collision_with_submarine+22E   j
                                        ; collision_with_submarine+252   j ...
                bsr.w   submarine_update_turbines
                rts
; End of function collision_with_submarine


submarine_update_turbines:                             ; CODE XREF: spawn_submarine+11A   p
                                        ; collision_with_submarine:collision_with_submarine_call_submarine_update_turbines   p
                clr.w   d7
                move.b  (submarine_turbines_angle).l,d7
                add.w   d7,d7
                add.w   d7,d7
                movem.l d6/a2-a3,-(sp)
                lea     (submarine_turbine_anims).l,a2
                move.l  (a2,d7.w),d6
                movea.l (submarine_turbine_left_ptr).l,a3
                move.l  d6,OBJ_ANIM_PTR_OFFSET(a3)
                move.w  OBJ_X_OFFSET(a1),d7
                addi.w  #SUB_LEFT_X,d7
                move.w  d7,OBJ_X_OFFSET(a3)
                move.w  OBJ_Y_OFFSET(a1),d7
                addi.w  #SUB_PART_Y,d7
                move.w  d7,OBJ_Y_OFFSET(a3)
                movea.l (submarine_turbine_right_ptr).l,a3
                move.l  d6,OBJ_ANIM_PTR_OFFSET(a3)
                move.w  OBJ_X_OFFSET(a1),d7
                addi.w  #SUB_RIGHT_X,d7 ; '*'
                move.w  d7,OBJ_X_OFFSET(a3)
                move.w  OBJ_Y_OFFSET(a1),d7
                addi.w  #SUB_PART_Y,d7
                move.w  d7,OBJ_Y_OFFSET(a3)
                movem.l (sp)+,d6/a2-a3
                rts
; End of function submarine_update_turbines


submarine_show_air:                             ; CODE XREF: spawn_submarine+11E   p
                                        ; collision_with_submarine:collision_with_submarine_call_submarine_show_air   p
                clr.w   d7
                move.b  (submarine_turbines_angle).l,d7
                cmp.b   (submarine_turbines_angle_prev).l,d7
                beq.s   submarine_show_air_push_a3
                move.b  d7,(submarine_turbines_angle_prev).l
                add.w   d7,d7
                add.w   d7,d7
                movem.l d6/a2-a3,-(sp)
                lea     (submarine_air_anims).l,a2
                move.l  (a2,d7.w),d6
                movea.l (submarine_air_left_ptr).l,a3
                move.l  d6,OBJ_ANIM_PTR_OFFSET(a3)
                bclr    #OBJ_DRAW_BIT_HIDDEN,OBJ_DRAW_FLAGS_OFFSET(a3)
                movea.l (submarine_air_right_ptr).l,a3
                move.l  d6,OBJ_ANIM_PTR_OFFSET(a3)
                bclr    #OBJ_DRAW_BIT_HIDDEN,OBJ_DRAW_FLAGS_OFFSET(a3)
                movem.l (sp)+,d6/a2-a3
                rts
; ---------------------------------------------------------------------------
submarine_show_air_push_a3:             ; CODE XREF: submarine_show_air+E   j
                move.l  a3,-(sp)
                movea.l (submarine_air_left_ptr).l,a3
                bclr    #OBJ_DRAW_BIT_HIDDEN,OBJ_DRAW_FLAGS_OFFSET(a3)
                movea.l (submarine_air_right_ptr).l,a3
                bclr    #OBJ_DRAW_BIT_HIDDEN,OBJ_DRAW_FLAGS_OFFSET(a3)
                movea.l (sp)+,a3
                rts
; End of function submarine_show_air


submarine_hide_air:                             ; CODE XREF: collision_with_submarine:collision_with_submarine_call_submarine_hide_air   p
                move.l  a3,-(sp)
                movea.l (submarine_air_left_ptr).l,a3
                bset    #OBJ_DRAW_BIT_HIDDEN,OBJ_DRAW_FLAGS_OFFSET(a3)
                move.w  OBJ_X_OFFSET(a1),d7
                addi.w  #SUB_LEFT_X,d7
                move.w  d7,OBJ_X_OFFSET(a3)
                move.w  OBJ_Y_OFFSET(a1),d7
                addi.w  #SUB_PART_Y,d7
                move.w  d7,OBJ_Y_OFFSET(a3)
                movea.l (submarine_air_right_ptr).l,a3
                bset    #OBJ_DRAW_BIT_HIDDEN,OBJ_DRAW_FLAGS_OFFSET(a3)
                move.w  OBJ_X_OFFSET(a1),d7
                addi.w  #SUB_RIGHT_X,d7 ; '*'
                move.w  d7,OBJ_X_OFFSET(a3)
                move.w  OBJ_Y_OFFSET(a1),d7
                addi.w  #SUB_PART_Y,d7
                move.w  d7,OBJ_Y_OFFSET(a3)
                movea.l (sp)+,a3
                rts
; End of function submarine_hide_air
