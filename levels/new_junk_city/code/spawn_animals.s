spawn_cow:                             ; DATA XREF: ROM:00005270   o
                cmpi.b  #COW_SCENE_FRIDGE_RELEASE,(cow_scene_state).l
                bcc.s   locret_250618
                lea     (object_cow).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad06(pc)
                subq.w  #COW_SPAWN_LEFT,OBJ_X_OFFSET(a5)
                addq.w  #COW_SPAWN_DOWN,OBJ_Y_OFFSET(a5)
locret_250618:                          ; CODE XREF: spawn_cow+8   j
                rts
; End of function spawn_cow


spawn_tree_trampoline:                             ; DATA XREF: ROM:000052B0   o
                lea     (object_tree_trampoline).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad66(pc)
                subi.w  #TREE_TRAMPOLINE_LEFT,OBJ_X_OFFSET(a5)
                addq.w  #TREE_TRAMPOLINE_DOWN,OBJ_Y_OFFSET(a5)
                st      OBJ_FLIP_X_OFFSET(a5)
                cmpi.b  #COW_SCENE_FRIDGE_RELEASE,(cow_scene_state).l
                bcs.s   spawn_tree_trampoline_return
                move.l  #anim_tree_trampoline_final,OBJ_ANIM_PTR_OFFSET(a5)
                subi.w  #TREE_TRAMPOLINE_FINAL_LEFT,OBJ_X_OFFSET(a5)
                addi.w  #TREE_TRAMPOLINE_FINAL_DOWN,OBJ_Y_OFFSET(a5) ; '*'
spawn_tree_trampoline_return:                          ; CODE XREF: spawn_tree_trampoline+20   j
                rts
; End of function spawn_tree_trampoline


spawn_minicow_to_right:                             ; DATA XREF: ROM:00005234   o
                move.w  #MINICOW_TO_RIGHT,d7
                bra.s   minicow_check_spawned
; ---------------------------------------------------------------------------
spawn_minicow_to_left:                             ; DATA XREF: ROM:00005230   o
                move.w  #MINICOW_TO_LEFT,d7
minicow_check_spawned:                             ; CODE XREF: spawn_minicow_to_right+4   j
                tst.b   (minicow_spawned).l
                bne.s   spawn_minicow_return
                st      (minicow_spawned).l
                move.w  d7,-(sp)
                lea     (object_minicow).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad66(pc)
                tst.b   (sound_fx_enable).l
                beq.s   minicow_set_position
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_COW).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
minicow_set_position:                             ; CODE XREF: spawn_minicow_to_right+2A   j
                move.w  (sp)+,d7
                move.w  #MINICOW_BASE_X,OBJ_X_OFFSET(a5) ; 'n'
                move.w  #MINICOW_SPAWN_Y,OBJ_Y_OFFSET(a5)
                tst.w   d7
                beq.s   spawn_minicow_return
                addi.w  #MINICOW_X_SPAN,OBJ_X_OFFSET(a5)
                st      OBJ_FLIP_X_OFFSET(a5)
spawn_minicow_return:                          ; CODE XREF: spawn_minicow_to_right+10   j
                                        ; spawn_minicow_to_right+56   j
                rts
; End of function spawn_minicow_to_right


spawn_crow_dragging:                             ; DATA XREF: ROM:00005260   o
                movem.l d0-d1/a5,-(sp)
                move.b  #OBJ_ID_DRAGGING_CROW,d0
                jsr     find_obj_slot_by_id(pc)
                beq.s   spawn_crow_dragging_restore_registers
                lea     (object_crow_dragging).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad06(pc)
                move.b  #DRAGGING_CROW_INIT_VALUE,CROW_INIT_FIELD_OFFSET(a5)
spawn_crow_dragging_restore_registers:  ; CODE XREF: spawn_crow_dragging+C   j
                movem.l (sp)+,d0-d1/a5
                rts
; End of function spawn_crow_dragging

spawn_crow:                             ; DATA XREF: ROM:00005264   o
                lea     (object_crow).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad06(pc)
                move.b  #CROW_INIT_VALUE,CROW_INIT_FIELD_OFFSET(a5) ; '>'
                rts
; End of function spawn_crow
