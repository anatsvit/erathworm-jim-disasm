activity_escalator_up_right:                             ; DATA XREF: ROM:0000572C   o
                btst    #FRAME_PARITY_BIT,(frame_counter).l
                beq.s   locret_24E5D0
                addq.w  #ESCALATOR_STEP_X,(jim_collider_x).l
                subq.w  #ESCALATOR_STEP_UP,(jim_collider_y).l
locret_24E5D0:                          ; CODE XREF: activity_escalator_up_right+8   j
                rts
; End of function activity_escalator_up_right


activity_escalator_up_left:                             ; DATA XREF: ROM:00005728   o
                btst    #FRAME_PARITY_BIT,(frame_counter).l
                beq.s   locret_24E5E8
                subq.w  #ESCALATOR_STEP_X,(jim_collider_x).l
                subq.w  #ESCALATOR_STEP_UP,(jim_collider_y).l
locret_24E5E8:                          ; CODE XREF: activity_escalator_up_left+8   j
                rts
; End of function activity_escalator_up_left
