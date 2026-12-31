whip_to_bee:                             ; DATA XREF: ROM:00003968   o
                jsr     spawn_small_explosion_at_a2(pc)
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                rts
; End of function whip_to_bee
