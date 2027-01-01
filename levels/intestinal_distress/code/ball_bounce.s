bounce_intestinal_ball_on_slope:
                lea     (tile_slope_tbl).w,a5
                clr.w   d7
                move.b  8(a1),d7
                move.b  (a5,d7.w),d6
                bmi.s   bounce_intestinal_ball_on_slope_set_9_a1_mem_to_hexff
                move.b  #OBJ_FLIP_OFF,OBJ_FLIP_X_OFFSET(a1)
                move.b  #$A,d7
                sub.b   d6,d7
                neg.b   d7
                move.b  d7,OBJ_SPEED_Y_OFFSET(a1)
                lsr.b   #1,d6
                move.b  #1,d7
                add.b   d6,d7
                move.b  d7,OBJ_SPEED_X_OFFSET(a1)
                rts
; ---------------------------------------------------------------------------
bounce_intestinal_ball_on_slope_set_9_a1_mem_to_hexff:  ; CODE XREF: bounce_intestinal_ball_on_slope+E   j
                move.b  #OBJ_FLIP_ON,OBJ_FLIP_X_OFFSET(a1)
                neg.b   d6
                move.b  #$A,d7
                sub.b   d6,d7
                neg.b   d7
                move.b  d7,OBJ_SPEED_Y_OFFSET(a1)
                lsr.b   #1,d6
                move.b  #1,d7
                add.b   d6,d7
                neg.b   d7
                move.b  d7,OBJ_SPEED_X_OFFSET(a1)
                rts
; End of function bounce_intestinal_ball_on_slope
