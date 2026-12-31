collision_with_monkey_head_flask:                             ; DATA XREF: ROM:00003708   o
                                        ; ROM:0000370C   o ...
                clr.b   (a1)
                jsr     (free_obj_vram_a1).l
                jsr     (do_damage_from_enemy).l
                rts
; End of function collision_with_monkey_head_flask
