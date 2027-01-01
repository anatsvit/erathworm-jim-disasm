whip_crow:                             ; DATA XREF: ROM:0000391C   o
                                        ; ROM:00003A00   o
                jsr     (kill_crow_and_scatter_feathers).l
                rts
; End of function whip_crow


kill_crow_and_scatter_feathers:                             ; CODE XREF: fire_to_crow+20   j
                                        ; whip_crow   p
                jsr     (free_obj_vram_a2).l
                movea.l a2,a5
                lea     (object_crow_beak).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  OBJ_X_OFFSET(a2),OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a2),OBJ_Y_OFFSET(a5)
                tst.b   (sound_fx_enable).l
                beq.s   kill_crow_and_scatter_feathers_call_crow_plumage_create
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_CROW).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
kill_crow_and_scatter_feathers_call_crow_plumage_create:  ; CODE XREF: kill_crow_and_scatter_feathers+26   j
                jsr     (crow_plumage_create).l
                jsr     (crow_plumage_create).l
                jsr     (crow_plumage_create).l
                jsr     (crow_plumage_create).l
                jsr     (crow_plumage_create).l
                jsr     (crow_plumage_create).l
                jsr     (crow_plumage_create).l
                jsr     (crow_plumage_create).l
                rts
; End of function kill_crow_and_scatter_feathers


crow_plumage_create:                             ; CODE XREF: fire_to_crow+44   p
                                        ; fire_to_crow+4A   p ...
                jsr     (find_free_obj_slot_ad06).l
                bne.s   locret_2561CA
                lea     (object_crow_plumage).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  OBJ_X_OFFSET(a2),OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a2),OBJ_Y_OFFSET(a5)
                jsr     (random_function).l
                andi.w  #RANDOM_11BIT_MASK,d7
                subi.w  #CROW_WHIP_BIAS_X,d7
                move.w  d7,OBJ_SPEED_X_OFFSET(a5)
                jsr     (random_function).l
                andi.w  #RANDOM_11BIT_MASK,d7
                neg.w   d7
                move.w  d7,OBJ_SPEED_Y_OFFSET(a5)
locret_2561CA:                          ; CODE XREF: crow_plumage_create+6   j
                rts
; End of function crow_plumage_create
