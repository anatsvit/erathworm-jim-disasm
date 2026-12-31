wth_evl_level_events:                             ; DATA XREF: ROM:0025BCB0   o
                tst.b   (is_evil_cat_defeated).l
                bne.w   wth_evl_level_events_test_evil_cat_map_update_pending
                tst.b   (evil_cat_invul_timer).l
                beq.s   wth_evl_level_events_test_evil_cat_hit_pending
                subq.b  #1,(evil_cat_invul_timer).l
                clr.b   (evil_cat_hit_pending).l
wth_evl_level_events_test_evil_cat_hit_pending:  ; CODE XREF: wth_evl_level_events+10   j
                tst.b   (evil_cat_hit_pending).l
                beq.s   locret_24F372
                tst.b   (evil_cat_hp).l
                beq.s   locret_24F372
                subq.b  #1,(evil_cat_hp).l
                move.b  #EVIL_CAT_INVUL_DURATION,(evil_cat_invul_timer).l
locret_24F372:                          ; CODE XREF: wth_evl_level_events+24   j
                                        ; wth_evl_level_events+2C   j
                rts
; ---------------------------------------------------------------------------
wth_evl_level_events_test_evil_cat_map_update_pending:  ; CODE XREF: wth_evl_level_events+6   j
                tst.b   (evil_cat_map_update_pending).l
                beq.w   wth_evl_level_events_compare_evil_cat_souls_killed_with_9
                lea     (unk_FF0640).l,a0
                lea     (unk_FF0258).l,a1
                move.w  #$32,d7 ; '2'
                move.w  #9,d0
wth_evl_level_events_set_d1_to_hex18:   ; CODE XREF: wth_evl_level_events+6A   j
                move.w  #$18,d1
wth_evl_level_events_loop_write_a1_mem:  ; CODE XREF: wth_evl_level_events+62   j
                move.w  (a0)+,(a1)+
                dbf     d1,wth_evl_level_events_loop_write_a1_mem
                adda.w  d7,a0
                adda.w  d7,a1
                dbf     d0,wth_evl_level_events_set_d1_to_hex18
                clr.b   (evil_cat_map_update_pending).l
                clr.b   (evil_cat_phase1_active).l
wth_evl_level_events_compare_evil_cat_souls_killed_with_9:  ; CODE XREF: wth_evl_level_events+44   j
                cmpi.b  #9,(evil_cat_souls_killed).l
                beq.w   wth_evl_level_events_test_level_finish_enable
                tst.b   (camera_disable_value).l
                bne.w   wth_evl_level_events_test_evil_cat_phase2_state
                cmpi.w  #$1A0,(camera_x).l
                bcs.w   locret_24F49E
                move.w  #$1A0,(camera_target_x).l
                clr.w   (camera_target_y).l
                st      (camera_disable_value).l
wth_evl_level_events_test_evil_cat_phase2_state:  ; CODE XREF: wth_evl_level_events+8C   j
                tst.b   (evil_cat_phase2_state).l
                bne.s   wth_evl_level_events_test_evil_cat_soul_spawn_timer
                tst.b   (naked_worm_enable).l
                bne.w   locret_24F49E
                move.b  #1,(evil_cat_phase2_state).l
                move.b  #$27,(funchar_text_id).l ; '''
                jsr     show_funchar_text(pc)
                bra.w   locret_24F49E
; ---------------------------------------------------------------------------
wth_evl_level_events_test_evil_cat_soul_spawn_timer:  ; CODE XREF: wth_evl_level_events+B6   j
                tst.w   (evil_cat_soul_spawn_timer).l
                beq.s   wth_evl_level_events_compare_evil_cat_phase2_state_with_1
                subq.w  #1,(evil_cat_soul_spawn_timer).l
                bra.w   locret_24F49E
; ---------------------------------------------------------------------------
wth_evl_level_events_compare_evil_cat_phase2_state_with_1:  ; CODE XREF: wth_evl_level_events+E0   j
                cmpi.b  #1,(evil_cat_phase2_state).l
                bne.s   wth_evl_level_events_call_random_function
                move.b  #4,(palette2_index).l
                move.b  #2,(evil_cat_phase2_state).l
wth_evl_level_events_call_random_function:  ; CODE XREF: wth_evl_level_events+F4   j
                jsr     random_function(pc)
                andi.w  #$7F,d7
                addi.w  #$B4,d7
                move.w  d7,(evil_cat_soul_spawn_timer).l
                jsr     random_function(pc)
                andi.w  #7,d7
                asl.w   #3,d7
                move.w  d7,d3
                lea     (evilcat_soul_spawn_table).l,a4
                jsr     find_free_obj_slot_ad06(pc)
                bne.w   locret_24F49E
                lea     (object_evilcat_soul_attack).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.b  #1,OBJ_HEALTH_OFFSET(a5)
                move.w  (jim_x).l,d0
                add.w   (a4,d3.w),d0
                move.w  d0,OBJ_X_OFFSET(a5)
                move.w  (jim_y).l,d0
                add.w   2(a4,d3.w),d0
                subi.w  #$10,d0
                move.w  d0,OBJ_Y_OFFSET(a5)
                move.l  4(a4,d3.w),OBJ_ANIM_PTR_OFFSET(a5)
locret_24F49E:                          ; CODE XREF: wth_evl_level_events+98   j
                                        ; wth_evl_level_events+BE   j ...
                rts
; ---------------------------------------------------------------------------
wth_evl_level_events_test_level_finish_enable:  ; CODE XREF: wth_evl_level_events+82   j
                tst.b   (level_finish_enable).l
                bne.s   locret_24F49E
                st      (level_finish_enable).l
                rts
; End of function wth_evl_level_events
