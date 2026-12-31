spawn_hp_molecule_conditionally:
                tst.b   (secret_hp_molecule_enabled).l
                beq.w   nullsub_5
spawn_hp_molecule:
                lea     (object_health_molecule).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad66(pc)
                rts
; End of function spawn_hp_molecule_conditionally
