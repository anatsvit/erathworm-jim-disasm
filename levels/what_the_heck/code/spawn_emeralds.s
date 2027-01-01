spawn_run_emerald:                             ; DATA XREF: ROM:00005210   o
                lea     (object_moving_emerald).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad06(pc)
                bne.s   spawn_run_emerald_return
                move.b  #OBJ_ID_GEM_TO_SNOWMAN,(a5) ; '['
spawn_run_emerald_return:                          ; CODE XREF: spawn_run_emerald+A   j
                rts
; End of function spawn_run_emerald


spawn_run_emerald_2:                             ; DATA XREF: ROM:00005218   o
                lea     (object_moving_emerald).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad06(pc)
                bne.s   spawn_run_emerald_2_return
                move.b  #OBJ_ID_GEM_FROM_SNOWMAN,(a5) ; '\'
spawn_run_emerald_2_return:                          ; CODE XREF: spawn_run_emerald_2+A   j
                rts
; End of function spawn_run_emerald_2


spawn_run_emerald_3:                             ; DATA XREF: ROM:0000521C   o
                lea     (object_moving_emerald).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad06(pc)
                bne.s   spawn_run_emerald_3_return
                move.b  #OBJ_ID_GEM_TO_EVIL_CAT,(a5) ; ']'
spawn_run_emerald_3_return:                          ; CODE XREF: spawn_run_emerald_3+A   j
                rts
; End of function spawn_run_emerald_3


spawn_run_emerald_lift_right:                             ; DATA XREF: ROM:0000520C   o
                lea     (object_moving_emerald_lift).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad06(pc)
                rts
; End of function spawn_run_emerald_lift_right


spawn_run_emerald_lift_left:                             ; DATA XREF: ROM:00005208   o
                lea     (object_moving_emerald_lift).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad06(pc)
                bne.s   spawn_emerald_lift_left_return
                st      OBJ_FLIP_X_OFFSET(a5)
spawn_emerald_lift_left_return:                          ; CODE XREF: spawn_run_emerald_lift_left+A   j
                rts
; End of function spawn_run_emerald_lift_left


spawn_emerald_lift:                             ; DATA XREF: ROM:00005214   o
                lea     (object_emerald_lift).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad06(pc)
                rts
; End of function spawn_emerald_lift
