spawn_object_ad36:
                jsr     find_free_obj_slot_ad36(pc)  ; При отключении не рисует огонь, и нет звука стрельбы
                bne.s   locret_24DB50
                bra.s   spawn_object_call_load_sprite_struct
; End of function spawn_object_ad36


spawn_object:                             ; CODE XREF: spawn_sea_gate+E   p
                                        ; spawn_petes_home_door+6   p ...
                jsr     find_free_obj_slot_ad4e(pc)
                bne.s   locret_24DB50
                bra.s   spawn_object_call_load_sprite_struct
; ---------------------------------------------------------------------------
spawn_object_call_find_free_obj_slot_ad66:  ; CODE XREF: spawn_tree_trampoline+6   p
                                        ; spawn_minicow_to_right+20   p ...
                jsr     find_free_obj_slot_ad66(pc)
                bne.s   locret_24DB50
                bra.s   spawn_object_call_load_sprite_struct
; ---------------------------------------------------------------------------
spawn_object_call_find_free_obj_slot_ad06:  ; CODE XREF: spawn_cow+10   p
                                        ; spawn_crow_dragging+14   p ...
                jsr     find_free_obj_slot_ad06(pc)
                bne.s   locret_24DB50
spawn_object_call_load_sprite_struct:   ; CODE XREF: spawn_object_ad36+6   j
                                        ; spawn_object+6   j ...
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  d2,OBJ_SPAWNER_INDEX_OFFSET(a5)
                move.b  d3,OBJ_SPAWNER_ID_OFFSET(a5)
                move.w  (spawn_offset_x).l,d0
                add.w   (spawn_block_x).l,d0
                move.w  d0,OBJ_X_OFFSET(a5)
                move.w  (spawn_offset_y).l,d0
                add.w   (spawn_block_y).l,d0
                move.w  d0,OBJ_Y_OFFSET(a5)
                clr.b   (a2,d2.w)
                eor.b   d0,d0
locret_24DB50:                          ; CODE XREF: spawn_object_ad36+4   j
                                        ; spawn_object+4   j ...
                rts
; End of function spawn_object


spawn_object_keep_map_entry:
                jsr     find_free_obj_slot_ad06(pc)
                bne.s   locret_24DB50
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  d2,OBJ_SPAWNER_INDEX_OFFSET(a5)
                move.b  d3,OBJ_SPAWNER_ID_OFFSET(a5)
                move.w  (spawn_offset_x).l,d0
                add.w   (spawn_block_x).l,d0
                move.w  d0,OBJ_X_OFFSET(a5)
                move.w  (spawn_offset_y).l,d0
                add.w   (spawn_block_y).l,d0
                move.w  d0,OBJ_Y_OFFSET(a5)
                eor.b   d0,d0
                rts
; End of function spawn_object_keep_map_entry
