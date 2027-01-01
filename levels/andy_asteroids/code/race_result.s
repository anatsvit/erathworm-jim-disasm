andy_show_race_result:                             ; CODE XREF: show_groovy_screen+10   p
                bsr.w   andy_play_race_result_sequence
                rts
; End of function andy_show_race_result


andy_play_race_result_sequence:                             ; CODE XREF: andy_show_race_result   p
                movem.l d0-d1/a0-a1/a6,-(sp)
                jsr     (gems_stop_all).l
                movem.l (sp)+,d0-d1/a0-a1/a6
                move.l  a1,-(sp)
                bsr.w   find_free_obj_slot_ad06
                beq.s   andy_play_race_result_sequence_pop_a1
                lea     (unk_FFA8D6).l,a1
                clr.b   (a1)
                jsr     free_obj_vram_a1(pc)
                movea.l a1,a5
andy_play_race_result_sequence_pop_a1:  ; CODE XREF: andy_play_race_result_sequence+14   j
                movea.l (sp)+,a1
                lea     (object_jim_on_rocket_win).l,a6
                tst.b   (andy_asteroids_race_result).l
                bne.s   andy_play_race_result_sequence_call_load_sprite_struct
                lea     (object_jim_andy_race_loss).l,a6
andy_play_race_result_sequence_call_load_sprite_struct:  ; CODE XREF: andy_play_race_result_sequence+32   j
                bsr.w   load_sprite_struct ; При отключении нет спрайтов и объектов на уровнях
                move.w  (jim_x).l,OBJ_X_OFFSET(a5)
                move.w  (jim_y).l,OBJ_Y_OFFSET(a5)
                lea     (jim_obj_id).l,a1
                clr.b   (a1)
                jsr     free_obj_vram_a1(pc)
                tst.b   (andy_asteroids_race_result).l
                beq.s   andy_play_race_result_sequence_test_music_enable
                tst.b   (music_enable).l
                beq.s   andy_race_result_jump_to_delay
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_ANDY_WIN).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
andy_race_result_jump_to_delay:         ; CODE XREF: andy_play_race_result_sequence+68   j
                bra.s   andy_play_race_result_sequence_set_d0_to_hex258
; ---------------------------------------------------------------------------
andy_play_race_result_sequence_test_music_enable:  ; CODE XREF: andy_play_race_result_sequence+60   j
                tst.b   (music_enable).l
                beq.s   andy_play_race_result_sequence_set_d0_to_hex258
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_GAME_OVER).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
andy_play_race_result_sequence_set_d0_to_hex258:  ; CODE XREF: andy_play_race_result_sequence:andy_race_result_jump_to_delay   j
                                        ; andy_play_race_result_sequence+8C   j
                move.w  #ANDY_RESULT_WAIT_DBF,d0
andy_play_race_result_sequence_loop_push_d0:  ; CODE XREF: andy_play_race_result_sequence+B4   j
                move.w  d0,-(sp)
                bsr.w   run_one_frame
                move.w  (sp)+,d0
                dbf     d0,andy_play_race_result_sequence_loop_push_d0
                cmpi.b  #ANDY_RESULT_CONTINUE_MIN,(andy_asteroids_race_result).l
                bcs.s   andy_play_race_result_sequence_call_fade_palettes_to_black
                jsr     (award_continue_and_show_screen).l
andy_play_race_result_sequence_call_fade_palettes_to_black:  ; CODE XREF: andy_play_race_result_sequence+C0   j
                jsr     (fade_palettes_to_black).l
                rts
; End of function andy_play_race_result_sequence
