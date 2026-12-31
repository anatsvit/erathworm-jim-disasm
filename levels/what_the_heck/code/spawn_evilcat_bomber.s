spawn_evil_cat_bomber:                             ; DATA XREF: ROM:00005288   o
                move.w  (spawn_offset_y).l,d7
                add.w   (spawn_block_y).l,d7
                cmp.w   (jim_y).l,d7
                bcs.s   locret_251202
                lea     (object_evilcat_bomber).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad06(pc)
                bne.s   locret_251202
                move.b  #4,(palette2_index).l
                subq.w  #7,OBJ_X_OFFSET(a5)
                subq.w  #5,OBJ_Y_OFFSET(a5)
locret_251202:                          ; CODE XREF: spawn_evil_cat_bomber+12   j
                                        ; spawn_evil_cat_bomber+1E   j
                rts
; End of function spawn_evil_cat_bomber
