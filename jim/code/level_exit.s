move_jim_to_level_exit:                           ; DATA XREF: ROM:001AC6CA   o
                addi.w  #$28,(jim_collider_x).l ; '('
                subi.w  #$F,(jim_collider_y).l
                rts
; End of function move_jim_to_level_exit


move_jim_up_left_random_step:
                jsr     (random_function).l
                andi.b  #3,d7
                bne.s   move_jim_up_left_random_step_sub_4_jim_collider_x
                subq.w  #1,(jim_collider_x).l
move_jim_up_left_random_step_sub_4_jim_collider_x:  ; CODE XREF: move_jim_up_left_random_step+A   j
                subq.w  #4,(jim_collider_x).l
                subq.w  #2,(jim_collider_y).l
                rts
; End of function move_jim_up_left_random_step
