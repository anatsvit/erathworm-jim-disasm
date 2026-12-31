obj_copy_linked_position:
                move.l  $3E(a1),d7
                beq.s   locret_249566
                move.l  a0,-(sp)
                movea.l d7,a0
                move.w  2(a0),2(a1)
                move.w  4(a0),4(a1)
                movea.l (sp)+,a0
locret_249566:                          ; CODE XREF: obj_copy_linked_position+4   j
                rts
; End of function obj_copy_linked_position
