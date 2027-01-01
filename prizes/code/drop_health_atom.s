; если jim_health < 100 - выбрасывает object_health_atom из точки врага a2: скорость X случайная -$100..$2FF, Y вверх -$100..$4FF
drop_health_atom_from_a2:                             ; CODE XREF: fire_to_dog+34   p
                                        ; fire_to_whipped_lawyer+94   p ...
                cmpi.l  #HP_MAX_ASCII,(jim_health).l
                bcc.s   locret_2547B0
                move.l  d0,-(sp)
                jsr     (find_free_obj_slot_ad06).l
                bne.s   drop_health_atom_from_a2_pop_d0
                lea     (object_health_atom).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  OBJ_X_OFFSET(a2),OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a2),OBJ_Y_OFFSET(a5)
                jsr     random_function(pc)
                andi.w  #RANDOM_10BIT_MASK,d7
                subi.w  #HEALTH_ATOM_BIAS_X,d7
                move.w  d7,OBJ_SPEED_X_OFFSET(a5)
                jsr     random_function(pc)
                andi.w  #RANDOM_10BIT_MASK,d7
                addi.w  #HEALTH_ATOM_BASE_Y,d7
                neg.w   d7
                move.w  d7,OBJ_SPEED_Y_OFFSET(a5)
drop_health_atom_from_a2_pop_d0:        ; CODE XREF: drop_health_atom_from_a2+14   j
                move.l  (sp)+,d0
locret_2547B0:                          ; CODE XREF: drop_health_atom_from_a2+A   j
                rts
; End of function drop_health_atom_from_a2
