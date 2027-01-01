obj_randomize_scatter_velocity:                           ; DATA XREF: ROM:001A36DE   o
                move.w  d7,-(sp)
                bsr.w   random_function
                andi.b  #SCATTER_SPEED_MASK,d7
                subq.b  #SCATTER_BIAS_X,d7
                move.b  d7,OBJ_SPEED_X_OFFSET(a1)
                bsr.w   random_function
                andi.b  #SCATTER_SPEED_MASK,d7
                subi.b  #SCATTER_BIAS_Y,d7
                move.b  d7,OBJ_SPEED_Y_OFFSET(a1)
                move.w  (sp)+,d7
                rts
; End of function obj_randomize_scatter_velocity


obj_randomize_launch_speed_bytes:
                move.w  d7,-(sp)
                bsr.w   random_function
                andi.b  #LAUNCH_SPEED_MASK,d7
                subq.b  #LAUNCH_BIAS_X,d7
                move.b  d7,OBJ_SPEED_X_OFFSET(a1)
                bsr.w   random_function
                andi.b  #LAUNCH_SPEED_MASK,d7
                subq.b  #LAUNCH_BIAS_Y,d7
                move.b  d7,OBJ_SPEED_Y_OFFSET(a1)
                move.w  (sp)+,d7
                rts
; End of function obj_randomize_launch_speed_bytes
