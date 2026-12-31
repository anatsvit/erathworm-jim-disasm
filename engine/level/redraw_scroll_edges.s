; дорисовка краёв экрана при скролле по флагам scroll_redraw_left/right/up/down (флаг сбрасывается)
redraw_scroll_edges:                           ; CODE XREF: game_main+2B8   p
                                        ; prefill_level_view+92   p ...
                tst.b   (scroll_redraw_left).l
                beq.s   redraw_scroll_edges_test_scroll_redraw_right
                bsr.w   draw_map_column_left
                clr.b   (scroll_redraw_left).l
redraw_scroll_edges_test_scroll_redraw_right:  ; CODE XREF: redraw_scroll_edges+6   j
                tst.b   (scroll_redraw_right).l
                beq.s   redraw_scroll_edges_test_scroll_redraw_up
                bsr.w   draw_map_column_right
                clr.b   (scroll_redraw_right).l
redraw_scroll_edges_test_scroll_redraw_up:  ; CODE XREF: redraw_scroll_edges+18   j
                tst.b   (scroll_redraw_up).l
                beq.s   redraw_scroll_edges_test_scroll_redraw_down
                bsr.w   draw_map_row_top
                clr.b   (scroll_redraw_up).l
redraw_scroll_edges_test_scroll_redraw_down:  ; CODE XREF: redraw_scroll_edges+2A   j
                tst.b   (scroll_redraw_down).l
                beq.s   locret_24801A
                bsr.w   draw_map_row_bottom
                clr.b   (scroll_redraw_down).l
locret_24801A:                          ; CODE XREF: redraw_scroll_edges+3C   j
                rts
; End of function redraw_scroll_edges
