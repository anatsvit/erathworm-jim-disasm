lvl5_lab_level_events:                             ; DATA XREF: ROM:0025BE70   o
                tst.b   (chicken_lever_cooldown).l
                beq.s   lab_check_teleport_to_chicken_boss
                subq.b  #TIMER_COUNTDOWN_STEP,(chicken_lever_cooldown).l
lab_check_teleport_to_chicken_boss:                             ; CODE XREF: lvl5_lab_level_events+6   j
                tst.b   (teleport_request_after_chicken_boss).l
                beq.s   lvl5_lab_level_events_test_lab_map_update_pending
                clr.b   (teleport_request_after_chicken_boss).l
                move.l  #teleport_lab_to_chicken_boss_data,(teleport_data_offset).l
                bsr.w   teleport
                bsr.w   set_jim_level_start_anim
                rts
; ---------------------------------------------------------------------------
lvl5_lab_level_events_test_lab_map_update_pending:  ; CODE XREF: lvl5_lab_level_events+14   j
                tst.b   (lab_map_update_pending).l
                beq.s   locret_24F86C
                lea     (unk_FF783A).l,a0
                lea     (unk_FF5770).l,a1
                move.w  #LAB_PATCH_ROW_SKIP_BYTES,d7
                move.w  #LAB_PATCH_ROWS_DBF,d0
lvl5_lab_level_events_set_d1_to_hexa:   ; CODE XREF: lvl5_lab_level_events+5A   j
                move.w  #LAB_PATCH_WORDS_DBF,d1
lvl5_lab_level_events_loop_write_a1_mem:  ; CODE XREF: lvl5_lab_level_events+52   j
                move.w  (a0)+,(a1)+
                dbf     d1,lvl5_lab_level_events_loop_write_a1_mem
                adda.w  d7,a0
                adda.w  d7,a1
                dbf     d0,lvl5_lab_level_events_set_d1_to_hexa
                clr.b   (lab_map_update_pending).l
locret_24F86C:                          ; CODE XREF: lvl5_lab_level_events+36   j
                rts
; End of function lvl5_lab_level_events
