find_obj_slot_by_id_ad96:                             ; CODE XREF: jim_fire+112   p
                lea     (obj_pool_ad96).l,a5
                move.w  #OBJ_AD96_SCAN_DBF,d1
                bra.s   find_obj_slot_by_id_loop_compare_d0_with_a5_mem
; End of function find_obj_slot_by_id_ad96


find_obj_slot_by_id:                             ; CODE XREF: handle_map_view_mode+3A   p
                                        ; handle_map_view_mode+44   p ...
                lea     (obj_01).l,a5
                move.w  #OBJ_DISPATCH_DBF,d1
find_obj_slot_by_id_loop_compare_d0_with_a5_mem:  ; CODE XREF: find_obj_slot_by_id_ad96+A   j
                                        ; find_obj_slot_by_id+12   j
                cmp.b   (a5),d0
                beq.s   locret_24ADD0
                adda.w  #OBJ_SLOT_SIZE,a5 ; 'V'
                dbf     d1,find_obj_slot_by_id_loop_compare_d0_with_a5_mem
locret_24ADD0:                          ; CODE XREF: find_obj_slot_by_id+C   j
                rts
; End of function find_obj_slot_by_id


count_obj_slots_by_id:                             ; CODE XREF: spawn_snot_parts_left+4   p
                                        ; spawn_snot_parts_right+4   p ...
                move.l  a5,-(sp)
                move.w  d1,-(sp)
                lea     (obj_01).l,a5
                move.w  #OBJ_DISPATCH_DBF,d1
                clr.w   d7
count_obj_slots_by_id_compare_d0_with_a5_mem:  ; CODE XREF: count_obj_slots_by_id+1A   j
                cmp.b   (a5),d0
                bne.s   count_obj_slots_by_id_add_hex56_a5
                addq.w  #OBJ_MATCH_COUNT_STEP,d7
count_obj_slots_by_id_add_hex56_a5:     ; CODE XREF: count_obj_slots_by_id+12   j
                adda.w  #OBJ_SLOT_SIZE,a5 ; 'V'
                dbf     d1,count_obj_slots_by_id_compare_d0_with_a5_mem
                move.w  (sp)+,d1
                movea.l (sp)+,a5
                rts
; End of function count_obj_slots_by_id
