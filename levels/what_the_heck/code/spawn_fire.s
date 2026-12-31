spawn_side_left_fire:                             ; DATA XREF: ROM:000051F8   o
                lea     (object_side_fire).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad06(pc)
                bne.s   spawn_side_left_fire_return
                st      OBJ_FLIP_X_OFFSET(a5)
spawn_side_left_fire_return:                          ; CODE XREF: spawn_side_left_fire+A   j
                rts
; End of function spawn_side_left_fire


spawn_side_right_fire:                             ; DATA XREF: ROM:000051FC   o
                lea     (object_side_fire).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad06(pc)
                rts
; End of function spawn_side_right_fire


spawn_up_fire:                             ; DATA XREF: ROM:00005200   o
                lea     (object_vertical_fire).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad06(pc)
                rts
; End of function spawn_up_fire


spawn_down_fire:                             ; DATA XREF: ROM:00005204   o
                lea     (object_vertical_fire).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad06(pc)
                bne.s   spawn_down_fire_return
                st      OBJ_FLIP_Y_OFFSET(a5)
spawn_down_fire_return:                          ; CODE XREF: spawn_down_fire+A   j
                rts
; End of function spawn_down_fire
