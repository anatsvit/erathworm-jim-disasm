btv_sfb_level_events:                             ; DATA XREF: ROM:0025BDF0   o
                tst.b   (queen_butt_map_update_pending).l
                beq.s   btv_sfb_level_events_test_butt_boss_debris_timer
                lea     (unk_FF00F8).l,a0
                lea     (unk_FF70D8).l,a1
                move.w  #BUTT_MAP_SKIP_BYTES,d7
                move.w  #BUTT_MAP_ROWS_DBF,d0
btv_sfb_level_events_set_d1_to_hex19:   ; CODE XREF: btv_sfb_level_events+2A   j
                move.w  #BUTT_MAP_WORDS_DBF,d1
btv_sfb_level_events_loop_write_a1_mem:  ; CODE XREF: btv_sfb_level_events+22   j
                move.w  (a0)+,(a1)+
                dbf     d1,btv_sfb_level_events_loop_write_a1_mem
                adda.w  d7,a0
                adda.w  d7,a1
                dbf     d0,btv_sfb_level_events_set_d1_to_hex19
                clr.b   (queen_butt_map_update_pending).l
btv_sfb_level_events_test_butt_boss_debris_timer:  ; CODE XREF: btv_sfb_level_events+6   j
                tst.b   (butt_boss_debris_timer).l
                beq.s   btv_sfb_level_events_test_frog_sound_timer
                subq.b  #TIMER_COUNTDOWN_STEP,(butt_boss_debris_timer).l
                move.b  (frame_counter).l,d7
                andi.b  #FRAME_MOD_4_MASK,d7
                bne.s   btv_sfb_level_events_test_frog_sound_timer
                bsr.w   find_free_obj_slot_ad06
                bne.s   btv_sfb_level_events_test_frog_sound_timer
                lea     (object_buttville_debris).l,a6
                bsr.w   load_sprite_struct ; При отключении нет спрайтов и объектов на уровнях
                bsr.w   random_function
                btst    #BUTT_DEBRIS_FLIP_BIT,d0
                beq.s   set_butt_boss_debris_position
                move.b  #OBJ_FLIP_ON,OBJ_FLIP_X_OFFSET(a5)
set_butt_boss_debris_position:                             ; CODE XREF: btv_sfb_level_events+66   j
                andi.w  #BUTT_DEBRIS_POS_MASK,d7 ; '?'
                subi.w  #BUTT_DEBRIS_POS_BIAS,d7 ; ' '
                addi.w  #BUTT_DEBRIS_CENTER_X,d7
                move.w  d7,OBJ_X_OFFSET(a5)
                bsr.w   random_function
                andi.w  #BUTT_DEBRIS_POS_MASK,d7 ; '?'
                subi.w  #BUTT_DEBRIS_POS_BIAS,d7 ; ' '
                addi.w  #BUTT_DEBRIS_CENTER_Y,d7
                move.w  d7,OBJ_Y_OFFSET(a5)
btv_sfb_level_events_test_frog_sound_timer:  ; CODE XREF: btv_sfb_level_events+3A   j
                                        ; btv_sfb_level_events+4C   j ...
                tst.b   (frog_sound_timer).l
                beq.s   btv_sfb_level_events_load_frame_counter_into_d7
                cmpi.b  #FROG_SOUND_THRESHOLD,(frog_sound_timer).l
                bne.s   btv_sfb_level_events_sub_1_frog_sound_timer
                tst.b   (sound_fx_enable).l
                beq.s   btv_sfb_level_events_sub_1_frog_sound_timer
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_EFFECT).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
btv_sfb_level_events_sub_1_frog_sound_timer:  ; CODE XREF: btv_sfb_level_events+A2   j
                                        ; btv_sfb_level_events+AA   j
                subq.b  #TIMER_COUNTDOWN_STEP,(frog_sound_timer).l
