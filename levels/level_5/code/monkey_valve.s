spawn_monkey_head_rotating_valve:                             ; DATA XREF: ROM:000053A4   o
                lea     (object_monkey_head_rotating_valve).l,a6
                jsr     spawn_object(pc)
                bne.s   locret_251008
                move.b  #PAL2_MONKEY,(palette2_index).l
                move.b  #MONKEY_STATE_VALVE,MONKEY_STATE_OFFSET(a5)
                addi.w  #MONKEY_VALVE_SPAWN_X,OBJ_X_OFFSET(a5)
                move.l  a1,-(sp)
                movea.l a5,a1
                jsr     find_free_obj_slot_ad06(pc)
                bne.s   spawn_monkey_head_rotating_valve_pop_a1
                lea     (object_valve).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  OBJ_X_OFFSET(a1),OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a1),OBJ_Y_OFFSET(a5)
spawn_monkey_head_rotating_valve_pop_a1:  ; CODE XREF: spawn_monkey_head_rotating_valve+28   j
                movea.l (sp)+,a1
locret_251008:                          ; CODE XREF: spawn_monkey_head_rotating_valve+A   j
                rts
; End of function spawn_monkey_head_rotating_valve
