spawn_plasma_gun_conditionally:
                tst.b   (secret_plasma_enabled).l
                beq.w   nullsub_5
spawn_plasma_gun:
                cmpi.b  #PLASMA_MAX,(plasma_count_ammo).l
                bcc.s   spawn_plasma_gun_return
                lea     (object_plasma_gun).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad66(pc)
spawn_plasma_gun_return:
                rts
; End of function spawn_plasma_gun_conditionally
