show_continue_screen:                             ; CODE XREF: handle_jim_death_and_respawn+FE   p
                tst.b   (continues_count).l
                beq.w   locret_24B83E
                movem.l d0-d1/a0-a1/a6,-(sp)
                jsr     (gems_stop_all).l
                movem.l (sp)+,d0-d1/a0-a1/a6
                bsr.w   fade_palettes_to_black
                move.w  #VDP_SCROLL_FULL,(VDP_CTRL).l
                bsr.w   reset_vscroll
                clr.b   (level_map_on_plane_b).l
                bsr.w   set_planes_64x32
                move.w  #SCREEN_HSCROLL_RESET,d2
                move.w  #SCREEN_HSCROLL_RESET,d3
                bsr.w   set_hscroll
                clr.b   (invincibility_timer).l
                bsr.w   destroy_all_objects
                bsr.w   clear_plane_b
                lea     (continue_map_rnc).l,a0
                lea     (VRAM_PLANE_A_BASE).l,a1
                bsr.w   pre_unpack_rnc
                lea     (game_over_continue_ending_tiles_rnc).l,a0
                lea     (VRAM_PATTERN_START).w,a1
                bsr.w   pre_unpack_rnc
                move.w  #$53,d2 ; 'S'
                move.w  #$138,d3
                move.w  #CONTINUE_CAMERA_X,(camera_x).l
                clr.w   (camera_y).l
                st      (is_continue_screen).l
                lea     (obj_01).l,a5
                lea     (object_jim_tosses_gun_up).l,a6
                bsr.w   load_sprite_struct ; При отключении нет спрайтов и объектов на уровнях
                move.w  #CONTINUE_CENTER_X,OBJ_X_OFFSET(a5)
                move.w  #CONTINUE_JIM_Y,OBJ_Y_OFFSET(a5)
                move.w  #CONTINUE_CANS_Y,d0
                bsr.w   spawn_continue_cans
                move.l  a5,-(sp)
                bsr.w   run_first_frame
                lea     (continue_palette).l,a0
                bsr.w   load_palette_line0_shared
                lea     (jim_palette).l,a0
                bsr.w   load_palette_line3
                tst.b   (music_enable).l
                beq.s   show_continue_screen_pop_a1
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_END_1).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
show_continue_screen_pop_a1:            ; CODE XREF: show_continue_screen+CA   j
                movea.l (sp)+,a1
show_continue_screen_push_a1:           ; CODE XREF: show_continue_screen+124   j
                move.l  a1,-(sp)
                bsr.w   run_one_frame
                movea.l (sp)+,a1
                clr.b   (is_jim_move_left).l
                jsr     (is_joypad_button_left).l
                seq     (is_jim_move_left).l
                clr.b   (is_jim_move_right).l
                jsr     (is_joypad_button_right).l
                seq     (is_jim_move_right).l
                tst.b   (is_jim_move_left).l
                bne.s   show_continue_screen_address_of_obj_01
                tst.b   (is_jim_move_right).l
                bne.s   use_continue
                bra.s   show_continue_screen_push_a1
; ---------------------------------------------------------------------------
show_continue_screen_address_of_obj_01:  ; CODE XREF: show_continue_screen+11A   j
                lea     (obj_01).l,a5
                move.l  #anim_jim_continue_sad_walk,obj_01_anim_ptr-obj_01(a5)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a5)
                movem.l d0-d1/a0-a1/a6,-(sp)
                jsr     (gems_stop_all).l
                movem.l (sp)+,d0-d1/a0-a1/a6
                tst.b   (music_enable).l
                beq.s   show_continue_screen_set_9_a5_mem
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_GAME_OVER).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
show_continue_screen_set_9_a5_mem:      ; CODE XREF: show_continue_screen+14C   j
                st      OBJ_FLIP_X_OFFSET(a5)
                move.w  #CONTINUE_WALK_WAIT_DBF,d0
show_continue_screen_loop_push_d0:      ; CODE XREF: show_continue_screen+178   j
                move.w  d0,-(sp)
                bsr.w   run_one_frame
                move.w  (sp)+,d0
                dbf     d0,show_continue_screen_loop_push_d0
                bsr.w   fade_palettes_to_black
                clr.b   (is_continue_screen).l
                movem.l d0-d1/a0-a1/a6,-(sp)
                jsr     (gems_stop_all).l
                movem.l (sp)+,d0-d1/a0-a1/a6
                move.l  (sp)+,d0
                move.l  (sp)+,d0
                bra.w   game_main_call_reset_game_state
; ---------------------------------------------------------------------------
use_continue:                             ; CODE XREF: show_continue_screen+122   j
                move.l  #anim_continue_tin_can_open,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                lea     (obj_01).l,a5
                move.l  #anim_jim_run_loop_tail,obj_01_anim_ptr-obj_01(a5)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a5)
                move.l  #continue_jim_run,OBJ_MOVE_PTR_OFFSET(a5)
                clr.b   OBJ_MOVE_DELAY_OFFSET(a5)
                clr.b   OBJ_FLIP_X_OFFSET(a5)
                bsr.w   set_start_lives
                bsr.w   set_100_health
                jsr     (unpack_level_object_map).l
                subq.b  #CONTINUE_USE_COUNT,(continues_count).l
                move.w  #CONTINUE_RUN_WAIT_DBF,d0 ; 'x'
show_continue_screen_loop_push_d0_2:    ; CODE XREF: show_continue_screen+1EA   j
                move.w  d0,-(sp)
                bsr.w   run_one_frame
                move.w  (sp)+,d0
                dbf     d0,show_continue_screen_loop_push_d0_2
                bsr.w   fade_palettes_to_black
                clr.b   (is_continue_screen).l
                movem.l d0-d1/a0-a1/a6,-(sp)
                jsr     (gems_stop_all).l
                movem.l (sp)+,d0-d1/a0-a1/a6
locret_24B83E:                          ; CODE XREF: show_continue_screen+6   j
                rts
; End of function show_continue_screen
