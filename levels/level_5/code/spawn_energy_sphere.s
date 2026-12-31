spawn_energy_sphere_and_parts:                           ; DATA XREF: anim_sphere_energy_zap+E   o
                jsr     (find_free_obj_slot_ad06).l
                bne.s   locret_258E12
                lea     (object_sphere_energy_mirrored).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  2(a1),2(a5)
                move.w  4(a1),4(a5)
                move.b  #$FF,9(a5)
                move.b  #$FF,$35(a5)
                jsr     (find_free_obj_slot_ad36).l  ; При отключении не рисует огонь, и нет звука стрельбы
                bne.s   locret_258E12
                lea     (object_sphere_parts).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  2(a1),2(a5)
                move.w  4(a1),4(a5)
locret_258E12:                          ; CODE XREF: spawn_energy_sphere_and_parts+6   j
                                        ; spawn_energy_sphere_and_parts+32   j
                rts
; End of function spawn_energy_sphere_and_parts
