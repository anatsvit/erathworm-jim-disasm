spawn_gun_conditionally:
                tst.b   (secret_gun_enabled).l
                beq.w   nullsub_5
spawn_gun:
                lea     (object_gun).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad66(pc)
                rts
; End of function spawn_gun_conditionally
