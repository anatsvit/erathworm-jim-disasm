update_crow_dragging_jim:                             ; DATA XREF: collision_with_dragging_crow+CE   o
                move.w  d7,-(sp)
                move.w  (jim_x).l,d7
                move.w  d7,OBJ_X_OFFSET(a1)
                move.w  (jim_y).l,d7
                subi.w  #CROW_CARRY_HEIGHT,d7 ; '0'
                move.w  d7,OBJ_Y_OFFSET(a1)
                move.w  (sp)+,d7
                rts
; End of function update_crow_dragging_jim
