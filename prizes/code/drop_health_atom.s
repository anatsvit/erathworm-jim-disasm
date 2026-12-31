; если jim_health < 100 - выбрасывает object_health_atom из точки врага a2: скорость X случайная -$100..$2FF, Y вверх -$100..$4FF
drop_health_atom_from_a2:                             ; CODE XREF: fire_to_dog+34   p
                                        ; fire_to_whipped_lawyer+94   p ...
                cmpi.l  #'0100',(jim_health).l
                bcc.s   locret_2547B0
                move.l  d0,-(sp)
                jsr     (find_free_obj_slot_ad06).l
                bne.s   drop_health_atom_from_a2_pop_d0
                lea     (object_health_atom).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  2(a2),2(a5)
                move.w  4(a2),4(a5)
                jsr     random_function(pc)
                andi.w  #$3FF,d7
                subi.w  #$100,d7
                move.w  d7,$18(a5)
                jsr     random_function(pc)
                andi.w  #$3FF,d7
                addi.w  #$100,d7
                neg.w   d7
                move.w  d7,$1A(a5)
drop_health_atom_from_a2_pop_d0:        ; CODE XREF: drop_health_atom_from_a2+14   j
                move.l  (sp)+,d0
locret_2547B0:                          ; CODE XREF: drop_health_atom_from_a2+A   j
                rts
; End of function drop_health_atom_from_a2
