spawn_air_part_4:                             ; DATA XREF: ROM:0000529C   o
                lea     (object_rising_fire_emitter).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad06(pc)
                rts
; End of function spawn_air_part_4


spawn_air_part_3:                             ; DATA XREF: ROM:00005294   o
                lea     (object_fire_emitter).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad06(pc)
                rts
; End of function spawn_air_part_3


spawn_air_part_3_flipped:                             ; DATA XREF: ROM:00005298   o
                lea     (object_fire_emitter).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad06(pc)
                bne.s   spawn_flipped_fire_emitter_return
                st      OBJ_FLIP_X_OFFSET(a5)
spawn_flipped_fire_emitter_return:                          ; CODE XREF: spawn_air_part_3_flipped+A   j
                rts
; End of function spawn_air_part_3_flipped


spawn_fire_activator:                             ; DATA XREF: ROM:000052A8   o
                lea     (object_fire_emitter).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad06(pc)
                bne.s   spawn_fire_activator_return
                move.l  #anim_fire_activator,OBJ_ANIM_PTR_OFFSET(a5)
                move.l  #fire_activator_move,OBJ_MOVE_PTR_OFFSET(a5)
spawn_fire_activator_return:                          ; CODE XREF: spawn_fire_activator+A   j
                rts
; End of function spawn_fire_activator


spawn_fire_activator_2:                             ; DATA XREF: ROM:000052AC   o
                lea     (object_fire_emitter).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad06(pc)
                bne.s   spawn_fire_activator_2_return
                st      OBJ_FLIP_X_OFFSET(a5)
                move.l  #anim_fire_activator,OBJ_ANIM_PTR_OFFSET(a5)
                move.l  #fire_activator_move,OBJ_MOVE_PTR_OFFSET(a5)
spawn_fire_activator_2_return:                          ; CODE XREF: spawn_fire_activator_2+A   j
                rts
; End of function spawn_fire_activator_2


spawn_chain_fire_to_right:                             ; DATA XREF: ROM:000052A0   o
                lea     (object_chain_fire_emitter).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad06(pc)
                rts
; End of function spawn_chain_fire_to_right


spawn_chain_fire_to_left:                             ; DATA XREF: ROM:000052A4   o
                lea     (object_chain_fire_emitter).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad06(pc)
                bne.s   spawn_chain_fire_left_return
                st      OBJ_FLIP_X_OFFSET(a5)
spawn_chain_fire_left_return:                          ; CODE XREF: spawn_chain_fire_to_left+A   j
                rts
; End of function spawn_chain_fire_to_left
