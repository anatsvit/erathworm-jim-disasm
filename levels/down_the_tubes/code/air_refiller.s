refill_submarine_air:                             ; DATA XREF: ROM:000038CC   o
                cmpi.b  #OBJ_ID_AIR_REFILLER,(a1)
                bne.w   locret_255E88
                clr.w   d7
                move.b  (air_refiller_seconds).l,d7
                cmp.w   (submarine_air_seconds_left).l,d7
                beq.w   refill_submarine_air_clear_a1_mem
                move.l  d6,-(sp)
                move.w  OBJ_X_OFFSET(a1),d7
                addi.w  #SUB_REFILL_MAX_X,d7 ; 'Z'
                cmp.w   OBJ_X_OFFSET(a2),d7
                bcs.s   refill_submarine_air_pop_d6
                subq.w  #SUB_REFILL_ZONE_SIZE,d7
                cmp.w   OBJ_X_OFFSET(a2),d7
                bcc.s   refill_submarine_air_pop_d6
                move.w  OBJ_Y_OFFSET(a1),d6
                addi.w  #SUB_REFILL_MAX_Y,d6
                cmp.w   OBJ_Y_OFFSET(a2),d6
                bcs.s   refill_submarine_air_pop_d6
                subq.w  #SUB_REFILL_ZONE_SIZE,d6
                cmp.w   OBJ_Y_OFFSET(a2),d6
                bcc.s   refill_submarine_air_pop_d6
                addq.w  #SUB_REFILL_CENTER_OFFSET,d7
                move.w  d7,OBJ_X_OFFSET(a2)
                sub.w   (camera_x).l,d7
                move.w  d7,(jim_collider_x).l
                addq.w  #SUB_REFILL_CENTER_OFFSET,d6
                move.w  d6,OBJ_Y_OFFSET(a2)
                sub.w   (camera_y).l,d6
                addq.w  #SUB_JIM_COLLIDER_Y,d6
                move.w  d6,(jim_collider_y).l
                st      (jim_at_air_refiller).l
                move.b  #SUBMARINE_AIR_TICK_PERIOD,(submarine_air_tick_timer).l ; 'A'
                move.b  (frame_counter).l,d7
                andi.b  #FRAME_MOD_8_MASK,d7
                bne.s   refill_submarine_air_pop_d6
                addq.w  #SUB_REFILL_SECONDS_STEP,(submarine_air_seconds_left).l
refill_submarine_air_pop_d6:            ; CODE XREF: refill_submarine_air+28   j
                                        ; refill_submarine_air+30   j ...
                move.l  (sp)+,d6
locret_255E88:                          ; CODE XREF: refill_submarine_air+4   j
                                        ; refill_submarine_air+D0   j
                rts
; ---------------------------------------------------------------------------
refill_submarine_air_clear_a1_mem:      ; CODE XREF: refill_submarine_air+16   j
                clr.b   (a1)
                jsr     (free_obj_vram_a1).l
                movea.l a1,a5
                lea     (object_spiral_explode).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                tst.b   (sound_fx_enable).l
                beq.s   refill_submarine_air_call_find_free_obj_slot_ad06
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_REFREGER).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
refill_submarine_air_call_find_free_obj_slot_ad06:  ; CODE XREF: refill_submarine_air+AE   j
                jsr     (find_free_obj_slot_ad06).l
                bne.s   locret_255E88
                lea     (object_spiral_explode).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  OBJ_X_OFFSET(a1),OBJ_X_OFFSET(a5)
                subi.w  #SUB_REFILL_BLAST_OFFSET_X,OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a1),OBJ_Y_OFFSET(a5)
                move.w  #SUB_REFILL_EXIT_SPEED_X,OBJ_SPEED_X_OFFSET(a2)
                rts
; End of function refill_submarine_air
