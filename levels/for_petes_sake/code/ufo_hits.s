fire_to_ufo:                             ; DATA XREF: fire_to_table+A8   o
                cmpi.b  #$7B,(a1) ; '{'
                bne.s   fire_to_ufo_return
                tst.b   (is_current_gun_plasma).l
                beq.s   ufo_regular_shot_hit
                jsr     spawn_hit_effect(pc)
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
fire_to_ufo_return:                          ; CODE XREF: fire_to_ufo+4   j
                rts
; ---------------------------------------------------------------------------
ufo_regular_shot_hit:                             ; CODE XREF: fire_to_ufo+C   j
                jsr     spawn_air_fx_at_a1(pc)
whip_to_ufo:                             ; DATA XREF: whip_to_table+A8   o
                move.b  #$86,(a2)
                move.b  #$40,6(a2) ; '@'
                move.l  #anim_ufo_break,$20(a2)
                clr.b   $37(a2)
                clr.l   $A(a2)
                move.w  #$FC00,$1A(a2)
                rts
; End of function fire_to_ufo
