spawn_live_conditionally:
                tst.b   (secret_life_enabled).l
                beq.w   nullsub_5
spawn_live:
                cmpi.b  #LIVES_MAX_ASCII,(jim_lives_count).l ; '9'
                beq.s   spawn_live_return
                lea     (object_extra_life).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad66(pc)
spawn_live_return:
                rts
; End of function spawn_live_conditionally
