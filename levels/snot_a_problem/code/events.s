snt_level_events:                             ; DATA XREF: ROM:0025BCF0   o
                                        ; ROM:0025BD30   o ...
                move.b  (frame_counter).l,d7
                andi.b  #FRAME_MOD_4_MASK,d7
                bne.s   snt_level_events_test_snot_frame_70_latch
                move.l  #VDP_CRAM_WRITE_BYTE_12,(VDP_CTRL).l
                lea     (palette_cycle_buf).l,a0
                lea     ((palette_cycle_buf+PALETTE_COLOR_BYTES)).l,a1
                move.w  (a0),d1
                move.w  #SNOT_PALETTE_SHIFT_DBF,d0
snt_level_events_loop_load_a1_mem_into_d2:  ; CODE XREF: snt_level_events+32   j
                move.w  (a1)+,d2
                move.w  d2,(a0)+
                move.w  d2,(VDP_DATA).l
                dbf     d0,snt_level_events_loop_load_a1_mem_into_d2
                move.w  d1,(a0)
                move.w  d1,(VDP_DATA).l
snt_level_events_test_snot_frame_70_latch:  ; CODE XREF: snt_level_events+A   j
                tst.b   (snot_frame_70_latch).l
                bne.s   snt_level_events_test_snot_level_intro_delay
                move.b  (frame_counter).l,d7
                cmpi.b  #SNOT_LATCH_FRAME,d7 ; 'p'
                bne.s   snt_level_events_test_snot_level_intro_delay
                st      (snot_frame_70_latch).l
snt_level_events_test_snot_level_intro_delay:  ; CODE XREF: snt_level_events+44   j
                                        ; snt_level_events+50   j
                tst.b   (snot_level_intro_delay).l
                beq.s   snt_level_events_load_frame_counter_into_d7
                addq.b  #SNOT_INTRO_DELAY_STEP,(snot_level_intro_delay).l
                andi.b  #SNOT_INTRO_DELAY_MASK,(snot_level_intro_delay).l
                move.b  (snot_level_intro_delay).l,d7
                cmpi.b  #SNOT_INTRO_START_TICK,d7
                bne.s   snt_level_events_load_frame_counter_into_d7
                clr.b   (snot_level_intro_delay).l
                move.l  #jim_bungee_move_script,(jim_move_script_ptr).l
                clr.b   (jim_obj_script_delay).l
snt_level_events_load_frame_counter_into_d7:  ; CODE XREF: snt_level_events+5E   j
                                        ; snt_level_events+78   j
                move.b  (frame_counter).l,d7
                andi.b  #FRAME_MOD_16_MASK,d7
                bne.w   locret_24F5A0
                tst.b   (ropejump_impact_timer).l
                beq.w   locret_24F5A0
                subq.b  #TIMER_COUNTDOWN_STEP,(ropejump_impact_timer).l
                rts
; ---------------------------------------------------------------------------
locret_24F5A0:                          ; CODE XREF: snt_level_events+9A   j
                                        ; snt_level_events+A4   j
                rts
; End of function snt_level_events
