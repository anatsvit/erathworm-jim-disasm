fire_to_monkey_head_on_chain:                             ; DATA XREF: ROM:000037D8   o
                jsr     spawn_hit_effect(pc)
whip_to_monkey_head_on_chain:                             ; DATA XREF: ROM:00003914   o
                move.b  #$86,(a2)
                move.b  #3,$47(a2)
                bclr    #5,6(a2)
                move.l  #anim_monkey_head_chain_hit,$20(a2)
                clr.b   $37(a2)
                clr.l   $A(a2)
                rts
; End of function fire_to_monkey_head_on_chain


fire_to_monkey_head:                             ; DATA XREF: ROM:000037DC   o
                jsr     spawn_hit_effect(pc)
whip_to_monkey_head:                             ; DATA XREF: ROM:00003918   o
                move.b  #$86,(a2)
                move.b  #3,$47(a2)
                bclr    #5,6(a2)
                move.l  #anim_monkey_head_valve_hit,$20(a2)
                clr.b   $37(a2)
                clr.l   $A(a2)
                rts
; End of function fire_to_monkey_head
