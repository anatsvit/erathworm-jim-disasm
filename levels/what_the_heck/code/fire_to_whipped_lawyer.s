fire_to_whipped_lawyer:                             ; DATA XREF: ROM:0000388C   o
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                movea.l a2,a5
                lea     (object_spiral_explode).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                tst.b   (sound_fx_enable).l
                beq.s   fire_to_whipped_lawyer_set_d0_to_hex9b
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_SCREAM).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
fire_to_whipped_lawyer_set_d0_to_hex9b:  ; CODE XREF: fire_to_whipped_lawyer+1C   j
                move.b  #LAWYER_SUITCASE_SEARCH_ID,d0
                jsr     (find_obj_slot_by_id).l
                beq.s   fire_to_whipped_lawyer_call_find_free_obj_slot_ad06
                jsr     (find_free_obj_slot_ad06).l
                bne.s   locret_254D6E
                lea     (object_lawyer_suitcase).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  OBJ_X_OFFSET(a2),OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a2),OBJ_Y_OFFSET(a5)
                move.w  #LAWYER_SUITCASE_SPEED_Y,OBJ_SPEED_Y_OFFSET(a5)
                clr.l   OBJ_MOVE_PTR_OFFSET(a5)
                move.b  #OBJ_GRAVITY_MASK,OBJ_FLAGS_OFFSET(a5) ; '@'
fire_to_whipped_lawyer_call_find_free_obj_slot_ad06:  ; CODE XREF: fire_to_whipped_lawyer+42   j
                jsr     (find_free_obj_slot_ad06).l
                bne.s   locret_254D6E
                lea     (object_plasma_gun).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  OBJ_X_OFFSET(a2),OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a2),OBJ_Y_OFFSET(a5)
                jsr     drop_health_atom_from_a2(pc)
                jsr     (spawn_paper_ad66).l
                jsr     (spawn_paper_ad66).l
                jsr     (spawn_paper_ad66).l
                jsr     (spawn_paper_ad66).l
                jsr     (spawn_paper_ad66).l
                jsr     (spawn_paper_ad66).l
locret_254D6E:                          ; CODE XREF: fire_to_whipped_lawyer+4A   j
                                        ; fire_to_whipped_lawyer+7A   j
                rts
; End of function fire_to_whipped_lawyer
