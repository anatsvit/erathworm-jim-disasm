try_spawn_eye:                           ; DATA XREF: ROM:001B4064   o
                                        ; ROM:001B40C0   o
                move.b  #OBJ_ID_LAB_EYE,d0
                jsr     (count_obj_slots_by_id).l
                cmpi.b  #LAB_EYE_LIMIT,d7
                bcc.s   locret_2583D6
                jsr     (find_free_obj_slot_ad06).l
                bne.s   locret_2583D6
                lea     (object_eye).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  OBJ_X_OFFSET(a1),d7
                addi.w  #LAB_EYE_SPAWN_X,d7
                move.w  d7,OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a1),d7
                move.w  d7,OBJ_Y_OFFSET(a5)
locret_2583D6:                          ; CODE XREF: try_spawn_eye+E   j
                                        ; try_spawn_eye+16   j
                rts
; End of function try_spawn_eye