btv_sfb_level_events_load_frame_counter_into_d7:  ; CODE XREF: btv_sfb_level_events+98   j
                move.b  (frame_counter).l,d7
                andi.b  #FRAME_MOD_2_MASK,d7
                bne.s   btv_heli_level_events
                addq.w  #FROG_ANIM_STEP_BYTES,(frog_anim_pos).l
                cmpi.w  #FROG_ANIM_END,(frog_anim_pos).l
                bcs.s   btv_sfb_level_events_add_4_frog2_anim_pos
                clr.w   (frog_anim_pos).l
btv_sfb_level_events_add_4_frog2_anim_pos:  ; CODE XREF: btv_sfb_level_events+E6   j
                addq.w  #FROG_ANIM_STEP_BYTES,(frog2_anim_pos).l
                cmpi.w  #FROG2_ANIM_END,(frog2_anim_pos).l
                bcs.s   btv_heli_level_events
                clr.w   (frog2_anim_pos).l
btv_heli_level_events:                             ; CODE XREF: btv_sfb_level_events+D6   j
                                        ; btv_sfb_level_events+FC   j
                                        ; DATA XREF: ...
                tst.b   (pal_flash_active).l
                beq.w   btv_sfb_level_events_load_jim_x_into_d6
                addq.b  #BUTT_FLASH_DELAY_STEP,(pal_flash_delay).l
                cmpi.b  #BUTT_FLASH_DELAY_LIMIT,(pal_flash_delay).l
                bcs.w   locret_24F806
                clr.b   (pal_flash_delay).l
                clr.l   d0
                move.w  (pal_flash_offset).l,d0
                cmpi.w  #BUTT_FLASH_END_OFFSET,d0
                bcs.s   btv_sfb_level_events_add_hex10_pal_flash_offset
                clr.b   (pal_flash_active).l
                rts
; ---------------------------------------------------------------------------
btv_sfb_level_events_add_hex10_pal_flash_offset:  ; CODE XREF: btv_sfb_level_events+132   j
                addi.w  #BUTT_FLASH_PALETTE_BYTES,(pal_flash_offset).l
                move.l  #VDP_CRAM_WRITE_BYTE_30,(VDP_CTRL).l
                lea     (btv_sfb_flash_palette).l,a0
                tst.b   (is_queen_butt_defeated).l
                beq.s   btv_sfb_level_events_add_d0_a0
                lea     (btv_sfb_defeated_flash_palette).l,a0
btv_sfb_level_events_add_d0_a0:         ; CODE XREF: btv_sfb_level_events+15A   j
                adda.l  d0,a0
                move.w  (a0)+,(VDP_DATA).l
                move.w  (a0)+,(VDP_DATA).l
                move.w  (a0)+,(VDP_DATA).l
                move.w  (a0)+,(VDP_DATA).l
                move.w  (a0)+,(VDP_DATA).l
                move.w  (a0)+,(VDP_DATA).l
                move.w  (a0)+,(VDP_DATA).l
                move.w  (a0),(VDP_DATA).l
                rts
; ---------------------------------------------------------------------------
btv_sfb_level_events_load_jim_x_into_d6:  ; CODE XREF: btv_sfb_level_events+10A   j
                move.w  (jim_x).l,d6
                lsr.w   #BUTT_FLASH_X_SHIFT,d6
                addq.w  #BUTT_FLASH_CHANCE_BIAS,d6
                jsr     random_function(pc)
                cmp.b   d6,d7
                bcc.s   locret_24F806
                st      (pal_flash_active).l
                clr.w   (pal_flash_offset).l
                jsr     random_function(pc)
                andi.w  #BUTT_FLASH_SCROLL_MASK,d7
                move.w  d7,(butt_bg_hscroll_base).l
locret_24F806:                          ; CODE XREF: btv_sfb_level_events+11C   j
                                        ; btv_sfb_level_events+1A6   j
                rts
; End of function btv_sfb_level_events
