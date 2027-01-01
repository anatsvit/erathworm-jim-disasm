move_matching_obj_to_previous_free_slot:
                lea     (obj_01).l,a5
                move.w  #OBJ_RELOCATE_SCAN_DBF,d0
move_matching_obj_to_previous_free_slot_test_a5_mem:  ; CODE XREF: move_matching_obj_to_previous_free_slot+12   j
                tst.b   (a5)
                beq.s   move_matching_obj_to_previous_free_slot_compare_d7_with_hex56_a5_mem
move_matching_obj_to_previous_free_slot_add_hex56_a5:  ; CODE XREF: move_matching_obj_to_previous_free_slot+1C   j
                adda.w  #OBJ_SLOT_SIZE,a5 ; 'V'
                dbf     d0,move_matching_obj_to_previous_free_slot_test_a5_mem
                rts
; ---------------------------------------------------------------------------
move_matching_obj_to_previous_free_slot_compare_d7_with_hex56_a5_mem:  ; CODE XREF: move_matching_obj_to_previous_free_slot+C   j
                cmp.b   OBJ_SLOT_SIZE(a5),d7
                bne.s   move_matching_obj_to_previous_free_slot_add_hex56_a5
                movea.l a5,a0
                adda.l  #OBJ_SLOT_SIZE,a0 ; 'V'
                move.w  #OBJ_SLOT_COPY_WORDS_DBF,d0 ; '*'
move_matching_obj_to_previous_free_slot_loop_write_a5_mem:  ; CODE XREF: move_matching_obj_to_previous_free_slot+2C   j
                move.w  (a0)+,(a5)+
                dbf     d0,move_matching_obj_to_previous_free_slot_loop_write_a5_mem
                clr.b   (a5)
                rts
; End of function move_matching_obj_to_previous_free_slot
