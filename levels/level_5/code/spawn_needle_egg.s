spawn_egg_with_needles:                             ; CODE XREF: incubator_down_try_egg+14   p
                                        ; incubator_up_try_egg+14   p ...
                clr.b   d6
                jsr     (find_free_obj_slot_ad06).l
                bne.s   locret_256BCA
                st      d6
                lea     (object_egg_with_needles).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  2(a1),2(a5)
                move.w  4(a1),4(a5)
                move.b  9(a1),9(a5)
                move.b  $35(a1),$35(a5)
locret_256BCA:                          ; CODE XREF: spawn_egg_with_needles+8   j
                rts
; End of function spawn_egg_with_needles
