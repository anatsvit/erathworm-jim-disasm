despawn_obj_and_linked_obj:                             ; CODE XREF: update_objects_motion+D0   p
                clr.b   (a1)
                bsr.w   free_obj_vram_a1
                bsr.w   restore_obj_spawner_a1_if_flagged
                tst.l   OBJ_LINK_PTR_OFFSET(a1)
                beq.s   locret_24AB38
                move.l  a1,-(sp)
                movea.l OBJ_LINK_PTR_OFFSET(a1),a1
                clr.b   (a1)
                bsr.w   free_obj_vram_a1
                bsr.w   restore_obj_spawner_a1_if_flagged
                movea.l (sp)+,a1
locret_24AB38:                          ; CODE XREF: despawn_obj_and_linked_obj+E   j
                rts
; End of function despawn_obj_and_linked_obj


restore_obj_spawner_a1_if_flagged:                             ; CODE XREF: update_objects_motion+EE   p
                                        ; despawn_obj_and_linked_obj+6   p ...
                btst    #OBJ_FLAG_BIT_RESTORE_SPAWNER,OBJ_FLAGS_OFFSET(a1)
                beq.s   locret_24AB5A
                move.b  OBJ_SPAWNER_ID_OFFSET(a1),d1
                beq.s   locret_24AB5A
                lea     (block_spawner_ids).l,a3
                move.w  OBJ_SPAWNER_INDEX_OFFSET(a1),d0
                move.b  OBJ_SPAWNER_ID_OFFSET(a1),d1
                move.b  d1,(a3,d0.w)
locret_24AB5A:                          ; CODE XREF: restore_obj_spawner_a1_if_flagged+6   j
                                        ; restore_obj_spawner_a1_if_flagged+C   j
                rts
; End of function restore_obj_spawner_a1_if_flagged
