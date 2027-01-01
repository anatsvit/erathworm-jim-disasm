spawn_continue_cans:                             ; CODE XREF: show_continue_screen+A6   p
                                        ; award_continue_and_show_screen+A4   p
                movem.l d0-d4/a6,-(sp)
                move.w  d0,d4
                clr.w   d3
                move.b  (continues_count).l,d3
                subq.b  #CONTINUE_LAST_CAN_SUB,d3
                move.w  d3,d2
                lsl.w   #CONTINUE_CAN_CENTER_SHIFT,d3
                neg.w   d3
                addi.w  #CONTINUE_CENTER_X,d3
spawn_continue_cans_loop_call_find_free_obj_slot_ad06:  ; CODE XREF: spawn_continue_cans+38   j
                bsr.w   find_free_obj_slot_ad06
                bne.w   spawn_continue_cans_restore_registers
                lea     (object_continue_tin_can).l,a6
                bsr.w   load_sprite_struct ; При отключении нет спрайтов и объектов на уровнях
                move.w  d3,OBJ_X_OFFSET(a5)
                move.w  d4,OBJ_Y_OFFSET(a5)
                addi.w  #CONTINUE_CAN_SPACING,d3 ; ' '
                dbf     d2,spawn_continue_cans_loop_call_find_free_obj_slot_ad06
spawn_continue_cans_restore_registers:  ; CODE XREF: spawn_continue_cans+1E   j
                movem.l (sp)+,d0-d4/a6
                rts
; End of function spawn_continue_cans
