; Управляющий код $00: Конец строки, выход из процедуры вывода
txtcode_00_end:                             ; DATA XREF: ROM:funchar_control_codes_table   o
                movea.l (sp)+,a1
                bra.s   draw_funchar_text_restore_registers
; End of function txtcode_00_end


; Управляющий код $01: x += signed byte
txtcode_01_move_x:                             ; DATA XREF: ROM:000059D0   o
                move.b  (a0)+,d2
                ext.w   d2
                add.w   d2,d0
                rts
; End of function txtcode_01_move_x


; Управляющий код $02: y += signed byte
txtcode_02_move_y:                             ; DATA XREF: ROM:000059D4   o
                move.b  (a0)+,d2
                ext.w   d2
                add.w   d2,d1
                rts
; End of function txtcode_02_move_y


; Управляющий код $03: Повторить символ n раз по горизонтали
txtcode_03_repeat_h:                             ; DATA XREF: ROM:000059D8   o
                move.w  d3,-(sp)
                clr.w   d3
                move.b  (a0)+,d3
                subq.b  #TEXT_COUNT_TO_DBF_SUB,d3
                move.b  (a0)+,d2
                subi.b  #FONT_FIRST_CHAR,d2 ; ' '
txtcode_03_repeat_h_loop_call_write_char:  ; CODE XREF: txtcode_03_repeat_h+14   j
                bsr.w   write_char
                addq.b  #TEXT_COLUMN_STEP,d0
                dbf     d3,txtcode_03_repeat_h_loop_call_write_char
                move.w  (sp)+,d3
                rts
; End of function txtcode_03_repeat_h


; Управляющий код $04: Повторить символ n раз по вертикали
txtcode_04_repeat_v:                             ; DATA XREF: ROM:000059DC   o
                move.w  d3,-(sp)
                clr.w   d3
                move.b  (a0)+,d3
                subq.b  #TEXT_COUNT_TO_DBF_SUB,d3
                move.b  (a0)+,d2
                subi.b  #FONT_FIRST_CHAR,d2 ; ' '
txtcode_04_repeat_v_loop_call_write_char:  ; CODE XREF: txtcode_04_repeat_v+14   j
                bsr.w   write_char
                addq.b  #TEXT_ROW_STEP,d1
                dbf     d3,txtcode_04_repeat_v_loop_call_write_char
                move.w  (sp)+,d3
                rts
; End of function txtcode_04_repeat_v


; Управляющий код $05: Залить прямоугольник w×h символом
txtcode_05_fill_rect:                             ; DATA XREF: ROM:000059E0   o
                movem.w d3-d4,-(sp)
                clr.w   d3
                move.b  (a0)+,d3
                subq.b  #TEXT_COUNT_TO_DBF_SUB,d3
                clr.w   d4
                move.b  (a0)+,d4
                subq.b  #TEXT_COUNT_TO_DBF_SUB,d4
                move.b  (a0)+,d2
                subi.b  #FONT_FIRST_CHAR,d2 ; ' '
txtcode_05_fill_rect_push_d3:           ; CODE XREF: txtcode_05_fill_rect+2A   j
                move.w  d3,-(sp)
                move.b  d0,-(sp)
txtcode_05_fill_rect_loop_call_write_char:  ; CODE XREF: txtcode_05_fill_rect+20   j
                bsr.w   write_char
                addq.b  #TEXT_COLUMN_STEP,d0
                dbf     d3,txtcode_05_fill_rect_loop_call_write_char
                addq.b  #TEXT_ROW_STEP,d1
                move.b  (sp)+,d0
                move.w  (sp)+,d3
                dbf     d4,txtcode_05_fill_rect_push_d3
                movem.w (sp)+,d3-d4
                rts
; End of function txtcode_05_fill_rect


; Управляющий код $06: Пауза на n кадров, можно пропустить по skip_requested
txtcode_06_wait_frames:                             ; DATA XREF: ROM:000059E4   o
                move.w  d3,-(sp)
                clr.w   d3
                move.b  (a0)+,d3
                subq.b  #TEXT_COUNT_TO_DBF_SUB,d3
txtcode_06_wait_frames_loop_call_wait_for_vblank:  ; CODE XREF: txtcode_06_wait_frames+20   j
                bsr.w   wait_for_vblank
                movem.l d0-d7/a0-a6,-(sp)
                bsr.w   run_one_frame
                movem.l (sp)+,d0-d7/a0-a6
                tst.b   (skip_requested).l
                bne.s   txtcode_06_wait_frames_pop_d3
                dbf     d3,txtcode_06_wait_frames_loop_call_wait_for_vblank
