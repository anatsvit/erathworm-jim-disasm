fire_to_brain:                             ; DATA XREF: ROM:0000384C   o
                tst.b   (is_current_gun_plasma).l
                beq.s   fire_to_brain_call_spawn_hit_effect
                jsr     spawn_hit_effect(pc)
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                rts
; ---------------------------------------------------------------------------
fire_to_brain_call_spawn_hit_effect:    ; CODE XREF: fire_to_brain+6   j
                jsr     spawn_hit_effect(pc)
whip_to_brain:                             ; DATA XREF: ROM:00003988   o
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                rts
; End of function fire_to_brain
