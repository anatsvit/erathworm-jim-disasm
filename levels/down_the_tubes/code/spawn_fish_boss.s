spawn_fish_boss:                             ; DATA XREF: ROM:000053F4   o
                move.l  a2,-(sp)
                lea     (object_fish_boss_aquarium).l,a6
                bsr.w   spawn_object_call_find_free_obj_slot_ad06
                bne.s   spawn_fish_boss_pop_a2
                movea.l a5,a2
                bsr.w   find_free_obj_slot_ad06
                bne.s   spawn_fish_boss_pop_a2
                lea     (object_aquarium_column).l,a6
                bsr.w   load_sprite_struct ; При отключении нет спрайтов и объектов на уровнях
                move.w  OBJ_X_OFFSET(a2),OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a2),OBJ_Y_OFFSET(a5)
                addi.w  #AQUARIUM_COLUMN_OFFSET_Y,OBJ_Y_OFFSET(a5) ; ','
                move.b  #PAL2_FISH,(palette2_index).l
spawn_fish_boss_pop_a2:                 ; CODE XREF: spawn_fish_boss+C   j
                                        ; spawn_fish_boss+14   j
                movea.l (sp)+,a2
                rts
; End of function spawn_fish_boss
