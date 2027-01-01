try_spawn_emerging_frog:                             ; DATA XREF: ROM:001B1A62   o
                move.b  #OBJ_ID_FROG_ACTIVE,d0 ; 'A'
                jsr     (find_obj_slot_by_id).l
                beq.w   locret_258D9C
                move.b  #OBJ_ID_FROG_EMERGING,d0
                jsr     (find_obj_slot_by_id).l
                beq.w   locret_258D9C
                jsr     (find_free_obj_slot_ad06).l
                bne.s   locret_258D9C
                lea     (object_frog_emerging_from_underground).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  OBJ_X_OFFSET(a1),OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a1),OBJ_Y_OFFSET(a5)
locret_258D9C:                          ; CODE XREF: try_spawn_emerging_frog+A   j
                                        ; try_spawn_emerging_frog+18   j ...
                rts
; End of function try_spawn_emerging_frog
