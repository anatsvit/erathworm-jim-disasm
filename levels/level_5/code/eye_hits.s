fire_to_eye:                             ; DATA XREF: ROM:000037F0   o
                tst.b   (is_current_gun_plasma).l
                beq.s   fire_to_eye_call_spawn_hit_effect
                jsr     spawn_hit_effect(pc)
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                rts
; ---------------------------------------------------------------------------
fire_to_eye_call_spawn_hit_effect:      ; CODE XREF: fire_to_eye+6   j
                jsr     spawn_hit_effect(pc)
whip_to_eye:                             ; DATA XREF: ROM:0000392C   o
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                rts
; End of function fire_to_eye
