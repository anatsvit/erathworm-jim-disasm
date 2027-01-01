spawn_monkey_head:                             ; DATA XREF: ROM:00005344   o
                cmpi.b  #MONKEY_VARIANT_FIRST,(monkey_head_variant).l
                bne.s   locret_251068
                move.b  #OBJ_ID_MONKEY_HEAD,d0
                bsr.w   find_obj_slot_by_id
                bne.s   spawn_monkey_head_address_of_object_monkey_head
                movea.l a5,a1
                jsr     (restore_obj_spawner_a1).l
                clr.b   (a1)
                bsr.w   free_obj_vram_a1
spawn_monkey_head_address_of_object_monkey_head:  ; CODE XREF: spawn_monkey_head+12   j
                lea     (object_monkey_head).l,a6
                jsr     spawn_object(pc)
                bne.s   locret_251068
                move.b  #PAL2_MONKEY,(palette2_index).l
                move.b  #MONKEY_STATE_SPAWN,MONKEY_STATE_OFFSET(a5)
                addq.w  #MONKEY_HEAD_SPAWN_Y,OBJ_Y_OFFSET(a5)
locret_251068:                          ; CODE XREF: spawn_monkey_head+8   j
                                        ; spawn_monkey_head+2C   j
                rts
; End of function spawn_monkey_head


spawn_monkey_head_2:                             ; DATA XREF: ROM:00005348   o
                cmpi.b  #MONKEY_VARIANT_SECOND,(monkey_head_variant).l
                bne.s   locret_2510AA
                move.b  #OBJ_ID_MONKEY_HEAD,d0
                bsr.w   find_obj_slot_by_id
                bne.s   spawn_monkey_head_2_address_of_object_monkey_head
                movea.l a5,a1
                jsr     (restore_obj_spawner_a1).l
                clr.b   (a1)
                bsr.w   free_obj_vram_a1
spawn_monkey_head_2_address_of_object_monkey_head:  ; CODE XREF: spawn_monkey_head_2+12   j
                lea     (object_monkey_head).l,a6
                jsr     spawn_object(pc)
                bne.s   locret_2510AA
                move.b  #PAL2_MONKEY,(palette2_index).l
                move.b  #MONKEY_STATE_SPAWN,MONKEY_STATE_OFFSET(a5)
                addq.w  #MONKEY_HEAD_SPAWN_Y,OBJ_Y_OFFSET(a5)
locret_2510AA:                          ; CODE XREF: spawn_monkey_head_2+8   j
                                        ; spawn_monkey_head_2+2C   j
                rts
; End of function spawn_monkey_head_2


spawn_monkey_head_3:                             ; DATA XREF: ROM:0000534C   o
                cmpi.b  #MONKEY_VARIANT_THIRD,(monkey_head_variant).l
                bne.s   locret_2510EC
                move.b  #OBJ_ID_MONKEY_HEAD,d0
                bsr.w   find_obj_slot_by_id
                bne.s   spawn_monkey_head_3_address_of_object_monkey_head
                movea.l a5,a1
                jsr     (restore_obj_spawner_a1).l
                clr.b   (a1)
                bsr.w   free_obj_vram_a1
spawn_monkey_head_3_address_of_object_monkey_head:  ; CODE XREF: spawn_monkey_head_3+12   j
                lea     (object_monkey_head).l,a6
                jsr     spawn_object(pc)
                bne.s   locret_2510EC
                move.b  #PAL2_MONKEY,(palette2_index).l
                move.b  #MONKEY_STATE_SPAWN,MONKEY_STATE_OFFSET(a5)
                addq.w  #MONKEY_HEAD_SPAWN_Y,OBJ_Y_OFFSET(a5)
locret_2510EC:                          ; CODE XREF: spawn_monkey_head_3+8   j
                                        ; spawn_monkey_head_3+2C   j
                rts
; End of function spawn_monkey_head_3
