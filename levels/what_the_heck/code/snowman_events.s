wth_snw_level_events:                             ; DATA XREF: ROM:0025BC70   o
                tst.w   (snowman_death_timer).l
                beq.w   snowman_check_teleport_to_wth
                jsr     find_free_obj_slot_ad4e(pc)
                bne.w   snowman_check_teleport_to_wth
                subq.w  #TIMER_COUNTDOWN_STEP,(snowman_death_timer).l
                bne.s   wth_snw_level_events_load_snowman_death_timer_into_d7
                lea     (object_moving_emerald).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.b  #OBJ_ID_GEM_FROM_SNOWMAN,(a5) ; '\'
                move.w  (snowman_death_x).l,d7
                move.w  d7,OBJ_X_OFFSET(a5)
                move.w  (snowman_death_y).l,d7
                move.w  d7,OBJ_Y_OFFSET(a5)
                lea     (wth_palette).l,a0
                jsr     load_palette_line2(pc)
                move.w  #SAT_PALETTE_2,OBJ_SPRITE_ATTR_OFFSET(a5)
wth_snw_level_events_load_snowman_death_timer_into_d7:  ; CODE XREF: wth_snw_level_events+18   j
                move.w  (snowman_death_timer).l,d7
                cmpi.w  #SNOWMAN_FX_TIMER_MIN,d7 ; ' '
                bcs.w   snowman_check_teleport_to_wth
                andi.w  #SNOWMAN_FX_TIMER_MASK,d7
                bne.s   snowman_check_teleport_to_wth
                jsr     find_free_obj_slot_ad06(pc)
                bne.s   snowman_check_teleport_to_wth
                lea     (object_spiral_explode).l,a6
                jsr     random_function(pc)
                cmpi.b  #SNOWMAN_DEBRIS_MIN,d7 ; 'P'
                bcs.s   wth_snw_level_events_call_load_sprite_struct
                lea     (object_snowman_debris).l,a6
                cmpi.b  #SNOWMAN_SMALL_BLAST_MIN,d7
                bcs.s   wth_snw_level_events_call_load_sprite_struct
                lea     (object_small_explode).l,a6
wth_snw_level_events_call_load_sprite_struct:  ; CODE XREF: wth_snw_level_events+74   j
                                        ; wth_snw_level_events+80   j
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                jsr     random_function(pc)
                andi.w  #SNOWMAN_FX_POS_MASK,d7
                subi.w  #SNOWMAN_FX_POS_BIAS,d7
                add.w   (snowman_death_x).l,d7
                move.w  d7,OBJ_X_OFFSET(a5)
                jsr     random_function(pc)
                andi.w  #SNOWMAN_FX_POS_MASK,d7
                subi.w  #SNOWMAN_FX_POS_BIAS,d7
                add.w   (snowman_death_y).l,d7
                move.w  d7,OBJ_Y_OFFSET(a5)
                tst.b   (sound_fx_enable).l
                beq.s   snowman_check_teleport_to_wth
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_SNOT_2).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
snowman_check_teleport_to_wth:                             ; CODE XREF: wth_snw_level_events+6   j
                                        ; wth_snw_level_events+E   j ...
                tst.b   (teleport_request_from_snowman).l
                beq.s   locret_24F334
                clr.b   (teleport_request_from_snowman).l
                move.l  #teleport_snowman_to_wth_data,(teleport_data_offset).l
                bra.w   teleport
; ---------------------------------------------------------------------------
locret_24F334:                          ; CODE XREF: wth_snw_level_events+E0   j
                rts
; End of function wth_snw_level_events
