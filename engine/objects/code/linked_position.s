obj_copy_linked_position:
                move.l  OBJ_LINK_PTR_OFFSET(a1),d7
                beq.s   locret_249566
                move.l  a0,-(sp)
                movea.l d7,a0
                move.w  OBJ_X_OFFSET(a0),OBJ_X_OFFSET(a1)
                move.w  OBJ_Y_OFFSET(a0),OBJ_Y_OFFSET(a1)
                movea.l (sp)+,a0
locret_249566:                          ; CODE XREF: obj_copy_linked_position+4   j
                rts
; End of function obj_copy_linked_position
