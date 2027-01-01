fire_to_monkey_head_on_chain:                             ; DATA XREF: ROM:000037D8   o
                jsr     spawn_hit_effect(pc)
whip_to_monkey_head_on_chain:                             ; DATA XREF: ROM:00003914   o
                move.b  #OBJ_ID_GENERIC,(a2)
                move.b  #MONKEY_STATE_HIT,MONKEY_STATE_OFFSET(a2)
                bclr    #OBJ_FLAG_BIT_RESTORE_SPAWNER,OBJ_FLAGS_OFFSET(a2)
                move.l  #anim_monkey_head_chain_hit,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                clr.l   OBJ_MOVE_PTR_OFFSET(a2)
                rts
; End of function fire_to_monkey_head_on_chain


fire_to_monkey_head:                             ; DATA XREF: ROM:000037DC   o
                jsr     spawn_hit_effect(pc)
whip_to_monkey_head:                             ; DATA XREF: ROM:00003918   o
                move.b  #OBJ_ID_GENERIC,(a2)
                move.b  #MONKEY_STATE_HIT,MONKEY_STATE_OFFSET(a2)
                bclr    #OBJ_FLAG_BIT_RESTORE_SPAWNER,OBJ_FLAGS_OFFSET(a2)
                move.l  #anim_monkey_head_valve_hit,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                clr.l   OBJ_MOVE_PTR_OFFSET(a2)
                rts
; End of function fire_to_monkey_head
