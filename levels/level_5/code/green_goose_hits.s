fire_to_green_goose:                             ; DATA XREF: ROM:00003834   o
                tst.b   (is_current_gun_plasma).l
                beq.s   whip_to_green_goose
                jsr     spawn_hit_effect(pc)
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                rts
; ---------------------------------------------------------------------------
whip_to_green_goose:                             ; CODE XREF: fire_to_green_goose+6   j
                                        ; DATA XREF: ROM:00003970   o
                move.b  #$86,(a2)
                move.l  #anim_green_goose_death,$20(a2)
                clr.b   $37(a2)
                clr.l   $A(a2)
                rts
; End of function fire_to_green_goose