txtcode_06_wait_frames_pop_d3:          ; CODE XREF: txtcode_06_wait_frames+1E   j
                move.w  (sp)+,d3
                rts
; End of function txtcode_06_wait_frames


; Управляющий код $07: y++, x = 0
txtcode_07_newline:                             ; DATA XREF: ROM:000059E8   o
                addq.b  #TEXT_ROW_STEP,d1
                clr.b   d0
                rts
; End of function txtcode_07_newline


; Управляющий код $08: font_params = $0000
txtcode_08_palette0:                             ; DATA XREF: ROM:000059EC   o
                move.w  #FONT_ATTR_PAL0,(font_params).l
                rts
; End of function txtcode_08_palette0


; Управляющий код $09: font_params = $2000
txtcode_09_palette1:                             ; DATA XREF: ROM:000059F0   o
                move.w  #FONT_ATTR_PAL1,(font_params).l
                rts
; End of function txtcode_09_palette1


; Управляющий код $0A: font_params = $4000
txtcode_0A_palette2:                             ; DATA XREF: ROM:000059F4   o
                move.w  #FONT_ATTR_PAL2,(font_params).l
                rts
; End of function txtcode_0A_palette2


; Управляющий код $0B: font_params = $6000
txtcode_0B_palette3:                             ; DATA XREF: ROM:000059F8   o
                move.w  #FONT_ATTR_PAL3,(font_params).l
                rts
; End of function txtcode_0B_palette3


; Управляющий код $0C: a4 = скрипт движения букв
txtcode_0C_set_motion:                     ; DATA XREF: ROM:000059FC   o
                clr.b   d2
                move.b  (a0)+,d2        ; Zadampil
                lsl.l   #TEXT_PARAM_BYTE_SHIFT,d2
                move.b  (a0)+,d2
                lsl.l   #TEXT_PARAM_BYTE_SHIFT,d2
                move.b  (a0)+,d2
                movea.l d2,a4
                rts
; End of function txtcode_0C_set_motion


; Управляющий код $0D: Ничего не делает
txtcode_0D_nop:                             ; DATA XREF: ROM:00005A00   o
                rts
; End of function txtcode_0D_nop


; Управляющий код $0E: Затемнение палитр, очистка plane A, загрузка палитры level_zero_palette в линию 3
txtcode_0E_clear_screen:                             ; DATA XREF: ROM:00005A04   o
                movem.l d0-d7/a0-a6,-(sp)
                bsr.w   wait_for_vblank
                bsr.w   fade_palettes_to_black
                bsr.w   clear_plane_a
                lea     (level_zero_palette).l,a0
                bsr.w   load_palette_line3
                movem.l (sp)+,d0-d7/a0-a6
                rts
; End of function txtcode_0E_clear_screen


; Управляющий код $0F: Создать объект по спрайтовой структуре в точке (x, y)
txtcode_0F_spawn_object:                             ; DATA XREF: ROM:00005A08   o
                movem.l d0-d7/a1-a6,-(sp)
                move.b  (a0)+,d2
                lsl.l   #TEXT_PARAM_BYTE_SHIFT,d2
                move.b  (a0)+,d2
                lsl.l   #TEXT_PARAM_BYTE_SHIFT,d2
                move.b  (a0)+,d2
                lsl.l   #TEXT_PARAM_BYTE_SHIFT,d2
                move.b  (a0)+,d2
                clr.b   d3
                move.b  (a0)+,d3
                lsl.l   #TEXT_PARAM_BYTE_SHIFT,d3
                move.b  (a0)+,d3
                clr.b   d1
                move.b  (a0)+,d1
                lsl.l   #TEXT_PARAM_BYTE_SHIFT,d1
                move.b  (a0)+,d1
                bsr.w   find_free_obj_slot_ad06
                bne.s   txtcode_0f_spawn_object_restore_registers
                movea.l d2,a6
                bsr.w   load_sprite_struct ; При отключении нет спрайтов и объектов на уровнях
                move.w  d3,OBJ_X_OFFSET(a5)
                move.w  d1,OBJ_Y_OFFSET(a5)
txtcode_0f_spawn_object_restore_registers:  ; CODE XREF: txtcode_0F_spawn_object+26   j
                movem.l (sp)+,d0-d7/a1-a6
                rts
; End of function txtcode_0F_spawn_object
