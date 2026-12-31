fire_to_bee:                             ; DATA XREF: ROM:0000382C   o
                jsr     spawn_hit_effect(pc)
                tst.b   (is_current_gun_plasma).l
                beq.s   fire_to_bee_set_a2_mem_to_hex86
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                rts
; ---------------------------------------------------------------------------
fire_to_bee_set_a2_mem_to_hex86:        ; CODE XREF: fire_to_bee+A   j
                move.b  #$86,(a2)
                move.l  #anim_bee_death,$20(a2)
                clr.b   $37(a2)
                clr.w   $18(a2)
                clr.w   $1A(a2)
                clr.l   $A(a2)
                clr.l   $42(a2)
                rts
; End of function fire_to_bee
