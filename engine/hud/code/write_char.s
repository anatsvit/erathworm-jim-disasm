; вывод символа шрифта в nametable карты: d0 = x, d1 = y (тайлы), d2 = символ-$20; тайл $7C0+d2 с приоритетом, палитра из font_params;
; адрес строки из map_row_vram_cmd. Курсор не двигает, регистры сохраняет
write_char:                             ; CODE XREF: write_number_value_b:write_number_value_b_call_write_char   p
                                        ; write_text:write_text_call_write_char   p ...
                movem.w d0/d2,-(sp)
                movem.l d1/a0,-(sp)
                add.w   d1,d1
                add.w   d1,d1
                add.w   d0,d0
                lea     (map_row_vram_cmd).l,a0
                move.l  (a0,d1.w),d1
                or.w    d0,d1
                swap    d1
                move.l  d1,(VDP_CTRL).l
                or.w    (font_params).l,d2
                addi.w  #FONT_TILE_WORD_ADJUST,d2
                move.w  d2,(VDP_DATA).l
                movem.l (sp)+,d1/a0
                movem.w (sp)+,d0/d2
                rts
; End of function write_char
