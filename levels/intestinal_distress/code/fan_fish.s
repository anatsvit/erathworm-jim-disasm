collision_with_fan_fish:                             ; DATA XREF: ROM:000036F8   o
                jsr     (do_damage_from_enemy).l
                rts
; End of function collision_with_fan_fish


fire_to_fan_fish:                             ; DATA XREF: ROM:000038E0   o
                tst.b   (is_current_gun_plasma).l
                beq.s   fire_to_fan_fish_load_frame_counter_into_d7
fire_to_fan_fish_clear_a2_mem:          ; CODE XREF: fire_to_fan_fish+36   j
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                movea.l a2,a5
                lea     (object_spiral_explode).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
locret_2540F2:                          ; CODE XREF: fire_to_fan_fish+2A   j
                rts
; ---------------------------------------------------------------------------
fire_to_fan_fish_load_frame_counter_into_d7:  ; CODE XREF: fire_to_fan_fish+6   j
                move.b  (frame_counter).l,d7
                andi.b  #FRAME_MOD_8_MASK,d7
                bne.s   locret_2540F2
                jsr     (spawn_hit_effect).l
                tst.b   OBJ_HEALTH_OFFSET(a2)
                beq.s   fire_to_fan_fish_clear_a2_mem
                subq.b  #OBJ_HIT_DAMAGE_UNIT,OBJ_HEALTH_OFFSET(a2)
                rts
; End of function fire_to_fan_fish


whip_to_fan_fish:                             ; DATA XREF: ROM:00003A1C   o
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                movea.l a2,a5
                lea     (object_spiral_explode).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                rts
; End of function whip_to_fan_fish
