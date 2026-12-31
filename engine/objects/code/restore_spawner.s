; то же, что restore_obj_spawner_a1, для объекта a2
restore_obj_spawner_a2:
                tst.b   OBJ_SPAWNER_ID_OFFSET(a2)
                beq.s   locret_253D1E
                move.l  a3,-(sp)
                move.w  d1,-(sp)
                lea     (block_spawner_ids).l,a3
                move.w  OBJ_SPAWNER_INDEX_OFFSET(a2),d0
                move.b  OBJ_SPAWNER_ID_OFFSET(a2),d1
                move.b  d1,(a3,d0.w)
                move.w  (sp)+,d1
                movea.l (sp)+,a3
locret_253D1E:                          ; CODE XREF: restore_obj_spawner_a2+4   j
                rts
; End of function restore_obj_spawner_a2


; возвращает спавнер объекта a1 в карту: block_spawner_ids[obj+$32] = obj+$34 (если != 0), чтобы удалённый объект снова появился из своего блока
restore_obj_spawner_a1:                             ; CODE XREF: alloc_obj_vram+1E   p
                                        ; spawn_monkey_head+16   p ...
                tst.b   OBJ_SPAWNER_ID_OFFSET(a1)
                beq.s   locret_253D40
                move.l  a3,-(sp)
                move.w  d1,-(sp)
                lea     (block_spawner_ids).l,a3
                move.w  OBJ_SPAWNER_INDEX_OFFSET(a1),d0
                move.b  OBJ_SPAWNER_ID_OFFSET(a1),d1
                move.b  d1,(a3,d0.w)
                move.w  (sp)+,d1
                movea.l (sp)+,a3
locret_253D40:                          ; CODE XREF: restore_obj_spawner_a1+4   j
                rts
; End of function restore_obj_spawner_a1


; то же, что restore_obj_spawner_a1, для объекта a5
restore_obj_spawner_a5:
                tst.b   OBJ_SPAWNER_ID_OFFSET(a5)
                beq.s   locret_253D62
                move.l  a3,-(sp)
                move.w  d1,-(sp)
                lea     (block_spawner_ids).l,a3
                move.w  OBJ_SPAWNER_INDEX_OFFSET(a5),d0
                move.b  OBJ_SPAWNER_ID_OFFSET(a5),d1
                move.b  d1,(a3,d0.w)
                move.w  (sp)+,d1
                movea.l (sp)+,a3
locret_253D62:                          ; CODE XREF: restore_obj_spawner_a5+4   j
                rts
; End of function restore_obj_spawner_a5
