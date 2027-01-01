draw_view_map_with_frame_offset_a0:
                movem.l d0-d7/a0-a6,-(sp)
draw_view_map_with_frame_offset_a0_clear_d7:  ; CODE XREF: draw_view_map_with_frame_offset_a4+6   j
                clr.w   d7
                move.b  (frame_counter).l,d7
                lsl.w   #MAP_FRAME_OFFSET_SHIFT,d7
                move.w  (a0),d0
                move.w  d7,(a0)
                movem.l d0/a0,-(sp)
                bsr.w   draw_view_map_direct
                movem.l (sp)+,d0/a0
                move.w  d0,(a0)
                movem.l (sp)+,d0-d7/a0-a6
                rts
; End of function draw_view_map_with_frame_offset_a0
