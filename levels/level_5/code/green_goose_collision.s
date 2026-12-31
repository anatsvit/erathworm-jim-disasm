collision_with_green_goose:                             ; DATA XREF: ROM:0000364C   o
                tst.w   (jim_delta_x_speed).l
                bne.s   collision_with_green_goose_call_spawn_hit_effect
                jsr     do_damage_from_enemy(pc)
                rts
; ---------------------------------------------------------------------------
collision_with_green_goose_call_spawn_hit_effect:  ; CODE XREF: collision_with_green_goose+6   j
                jsr     (spawn_hit_effect).l
                clr.b   (a1)
                jsr     free_obj_vram_a1(pc)
                rts
; End of function collision_with_green_goose
