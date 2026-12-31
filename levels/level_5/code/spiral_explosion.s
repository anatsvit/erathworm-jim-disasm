spawn_spiral_explosion_at_a1:                           ; CODE XREF: collision_with_flying_bomb:flying_bomb_spiral_explosion   p
                                        ; fire_to_chicken_boss_egg+24   p
                                        ; DATA XREF: ...
                jsr     (find_free_obj_slot_ad1e).l
                bne.s   locret_25490C
                lea     (object_explosion_with_spiral).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  OBJ_X_OFFSET(a1),d7
                move.w  d7,OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a1),d7
                move.w  d7,OBJ_Y_OFFSET(a5)
locret_25490C:                          ; CODE XREF: spawn_spiral_explosion_at_a1+6   j
                rts
; End of function spawn_spiral_explosion_at_a1
