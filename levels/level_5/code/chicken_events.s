lvl5_chi_level_events:                             ; DATA XREF: ROM:0025BEB0   o
                move.w  #OBJ_OTHERS_DBF,d4 ; '$'
                lea     (obj_01).l,a5
lvl5_chi_level_events_loop_add_hexe_obj_01_y:  ; CODE XREF: lvl5_chi_level_events+16   j
                addi.w  #CHICKEN_FALL_STEP_Y,obj_01_y-obj_01(a5)
                adda.l  #OBJ_SLOT_SIZE,a5 ; 'V'
                dbf     d4,lvl5_chi_level_events_loop_add_hexe_obj_01_y
                cmpi.b  #OBJ_ID_CHICKEN_FLY,(obj_pool_ad4e).l ; '''
                beq.s   lvl5_chi_level_events_test_chicken_fly_boss_invul_timer
                move.b  (frame_counter).l,d7
                andi.b  #FRAME_MOD_8_MASK,d7
                bne.s   lvl5_chi_level_events_test_chicken_fly_boss_invul_timer
                subq.b  #TIMER_COUNTDOWN_STEP,(chicken_fly_boss_death_timer).l
                bne.s   lvl5_chi_level_events_test_chicken_fly_boss_invul_timer
                st      (level_end_timer).l
lvl5_chi_level_events_test_chicken_fly_boss_invul_timer:  ; CODE XREF: lvl5_chi_level_events+22   j
                                        ; lvl5_chi_level_events+2E   j ...
                tst.b   (chicken_fly_boss_invul_timer).l
                beq.s   lvl5_chi_level_events_compare_byte_ffaf8f_with_hexb
                subq.b  #TIMER_COUNTDOWN_STEP,(chicken_fly_boss_invul_timer).l
lvl5_chi_level_events_compare_byte_ffaf8f_with_hexb:  ; CODE XREF: lvl5_chi_level_events+44   j
                cmpi.b  #CHICKEN_FIXED_WRAP_THRESHOLD,(byte_FFAF8F).l
                bcs.s   lvl5_chi_level_events_test_fall_long_wrap_flag
                cmpi.w  #CHICKEN_WRAP_FIXED_LIMIT,(camera_y).l
                bcs.w   locret_24F95A
                move.w  (camera_y).l,d6
                subi.w  #CHICKEN_WRAP_BASE_Y,d6 ; '@'
                bra.s   lvl5_chi_level_events_sub_d6_jim_obj_y
; ---------------------------------------------------------------------------
lvl5_chi_level_events_test_fall_long_wrap_flag:  ; CODE XREF: lvl5_chi_level_events+54   j
                tst.b   (fall_long_wrap_flag).l
                bne.s   lvl5_chi_level_events_compare_camera_y_with_hex8af
                cmpi.w  #CHICKEN_WRAP_SHORT_LIMIT,(camera_y).l
                bcs.w   locret_24F95A
                bra.s   lvl5_chi_level_events_set_d7_to_hex2d0
; ---------------------------------------------------------------------------
lvl5_chi_level_events_compare_camera_y_with_hex8af:  ; CODE XREF: lvl5_chi_level_events+74   j
                cmpi.w  #CHICKEN_WRAP_LONG_LIMIT,(camera_y).l
                bcs.w   locret_24F95A
                clr.b   (fall_long_wrap_flag).l
lvl5_chi_level_events_set_d7_to_hex2d0:  ; CODE XREF: lvl5_chi_level_events+82   j
                move.w  #CHICKEN_WRAP_RANDOM_RANGE,d7
                bsr.w   random_in_range
                addi.w  #CHICKEN_WRAP_BASE_Y,d7 ; '@'
                move.w  (camera_y).l,d6
                sub.w   d7,d6
                move.w  #CHICKEN_LONG_WRAP_RANGE,d7
                bsr.w   random_in_range
                tst.w   d7
                bne.s   lvl5_chi_level_events_sub_d6_jim_obj_y
                st      (fall_long_wrap_flag).l
lvl5_chi_level_events_sub_d6_jim_obj_y:  ; CODE XREF: lvl5_chi_level_events+6C   j
                                        ; lvl5_chi_level_events+B4   j
                sub.w   d6,(jim_obj_y).l
                sub.w   d6,(jim_y).l
                sub.w   d6,(camera_y).l
                sub.w   d6,(view_map_y).l
                move.w  #OBJ_DISPATCH_DBF,d4
                lea     (obj_01).l,a5
lvl5_chi_level_events_loop_sub_d6_obj_01_y:  ; CODE XREF: lvl5_chi_level_events+E8   j
                sub.w   d6,obj_01_y-obj_01(a5)
                adda.l  #OBJ_SLOT_SIZE,a5 ; 'V'
                dbf     d4,lvl5_chi_level_events_loop_sub_d6_obj_01_y
locret_24F95A:                          ; CODE XREF: lvl5_chi_level_events+5E   j
                                        ; lvl5_chi_level_events+7E   j ...
                rts
; End of function lvl5_chi_level_events
