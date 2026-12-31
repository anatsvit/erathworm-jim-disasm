fire_to_egg_with_needles:                             ; DATA XREF: ROM:000037EC   o
                jsr     spawn_hit_effect(pc)
                tst.b   (is_current_gun_plasma).l
                beq.s   whip_to_prickly_egg
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                rts
; ---------------------------------------------------------------------------
whip_to_prickly_egg:                             ; CODE XREF: fire_to_egg_with_needles+A   j
                                        ; DATA XREF: ROM:00003928   o
                move.b  #$86,(a2)
                move.l  #anim_needle_egg_explode,$20(a2)
                clr.l   $A(a2)
                clr.b   6(a2)
                clr.w   $18(a2)
                clr.w   $1A(a2)
                rts
; End of function fire_to_egg_with_needles
