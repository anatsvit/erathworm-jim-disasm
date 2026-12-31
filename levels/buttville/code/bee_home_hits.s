fire_to_bee_generator:                             ; DATA XREF: ROM:00003894   o
                tst.b   (is_current_gun_plasma).l
                beq.s   bee_home_bullet_hit
                jsr     spawn_hit_effect(pc)
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                rts
; ---------------------------------------------------------------------------
bee_home_bullet_hit:                             ; CODE XREF: fire_to_bee_generator+6   j
                jsr     spawn_hit_effect(pc)
whip_to_bee_generator:                             ; DATA XREF: ROM:000039D0   o
                move.b  #$86,(a2)
                tst.b   1(a2)
                beq.s   start_bee_home_break
                subq.b  #1,1(a2)
                move.l  #anim_bee_home_hit,$20(a2)
                clr.b   $37(a2)
                rts
; ---------------------------------------------------------------------------
start_bee_home_break:                             ; CODE XREF: fire_to_bee_generator+22   j
                move.w  #$FC00,$1A(a2)
                move.l  #anim_bee_home_break_loop,$20(a2)
                clr.b   $37(a2)
                move.l  #bee_generator_break,$A(a2)
                clr.b   $36(a2)
                move.b  #1,6(a2)
                rts
; End of function fire_to_bee_generator
