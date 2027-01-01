; Если palette2_index сменился - заливает соответствующую палитру
; из таблицы blue_palette (шаг $20) в 3-ю линию CRAM
update_palette_line2_if_changed:                           ; CODE XREF: game_main+2BC   p
                move.b  (palette2_index).l,d7
                cmp.b   (palette2_index_loaded).l,d7
                beq.s   locret_2459BC
                move.b  d7,(palette2_index_loaded).l
                clr.l   d0
                move.b  (palette2_index).l,d0
                lsl.w   #CRAM_LINE_SHIFT,d0
                lea     (blue_palette).l,a0
                adda.l  d0,a0
                move.l  a0,(palette_line2_src).l
                bsr.w   load_palette_line2
locret_2459BC:                          ; CODE XREF: update_palette_line2_if_changed+C   j
                rts
; End of function update_palette_line2_if_changed
