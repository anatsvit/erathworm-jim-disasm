spawn_zipline_tandem_pulley_to_left_down:                             ; DATA XREF: ROM:00005238   o
                lea     (object_zipline_tandem_pulley).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad06(pc)
                bne.s   spawn_zipline_pulley_left_down_return
                addi.w  #ZIPLINE_LEFT_DOWN_OFFSET_Y,OBJ_Y_OFFSET(a5) ; ' '
                st      OBJ_FLIP_X_OFFSET(a5)
spawn_zipline_pulley_left_down_return:                          ; CODE XREF: spawn_zipline_tandem_pulley_to_left_down+A   j
                rts
; End of function spawn_zipline_tandem_pulley_to_left_down


spawn_zipline_tandem_pulley_to_right_down:                             ; DATA XREF: ROM:0000523C   o
                lea     (object_zipline_tandem_pulley).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad06(pc)
                bne.s   spawn_zipline_pulley_right_down_return
                addi.w  #ZIPLINE_RIGHT_DOWN_OFFSET_Y,OBJ_Y_OFFSET(a5)
spawn_zipline_pulley_right_down_return:                          ; CODE XREF: spawn_zipline_tandem_pulley_to_right_down+A   j
                rts
; End of function spawn_zipline_tandem_pulley_to_right_down


spawn_zipline_tandem_pulley_straight:                             ; DATA XREF: ROM:00005274   o
                lea     (object_zipline_tandem_pulley).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad06(pc)
                bne.s   spawn_zipline_pulley_straight_return
                move.b  #RIDE_ID_ZIPLINE_STRAIGHT,(a5) ; '_'
                move.l  #anim_zipline_tandem_pulley_straight_idle,OBJ_ANIM_PTR_OFFSET(a5)
                addi.w  #ZIPLINE_STRAIGHT_OFFSET_Y,OBJ_Y_OFFSET(a5) ; '#'
spawn_zipline_pulley_straight_return:                          ; CODE XREF: spawn_zipline_tandem_pulley_straight+A   j
                rts
; End of function spawn_zipline_tandem_pulley_straight
