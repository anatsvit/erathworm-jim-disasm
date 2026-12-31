spawn_egg_with_needles:                             ; CODE XREF: incubator_down_try_egg+14   p
                                        ; incubator_up_try_egg+14   p ...
                clr.b   d6
                jsr     (find_free_obj_slot_ad06).l
                bne.s   locret_256BCA
                st      d6
                lea     (object_egg_with_needles).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  OBJ_X_OFFSET(a1),OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a1),OBJ_Y_OFFSET(a5)
                move.b  OBJ_FLIP_X_OFFSET(a1),OBJ_FLIP_X_OFFSET(a5)
                move.b  OBJ_FLIP_Y_OFFSET(a1),OBJ_FLIP_Y_OFFSET(a5)
locret_256BCA:                          ; CODE XREF: spawn_egg_with_needles+8   j
                rts
; End of function spawn_egg_with_needles
