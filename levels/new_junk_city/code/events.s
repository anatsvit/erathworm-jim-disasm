; New Junk City, события уровня каждый кадр (level_events_proc): взрывы объектов $8D после ведробосса,
; капли из кранов при jim_x $8A0..$ADB, подброс Джима в конце уровня (jim_x >= $157D)
njc_level_events:                             ; DATA XREF: ROM:0025BBF0   o
                tst.b   (is_bucket_boss_destroyed).l ; При отключении нет very cool ведробосс не уничтожается, пружина на боссе не прыгает
                beq.w   njc_level_events_load_frame_counter_into_d0
                move.b  (frame_counter).l,d7
                andi.b  #FRAME_MOD_8_MASK,d7
                bne.w   njc_level_events_load_frame_counter_into_d0
njc_level_events_loop_set_d0_to_hex8d:  ; CODE XREF: njc_level_events+32   j
                move.b  #OBJ_ID_BUCKET_PART,d0
                jsr     find_obj_slot_by_id(pc)
                bne.w   njc_level_events_set_bucket_boss_cleared
                movea.l a5,a1
                clr.b   (a1)
                jsr     free_obj_vram_a1(pc)
                btst    #OBJ_DRAW_BIT_HIDDEN,OBJ_DRAW_FLAGS_OFFSET(a1)
                bne.s   njc_level_events_loop_set_d0_to_hex8d
                lea     (object_small_explode).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                jsr     find_free_obj_slot_ad06(pc)
                bne.s   njc_level_events_test_sound_fx_enable
                lea     (object_spiral_explode).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  OBJ_X_OFFSET(a1),d0
                addi.w  #BUCKET_BLAST_OFFSET,d0
                move.w  d0,OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a1),d0
                addi.w  #BUCKET_BLAST_OFFSET,d0
                move.w  d0,OBJ_Y_OFFSET(a5)
                jsr     find_free_obj_slot_ad06(pc)
                bne.s   njc_level_events_test_sound_fx_enable
                lea     (object_small_explode).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  OBJ_X_OFFSET(a1),d0
                subi.w  #BUCKET_BLAST_OFFSET,d0
                move.w  d0,OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a1),d0
                subi.w  #BUCKET_BLAST_OFFSET,d0
                move.w  d0,OBJ_Y_OFFSET(a5)
njc_level_events_test_sound_fx_enable:  ; CODE XREF: njc_level_events+42   j
                                        ; njc_level_events+6A   j
                tst.b   (sound_fx_enable).l
                beq.s   njc_level_events_jump_to_frame_check
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_DESTROY).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
njc_level_events_jump_to_frame_check:   ; CODE XREF: njc_level_events+94   j
                bra.s   njc_level_events_load_frame_counter_into_d0
; ---------------------------------------------------------------------------
njc_level_events_set_bucket_boss_cleared:  ; CODE XREF: njc_level_events+20   j
                st      (bucket_boss_cleared).l
                clr.b   (is_bucket_boss_destroyed).l
                clr.b   (camera_disable_value+CAMERA_DISABLE_BYTE_OFFSET).l
                move.w  #CAMERA_DEFAULT_ANCHOR_Y,(camera_anchor_y).l
                move.b  #FUNCHAR_TEXT_BUCKET_END,(funchar_text_id).l ; '#'
                jsr     show_funchar_text(pc)
njc_level_events_load_frame_counter_into_d0:  ; CODE XREF: njc_level_events+6   j
                                        ; njc_level_events+14   j ...
                move.b  (frame_counter).l,d0
                andi.b  #FRAME_MOD_128_MASK,d0
                bne.s   njc_level_events_compare_jim_x_with_hex157d
                move.w  (jim_x).l,d6
                cmpi.w  #NJC_GARBAGE_ZONE_MIN_X,d6
                bcs.s   njc_level_events_compare_jim_x_with_hex157d
                cmpi.w  #NJC_GARBAGE_ZONE_END_X,d6
                bcc.s   njc_level_events_compare_jim_x_with_hex157d
                jsr     find_free_obj_slot_ad06(pc)
                bne.s   njc_level_events_compare_jim_x_with_hex157d
                lea     (object_njc_garbage).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
njc_level_events_call_random_function:  ; CODE XREF: njc_level_events+11E   j
                jsr     random_function(pc)
                btst    #NJC_GARBAGE_FLIP_BIT,d7
                beq.s   njc_level_events_mask_hex78_d7
                move.b  #OBJ_FLIP_ON,OBJ_FLIP_X_OFFSET(a5)
njc_level_events_mask_hex78_d7:         ; CODE XREF: njc_level_events+10E   j
                andi.w  #NJC_GARBAGE_X_MASK,d7 ; 'x'
                cmpi.w  #NJC_GARBAGE_X_LIMIT,d7 ; 'X'
                bcc.s   njc_level_events_call_random_function
                addi.w  #NJC_GARBAGE_BASE_X,d7
                move.w  d7,OBJ_X_OFFSET(a5)
                move.w  #NJC_GARBAGE_SPAWN_Y,OBJ_Y_OFFSET(a5)
                jsr     random_function(pc)
                andi.w  #NJC_GARBAGE_ANIM_MASK,d7
                lea     (njc_garbage_anims).l,a0
                move.l  (a0,d7.w),OBJ_ANIM_PTR_OFFSET(a5)
njc_level_events_compare_jim_x_with_hex157d:  ; CODE XREF: njc_level_events+E2   j
                                        ; njc_level_events+EE   j ...
                cmpi.w  #NJC_SPRING_MIN_X,(jim_x).l
                bcs.s   locret_24F1D6
                cmpi.w  #NJC_SPRING_MIN_Y,(jim_y).l
                bcs.s   locret_24F1D6
                cmpi.w  #NJC_SPRING_END_Y,(jim_y).l
                bcc.s   locret_24F1D6
                move.w  #NJC_SPRING_SPEED_Y,(jim_y_speed).l
                clr.b   (jim_walking_direction).l
                st      (is_jim_jumping).l
                lea     (unk_FFB340).l,a1
                cmpi.b  #OBJ_ID_JUMP_SPRING,(a1) ; '|'
                bne.s   locret_24F1D6
                move.l  #anim_jump_spring_bounce,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
locret_24F1D6:                          ; CODE XREF: njc_level_events+14A   j
                                        ; njc_level_events+154   j ...
                rts
; End of function njc_level_events
