; Andy Asteroids, процедура уровня на кадр: продвижение по трассе (команды atr_*, сегменты andy_map) + плавная смена и бег палитры тоннеля
andy_level_update:                             ; DATA XREF: ROM:0025BFF0   o
                                        ; ROM:0025C030   o ...
                tst.b   (level_end_timer).l
                bne.w   andy_level_update_test_tunnel_pal_fade_timer
                move.w  (andy_track_subpos).l,d0
                add.b   (andy_flight_speed).l,d0
                move.w  d0,(andy_track_subpos).l
                cmpi.w  #ANDY_SEGMENT_LENGTH,d0
                bcs.w   andy_level_update_test_tunnel_pal_fade_timer
                subi.w  #ANDY_SEGMENT_LENGTH,(andy_track_subpos).l
                movea.l (andy_track_ptr).l,a0
andy_level_update_loop_load_a0_mem_into_d0:  ; CODE XREF: andy_level_update+3C   j
                                        ; andy_level_update+66   j ...
                move.w  (a0)+,d0
                cmpi.w  #ANDY_CMD_JUMP,d0
                bne.s   andy_level_update_compare_d0_with_2
                movea.w (a0),a0
                bra.s   andy_level_update_loop_load_a0_mem_into_d0
; ---------------------------------------------------------------------------
andy_level_update_compare_d0_with_2:    ; CODE XREF: andy_level_update+38   j
                cmpi.w  #ANDY_CMD_CALL,d0
                bne.s   andy_level_update_compare_d0_with_3
                move.w  (andy_track_stack_pos).l,d0
                move.l  a0,d1
                addq.l  #ANDY_TRACK_WORD_BYTES,d1
                lea     (andy_track_stack).l,a1
                move.l  d1,(a1,d0.w)
                addq.w  #ANDY_STACK_ENTRY_BYTES,d0
                move.w  d0,(andy_track_stack_pos).l
                move.l  a0,d1
                move.w  (a0),d1
                movea.l d1,a0
                bra.s   andy_level_update_loop_load_a0_mem_into_d0
; ---------------------------------------------------------------------------
andy_level_update_compare_d0_with_3:    ; CODE XREF: andy_level_update+42   j
                cmpi.w  #ANDY_CMD_RETURN,d0
                bne.s   andy_level_update_compare_d0_with_6
                move.w  (andy_track_stack_pos).l,d0
                subq.w  #ANDY_STACK_ENTRY_BYTES,d0
                lea     (andy_track_stack).l,a1
                movea.l (a1,d0.w),a0
                move.w  d0,(andy_track_stack_pos).l
                bra.s   andy_level_update_loop_load_a0_mem_into_d0
; ---------------------------------------------------------------------------
andy_level_update_compare_d0_with_6:    ; CODE XREF: andy_level_update+6C   j
                cmpi.w  #ANDY_CMD_PALETTE,d0
                bne.s   andy_level_update_compare_d0_with_8
                move.w  (a0)+,d0
                lsl.w   #CRAM_LINE_SHIFT,d0
                move.w  d0,(andy_tunnel_pal_target).l
                move.b  #ANDY_PALETTE_FADE_DURATION,(tunnel_pal_fade_timer).l
                bra.s   andy_level_update_loop_load_a0_mem_into_d0
; ---------------------------------------------------------------------------
andy_level_update_compare_d0_with_8:    ; CODE XREF: andy_level_update+8C   j
                cmpi.w  #ANDY_CMD_FINISH,d0
                bne.s   andy_level_update_compare_d0_with_9
                move.b  #LEVEL_END_ANDY_DELAY,(level_end_timer).l
                clr.b   (andy_asteroids_race_result).l
                move.w  (obj_01_tunnel_dist).l,d0
                bmi.s   andy_level_update_set_jim_move_script_ptr_to_andy_win_script
                cmpi.w  #ANDY_JIM_RACE_DIST,d0
                bcs.s   andy_level_update_set_jim_move_script_ptr_to_andy_win_script
                move.b  #ANDY_RESULT_WIN,(andy_asteroids_race_result).l
                cmpi.b  #ANDY_BUBBLE_BONUS_1,(bubble_count).l ; '2'
                bcs.s   andy_level_update_set_jim_move_script_ptr_to_andy_win_script
                addq.b  #ANDY_RESULT_BONUS_STEP,(andy_asteroids_race_result).l
                cmpi.b  #ANDY_BUBBLE_BONUS_2,(bubble_count).l ; '<'
                bcs.s   andy_level_update_set_jim_move_script_ptr_to_andy_win_script
                addq.b  #ANDY_RESULT_BONUS_STEP,(andy_asteroids_race_result).l
andy_level_update_set_jim_move_script_ptr_to_andy_win_script:  ; CODE XREF: andy_level_update+BC   j
                                        ; andy_level_update+C2   j ...
                move.l  #andy_win_script,(jim_move_script_ptr).l
                tst.b   (andy_asteroids_race_result).l
                bne.s   andy_level_update_clear_jim_obj_script_delay
                move.l  #andy_loss_script,(jim_move_script_ptr).l
