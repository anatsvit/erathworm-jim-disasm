show_funchar_text:                             ; CODE XREF: activity_bucket_boss_warning+1E   p
                                        ; njc_level_events+D4   p ...
                clr.b   (palette2_index_loaded).l
                clr.b   (palette2_index).l
                lea     (funchar_palette).l,a0
                bsr.w   load_palette_line2
                move.w  #FUNCHAR_ATTR_PAL2,d3
                bra.s   draw_funchar_text_save_registers
; End of function show_funchar_text


redraw_funchar_text:
                jsr     (clear_funchar_sprites).l
; End of function redraw_funchar_text


draw_funchar_text:                             ; CODE XREF: run_title_and_options_menu+27E   p
                                        ; run_title_and_options_menu+28E   p ...
                move.w  #FUNCHAR_ATTR_PAL1,d3
draw_funchar_text_save_registers:       ; CODE XREF: show_funchar_text+1A   j
                movem.l a1-a2,-(sp)
                clr.w   d2
                move.b  (funchar_text_id).l,d2
                lsl.w   #FUNCHAR_ENTRY_SHIFT,d2
                lea     (fun_texts).l,a1
                movea.l (a1,d2.w),a0    ; Zadampil
                move.w  FUNCHAR_TEXT_X_OFFSET(a1,d2.w),d0
                move.w  FUNCHAR_TEXT_Y_OFFSET(a1,d2.w),d1
                lea     (funchar_control_codes_table).w,a2
                lea     (funchar_sprites_table).w,a3
                lea     (fmove_static).l,a4
draw_funchar_text_loop_clear_d2:        ; CODE XREF: draw_funchar_text+4A   j
                                        ; draw_funchar_text+CE   j ...
                clr.w   d2
                move.b  (a0)+,d2
                cmpi.b  #FONT_FIRST_CHAR,d2 ; ' '
                beq.w   draw_funchar_text_add_hex10_d0
                bcc.s   draw_funchar_text_sub_hex20_d2
                add.b   d2,d2
                add.b   d2,d2
                movea.l (a2,d2.w),a1
                jsr     (a1)
                bra.s   draw_funchar_text_loop_clear_d2
; ---------------------------------------------------------------------------
draw_funchar_text_sub_hex20_d2:         ; CODE XREF: draw_funchar_text+3E   j
                subi.b  #FONT_FIRST_CHAR,d2 ; ' '
                tst.b   (text_typewriter_enable).l
                beq.s   draw_funchar_text_add_d2_d2
                move.w  d2,-(sp)
                move.w  d0,-(sp)
                move.w  #FUNCHAR_TYPE_DELAY,d0
                bsr.w   wait_frames_skippable
                move.w  (sp)+,d0
                move.w  (sp)+,d2
draw_funchar_text_add_d2_d2:            ; CODE XREF: draw_funchar_text+56   j
                add.w   d2,d2
                add.w   d2,d2
                move.l  (a3,d2.w),d2    ; Zadampil
                tst.l   d2
                beq.s   draw_funchar_text_load_d2_into_a1
                lea     (obj_01).l,a5
                move.w  #OBJ_OTHERS_DBF,d4 ; '$'
funchar_find_slot_loop:                             ; CODE XREF: draw_funchar_text+88   j
                tst.b   (a5)
                beq.s   load_funchar_object
                adda.l  #OBJ_SLOT_SIZE,a5 ; 'V'
                dbf     d4,funchar_find_slot_loop
                bra.s   draw_funchar_text_restore_registers
; ---------------------------------------------------------------------------
load_funchar_object:                             ; CODE XREF: draw_funchar_text+80   j
                lea     (object_funchar).l,a6
                bsr.w   load_sprite_struct ; При отключении нет спрайтов и объектов на уровнях
                move.l  d2,OBJ_ANIM_PTR_OFFSET(a5)
                move.l  a4,OBJ_MOVE_PTR_OFFSET(a5)
                move.w  d0,OBJ_X_OFFSET(a5)
                move.w  d3,OBJ_SPRITE_ATTR_OFFSET(a5)
                bsr.w   random_function
                andi.w  #FUNCHAR_Y_MASK,d7
                add.w   d1,d7
                move.w  d7,OBJ_Y_OFFSET(a5)
draw_funchar_text_load_d2_into_a1:      ; CODE XREF: draw_funchar_text+72   j
                movea.l d2,a1
                clr.l   d2
                move.w  (a1),d2         ; Zadampil
                movea.l d2,a1
                move.l  (a1),d2
                movea.l d2,a1
                clr.w   d2
                move.b  FUNCHAR_ADVANCE_OFFSET(a1),d2
                subi.w  #FUNCHAR_ADVANCE_BIAS,d2
                add.w   d2,d0
                bra.w   draw_funchar_text_loop_clear_d2
; ---------------------------------------------------------------------------
draw_funchar_text_add_hex10_d0:         ; CODE XREF: draw_funchar_text+3A   j
                addi.w  #FUNCHAR_BLANK_ADVANCE,d0
                bra.w   draw_funchar_text_loop_clear_d2
; ---------------------------------------------------------------------------
draw_funchar_text_restore_registers:    ; CODE XREF: write_text+E   j
                                        ; draw_funchar_text+8C   j ...
                movem.l (sp)+,a1-a2
                rts
; End of function draw_funchar_text
