spawn_monkey_head_rotating_valve:                             ; DATA XREF: ROM:000053A4   o
                lea     (object_monkey_head_rotating_valve).l,a6
                jsr     spawn_object(pc)
                bne.s   locret_251008
                move.b  #$10,(palette2_index).l
                move.b  #1,$47(a5)
                addi.w  #$C,2(a5)
                move.l  a1,-(sp)
                movea.l a5,a1
                jsr     find_free_obj_slot_ad06(pc)
                bne.s   spawn_monkey_head_rotating_valve_pop_a1
                lea     (object_valve).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  2(a1),2(a5)
                move.w  4(a1),4(a5)
spawn_monkey_head_rotating_valve_pop_a1:  ; CODE XREF: spawn_monkey_head_rotating_valve+28   j
                movea.l (sp)+,a1
locret_251008:                          ; CODE XREF: spawn_monkey_head_rotating_valve+A   j
                rts
; End of function spawn_monkey_head_rotating_valve
