move_jim_to_level_exit:                           ; DATA XREF: ROM:001AC6CA   o
                addi.w  #JIM_EXIT_OFFSET_X,(jim_collider_x).l ; '('
                subi.w  #JIM_EXIT_OFFSET_Y,(jim_collider_y).l
                rts
; End of function move_jim_to_level_exit


move_jim_up_left_random_step:
                jsr     (random_function).l
                andi.b  #JIM_EXIT_STEP_MASK,d7
                bne.s   move_jim_up_left_random_step_sub_4_jim_collider_x
                subq.w  #JIM_EXIT_EXTRA_STEP_X,(jim_collider_x).l
move_jim_up_left_random_step_sub_4_jim_collider_x:  ; CODE XREF: move_jim_up_left_random_step+A   j
                subq.w  #JIM_EXIT_BASE_STEP_X,(jim_collider_x).l
                subq.w  #JIM_EXIT_STEP_Y,(jim_collider_y).l
                rts
; End of function move_jim_up_left_random_step
