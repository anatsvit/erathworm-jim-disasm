bucket_spawn_saxophone:                           ; DATA XREF: ROM:001A2A08   o
                jsr     (find_free_obj_slot_ad06).l
                bne.s   locret_256598
                lea     (object_falling_saxophone).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  (jim_x).l,OBJ_X_OFFSET(a5)
                jsr     (random_function).l
                andi.w  #SAXOPHONE_X_MASK,d7
                subi.w  #SAXOPHONE_X_BIAS,d7
                add.w   d7,OBJ_X_OFFSET(a5)
                move.w  (camera_y).l,d7
                addi.w  #SAXOPHONE_SPAWN_Y,d7
                move.w  d7,OBJ_Y_OFFSET(a5)
locret_256598:                          ; CODE XREF: bucket_spawn_saxophone+6   j
                rts
; End of function bucket_spawn_saxophone
