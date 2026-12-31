spawn_gates_chain_mechanism:                             ; DATA XREF: ROM:00005248   o
                lea     (object_chain_mechanism).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad06(pc)
                rts
; End of function spawn_gates_chain_mechanism


spawn_hell_gates:                             ; DATA XREF: ROM:0000524C   o
                lea     (object_hell_gates).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad06(pc)
                rts
; End of function spawn_hell_gates
