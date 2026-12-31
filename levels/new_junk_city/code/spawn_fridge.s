spawn_fridge:                             ; DATA XREF: ROM:00005258   o
                cmpi.b  #2,(cow_scene_state).l
                bcc.s   spawn_fridge_return
                lea     (object_fridge).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad06(pc)
                bne.s   spawn_fridge_return
                subq.w  #8,OBJ_X_OFFSET(a5)
                subq.w  #8,OBJ_Y_OFFSET(a5)
                move.b  #9,(palette2_index).l
                move.b  #2,d0
                jsr     find_obj_slot_by_id(pc)
                bne.s   spawn_fridge_return
                move.l  a1,-(sp)
                movea.l a5,a1
                clr.b   (a1)
                jsr     free_obj_vram_a1(pc)
                movea.l (sp)+,a1
spawn_fridge_return:                          ; CODE XREF: spawn_fridge+8   j
                                        ; spawn_fridge+14   j ...
                rts
; End of function spawn_fridge
