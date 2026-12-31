collision_with_dog:                             ; DATA XREF: ROM:000035EC   o
                cmpi.b  #$45,(jim_state).l ; 'E'
                beq.s   locret_252D74
                cmpi.b  #$3E,(jim_state).l ; '>'
                beq.s   locret_252D74
                cmpi.b  #1,(jim_state).l
                bne.s   collision_with_dog_call_do_damage_from_enemy
                move.b  #$86,(a1)
                move.l  #anim_dog_bite_jim_on_chain,$20(a1)
                clr.b   $37(a1)
                clr.l   $A(a1)
                move.w  (jim_x).l,2(a1)
                move.w  (jim_y).l,d7
                addi.w  #$3E,d7 ; '>'
                move.w  d7,4(a1)
                jsr     damage_jim_10(pc)
                jsr     damage_jim_10(pc)
                move.l  #anim_jim_bitten_by_dog_on_chain,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                st      (is_jim_blocked_by_enemy).l ; При укусе собаки (new junk city)
locret_252D74:                          ; CODE XREF: collision_with_dog+8   j
                                        ; collision_with_dog+12   j
                rts
; ---------------------------------------------------------------------------
collision_with_dog_call_do_damage_from_enemy:  ; CODE XREF: collision_with_dog+1C   j
                jsr     do_damage_from_enemy(pc)
                rts
; End of function collision_with_dog
