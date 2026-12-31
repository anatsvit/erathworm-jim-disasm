obj_randomize_scatter_velocity:                           ; DATA XREF: ROM:001A36DE   o
                move.w  d7,-(sp)
                bsr.w   random_function
                andi.b  #$F,d7
                subq.b  #7,d7
                move.b  d7,OBJ_SPEED_X_OFFSET(a1)
                bsr.w   random_function
                andi.b  #$F,d7
                subi.b  #$F,d7
                move.b  d7,OBJ_SPEED_Y_OFFSET(a1)
                move.w  (sp)+,d7
                rts
; End of function obj_randomize_scatter_velocity


obj_randomize_launch_speed_bytes:
                move.w  d7,-(sp)
                bsr.w   random_function
                andi.b  #7,d7
                subq.b  #4,d7
                move.b  d7,OBJ_SPEED_X_OFFSET(a1)
                bsr.w   random_function
                andi.b  #7,d7
                subq.b  #7,d7
                move.b  d7,OBJ_SPEED_Y_OFFSET(a1)
                move.w  (sp)+,d7
                rts
; End of function obj_randomize_launch_speed_bytes
