update_dark_enemy_2_facing:                             ; DATA XREF: ROM:object_dark_enemy_2   o
                cmpi.b  #DARK_ACTIVITY_UNFLIP,OBJ_ACTIVITY_OFFSET(a1)
                beq.s   update_dark_enemy_2_facing_set_9_a1_mem_to_0
                cmpi.b  #DARK_ACTIVITY_FLIP,OBJ_ACTIVITY_OFFSET(a1)
                beq.s   update_dark_enemy_2_facing_set_9_a1_mem_to_hexff
                rts
; ---------------------------------------------------------------------------
update_dark_enemy_2_facing_set_9_a1_mem_to_hexff:  ; CODE XREF: update_dark_enemy_2_facing+E   j
                move.b  #OBJ_FLIP_ON,OBJ_FLIP_X_OFFSET(a1)
                move.l  #anim_dark_enemy_2_loop,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                rts
; ---------------------------------------------------------------------------
update_dark_enemy_2_facing_set_9_a1_mem_to_0:  ; CODE XREF: update_dark_enemy_2_facing+6   j
                move.b  #OBJ_FLIP_OFF,OBJ_FLIP_X_OFFSET(a1)
                move.l  #anim_dark_enemy_2_loop,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                rts
; End of function update_dark_enemy_2_facing
