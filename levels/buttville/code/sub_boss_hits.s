fire_to_butt_sub_boss:                             ; DATA XREF: ROM:0000385C   o
                tst.b   (is_current_gun_plasma).l
                beq.s   fire_to_butt_sub_boss_load_frame_counter_into_d7
                jsr     (spawn_hit_effect).l
                tst.b   OBJ_HEALTH_OFFSET(a2)
                beq.w   whip_to_butt_sub_boss_set_is_queen_butt_defeated
                cmpi.b  #BUTT_SUB_BOSS_PLASMA_DAMAGE,OBJ_HEALTH_OFFSET(a2)
                bcs.w   whip_to_butt_sub_boss_set_is_queen_butt_defeated
                subq.b  #BUTT_SUB_BOSS_PLASMA_DAMAGE,OBJ_HEALTH_OFFSET(a2)
locret_2543AE:                          ; CODE XREF: fire_to_butt_sub_boss+30   j
                rts
; ---------------------------------------------------------------------------
fire_to_butt_sub_boss_load_frame_counter_into_d7:  ; CODE XREF: fire_to_butt_sub_boss+6   j
                move.b  (frame_counter).l,d7
                andi.b  #FRAME_MOD_8_MASK,d7
                bne.s   locret_2543AE
                jsr     (spawn_hit_effect).l
                cmpi.w  #SHOT_ANGLE_UP,(shot_angle_current).l
                bne.s   whip_to_butt_sub_boss_set_butt_boss_counterattack
; End of function fire_to_butt_sub_boss


whip_to_butt_sub_boss:                             ; DATA XREF: ROM:00003998   o
                tst.b   OBJ_HEALTH_OFFSET(a2)
                beq.s   whip_to_butt_sub_boss_set_is_queen_butt_defeated
                subq.b  #OBJ_HIT_DAMAGE_UNIT,OBJ_HEALTH_OFFSET(a2)
                tst.b   (screen_shake_phase).l
                bne.s   locret_25442E
                move.b  #BUTT_SUB_BOSS_SHAKE_START,(screen_shake_phase).l ; ' '
                tst.b   (sound_fx_enable).l
                beq.s   whip_to_butt_sub_boss_call_find_free_obj_slot_ad06
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_DEMON).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
whip_to_butt_sub_boss_call_find_free_obj_slot_ad06:  ; CODE XREF: whip_to_butt_sub_boss+20   j
                jsr     (find_free_obj_slot_ad06).l
                bne.s   locret_25442E
                lea     (object_spiral_explode).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  OBJ_X_OFFSET(a2),OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a2),OBJ_Y_OFFSET(a5)
                addi.w  #BUTT_SUB_BOSS_BLAST_Y,OBJ_Y_OFFSET(a5)
locret_25442E:                          ; CODE XREF: whip_to_butt_sub_boss+10   j
                                        ; whip_to_butt_sub_boss+42   j
                rts
; ---------------------------------------------------------------------------
whip_to_butt_sub_boss_set_butt_boss_counterattack:  ; CODE XREF: fire_to_butt_sub_boss+40   j
                st      (butt_boss_counterattack).l
                rts
; ---------------------------------------------------------------------------
whip_to_butt_sub_boss_set_is_queen_butt_defeated:  ; CODE XREF: fire_to_butt_sub_boss+12   j
                                        ; fire_to_butt_sub_boss+1C   j ...
                st      (is_queen_butt_defeated).l
                st      (queen_butt_map_update_pending).l
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                movea.l a2,a5
                lea     (object_spiral_explode).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                clr.b   (camera_disable_value).l
                move.l  a1,-(sp)
                lea     (obj_01).l,a1
                move.w  #OBJ_DISPATCH_DBF,d0
whip_to_butt_sub_boss_compare_a1_mem_with_hex75:  ; CODE XREF: whip_to_butt_sub_boss+BE   j
                cmpi.b  #OBJ_ID_QUEEN_HAZARD,(a1) ; 'u'
                beq.s   whip_to_butt_sub_boss_set_6_a1_mem_to_hex40
                cmpi.b  #RIDE_ID_PLATFORM,(a1) ; 'a'
                bne.s   whip_to_butt_sub_boss_add_hex56_a1
whip_to_butt_sub_boss_set_6_a1_mem_to_hex40:  ; CODE XREF: whip_to_butt_sub_boss+A4   j
                move.b  #OBJ_GRAVITY_MASK,OBJ_FLAGS_OFFSET(a1) ; '@'
                move.b  #OBJ_ID_GENERIC,(a1)
                clr.l   OBJ_UPDATE_PROC_OFFSET(a1)
whip_to_butt_sub_boss_add_hex56_a1:     ; CODE XREF: whip_to_butt_sub_boss+AA   j
                adda.w  #OBJ_SLOT_SIZE,a1 ; 'V'
                dbf     d0,whip_to_butt_sub_boss_compare_a1_mem_with_hex75
                movea.l (sp)+,a1
                move.b  #BUTT_DEBRIS_DURATION,(butt_boss_debris_timer).l
                rts
; End of function whip_to_butt_sub_boss
