spawn_ufo:                             ; DATA XREF: ROM:000054F8   o
                move.w  d0,-(sp)
                lea     (unk_FFAC32).l,a5
                move.w  #UFO_SLOT_SEARCH_DBF,d0
                jsr     find_free_obj_slot_ad06_loop_test_a5_mem(pc)
                bne.s   spawn_ufo_restore_d0
                lea     (object_bee).l,a6
                lea     (object_ufo).l,a6
                bsr.w   spawn_object_call_load_sprite_struct
spawn_ufo_restore_d0:                             ; CODE XREF: spawn_ufo+10   j
                move.w  (sp)+,d0
                rts
; End of function spawn_ufo
