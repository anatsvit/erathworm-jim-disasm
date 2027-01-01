collision_with_dog:                             ; DATA XREF: ROM:000035EC   o
                cmpi.b  #JIM_STATE_LEDGE_GRAB,(jim_state).l ; 'E'
                beq.s   locret_252D74
                cmpi.b  #JIM_STATE_HIT,(jim_state).l ; '>'
                beq.s   locret_252D74
                cmpi.b  #JIM_STATE_CHAIN,(jim_state).l
                bne.s   collision_with_dog_call_do_damage_from_enemy
                move.b  #OBJ_ID_GENERIC,(a1)
                move.l  #anim_dog_bite_jim_on_chain,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                clr.l   OBJ_MOVE_PTR_OFFSET(a1)
                move.w  (jim_x).l,OBJ_X_OFFSET(a1)
                move.w  (jim_y).l,d7
                addi.w  #DOG_CHAIN_BITE_Y,d7 ; '>'
                move.w  d7,OBJ_Y_OFFSET(a1)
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
