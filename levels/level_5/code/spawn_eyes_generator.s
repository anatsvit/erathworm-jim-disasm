spawn_eyes_generator_active:                             ; DATA XREF: ROM:000052E8   o
                lea     (object_eyes_generator_active).l,a6
                jsr     spawn_object(pc)
                bne.s   locret_250974
                addq.w  #EYE_GENERATOR_OFFSET_X,OBJ_X_OFFSET(a5)
                addq.w  #EYE_GENERATOR_OFFSET_Y,OBJ_Y_OFFSET(a5)
locret_250974:                          ; CODE XREF: spawn_eyes_generator_active+A   j
                rts
; End of function spawn_eyes_generator_active


spawn_eyes_generator_closed:                             ; DATA XREF: ROM:000052C4   o
                move.b  #EYE_VALVE_CLOSED,(eyes_generator_valve_state).l
                lea     (object_eyes_generator).l,a6
                jsr     spawn_object(pc)
                bne.s   locret_250992
                addq.w  #EYE_GENERATOR_OFFSET_X,OBJ_X_OFFSET(a5)
                addq.w  #EYE_GENERATOR_OFFSET_Y,OBJ_Y_OFFSET(a5)
locret_250992:                          ; CODE XREF: spawn_eyes_generator_closed+12   j
                rts
; End of function spawn_eyes_generator_closed
