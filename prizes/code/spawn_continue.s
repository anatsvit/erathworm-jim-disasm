spawn_continue_conditionally:                             ; DATA XREF: ROM:000051BC   o
                tst.b   (secret_continue_enabled).l
                beq.w   nullsub_5
spawn_continue:                             ; DATA XREF: ROM:000051B8   o
                lea     (object_continue).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad66(pc)
                rts
; End of function spawn_continue_conditionally


spawn_continue_actived:                             ; DATA XREF: ROM:00005574   o
                lea     (object_continue).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad66(pc)
                bne.s   spawn_active_continue_return
                move.b  #$89,(a5)
                move.l  #anim_continue_active,$20(a5)
                clr.b   $37(a5)
                move.l  #continue_bob,$A(a5)
                clr.b   $36(a5)
spawn_active_continue_return:                          ; CODE XREF: spawn_continue_actived+A   j
                rts
; End of function spawn_continue_actived
