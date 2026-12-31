spawn_hp_atom_conditionally:
                tst.b   (secret_hp_atom_enabled).l
                beq.w   nullsub_5
spawn_hp_atom:
                lea     (object_health_atom_bobbing).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad66(pc)
                rts
; End of function spawn_hp_atom_conditionally