andy_level_update_clear_jim_obj_script_delay:  ; CODE XREF: andy_level_update+FC   j
                clr.b   (jim_obj_script_delay).l
                rts
; ---------------------------------------------------------------------------
andy_level_update_compare_d0_with_9:    ; CODE XREF: andy_level_update+A6   j
                cmpi.w  #ANDY_CMD_RIVAL_EXIT,d0
                bne.s   andy_level_update_compare_d0_with_hexa
                clr.l   (obj_01_handler_ptr).l
                move.l  #andy_rival_exit,(obj_01_script_ptr).l
                bra.w   andy_level_update_loop_load_a0_mem_into_d0
; ---------------------------------------------------------------------------
andy_level_update_compare_d0_with_hexa:  ; CODE XREF: andy_level_update+114   j
                cmpi.w  #ANDY_CMD_PLANET,d0
                bne.s   andy_level_update_address_of_andy_map
                jsr     find_free_obj_slot_ad06(pc)
                bne.s   andy_level_update_restart_loop
                lea     (object_planet).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  #ANDY_PLANET_X,OBJ_X_OFFSET(a5)
                move.w  #ANDY_PLANET_Y,OBJ_Y_OFFSET(a5)
                move.l  a0,-(sp)
                lea     (andy_line2_palette).l,a0
                jsr     load_palette_line2(pc)
                movea.l (sp)+,a0
andy_level_update_restart_loop:         ; CODE XREF: andy_level_update+134   j
                bra.w   andy_level_update_loop_load_a0_mem_into_d0
; ---------------------------------------------------------------------------
andy_level_update_address_of_andy_map:  ; CODE XREF: andy_level_update+12E   j
                lea     (andy_map).l,a1
                adda.w  d0,a1
                addq.w  #ANDY_TRACK_SEGMENT_STEP,(andy_track_seg_passed).l
                jsr     (andy_parse_map_row).l
                move.l  a0,(andy_track_ptr).l
                move.w  (psycrow_path_buf_head).l,d0
                subq.w  #ANDY_PATH_ENTRY_BYTES,d0
                andi.w  #ANDY_PATH_WRAP_MASK,d0
                move.w  d0,(psycrow_path_buf_head).l
                lea     (psycrow_path_buf).l,a1
                move.w  (psycrow_path_angle).l,(a1,d0.w)
andy_level_update_test_tunnel_pal_fade_timer:  ; CODE XREF: andy_level_update+6   j
                                        ; andy_level_update+20   j
                tst.b   (tunnel_pal_fade_timer).l
                beq.s   andy_level_update_clear_d0
                subq.b  #TIMER_COUNTDOWN_STEP,(tunnel_pal_fade_timer).l
                clr.w   d0
                move.w  (andy_tunnel_pal_target).l,d0
                lea     (andy_tunnel_palettes).l,a0
                adda.w  d0,a0
                lea     (andy_tunnel_pal_src).l,a1
                lea     (andy_tunnel_pal_src).l,a2
                move.w  #CRAM_LINE_DBF,d0
                jsr     (andy_tunnel_pal_fade_step).l
andy_level_update_clear_d0:             ; CODE XREF: andy_level_update+19E   j
                clr.w   d0
                move.b  (andy_flight_speed).l,d0
                cmpi.w  #ANDY_PAL_SPEED_THRESHOLD,d0
                bcc.s   andy_level_update_add_andy_tunnel_pal_phase_d0
                move.b  #ANDY_PAL_SPEED_THRESHOLD,d0
andy_level_update_add_andy_tunnel_pal_phase_d0:  ; CODE XREF: andy_level_update+1D8   j
                add.w   (andy_tunnel_pal_phase).l,d0
                cmpi.w  #ANDY_PAL_PHASE_LIMIT,d0
                bcs.s   andy_level_update_write_andy_tunnel_pal_phase
                clr.w   d0
andy_level_update_write_andy_tunnel_pal_phase:  ; CODE XREF: andy_level_update+1E8   j
                move.w  d0,(andy_tunnel_pal_phase).l
                lsr.w   #ANDY_PAL_PHASE_SHIFT,d0
                andi.w  #ANDY_PAL_ALIGN_MASK,d0
                clr.w   d1
                lea     (andy_tunnel_pal_src).l,a0
                lea     (andy_tunnel_pal_buf).l,a1
andy_level_update_load_a0_d0_mem_into_d7:  ; CODE XREF: andy_level_update+21E   j
                move.w  (a0,d0.w),d7
                move.w  d7,(a1,d1.w)
                addq.w  #PALETTE_COLOR_BYTES,d0
                cmpi.w  #ANDY_PAL_CYCLE_BYTES,d0
                bne.s   andy_level_update_add_2_d1
                clr.w   d0
andy_level_update_add_2_d1:             ; CODE XREF: andy_level_update+214   j
                addq.w  #PALETTE_COLOR_BYTES,d1
                cmpi.w  #ANDY_PAL_CYCLE_BYTES,d1
                bne.s   andy_level_update_load_a0_d0_mem_into_d7
                rts
; End of function andy_level_update
