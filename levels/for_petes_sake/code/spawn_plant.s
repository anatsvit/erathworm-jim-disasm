spawn_plant:                             ; DATA XREF: ROM:00005480   o
                move.l  a1,-(sp)
                bsr.w   find_free_obj_slot_ad1e
                bne.s   spawn_plant_return
                lea     (object_pete_plant_marker).l,a6
                bsr.w   load_sprite_struct ; При отключении нет спрайтов и объектов на уровнях
                movea.l a5,a1
                lea     (object_pete_plant).l,a6
                bsr.w   spawn_object
                bne.s   spawn_plant_return
                move.w  OBJ_X_OFFSET(a5),OBJ_X_OFFSET(a1)
                move.w  OBJ_Y_OFFSET(a5),OBJ_Y_OFFSET(a1)
                move.l  a5,PETE_PLANT_PTR_OFFSET(a1)
                move.l  a1,PETE_PLANT_MARKER_PTR_OFFSET(a5)
spawn_plant_return:                             ; CODE XREF: spawn_plant+6   j
                                        ; spawn_plant+1E   j
                movea.l (sp)+,a1
                rts
; End of function spawn_plant


spawn_plant_dead:                             ; DATA XREF: ROM:00005484   o
                lea     (object_pete_plant).l,a6
                jsr     spawn_object(pc)
                bne.s   spawn_plant_dead_return
                move.b  #OBJ_ID_PETE_DEAD_PLANT,(a5)
                move.l  #anim_pete_plant_stump,OBJ_ANIM_PTR_OFFSET(a5)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a5)
spawn_plant_dead_return:                          ; CODE XREF: spawn_plant_dead+A   j
                rts
; End of function spawn_plant_dead
