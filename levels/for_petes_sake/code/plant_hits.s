fire_to_plant:                             ; DATA XREF: ROM:0000389C   o
                cmpi.b  #OBJ_ID_SHOT_HITBOX,(a1) ; '{'
                bne.s   fire_to_plant_return
                tst.b   (is_current_gun_plasma).l
                beq.s   plant_regular_shot_hit
                jsr     spawn_hit_effect(pc)
                move.l  a3,-(sp)
                movea.l a2,a3
                movea.l PETE_PLANT_MARKER_PTR_OFFSET(a3),a2
                cmpi.b  #OBJ_ID_PETE_PLANT_MARKER,(a2)
                bne.s   delete_plasma_hit_plant
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
delete_plasma_hit_plant:                             ; CODE XREF: fire_to_plant+1E   j
                movea.l a3,a2
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                movea.l (sp)+,a3
fire_to_plant_return:                          ; CODE XREF: fire_to_plant+4   j
                                        ; fire_to_plant+40   j
                rts
; ---------------------------------------------------------------------------
plant_regular_shot_hit:                             ; CODE XREF: fire_to_plant+C   j
                move.b  (frame_counter).l,d7
                andi.b  #FRAME_MOD_8_MASK,d7
                bne.s   fire_to_plant_return
                jsr     spawn_hit_effect(pc)
whip_to_plant:                             ; DATA XREF: ROM:000039D8   o
                cmpi.b  #PETE_PLANT_READY,PETE_PLANT_STATE_OFFSET(a2)
                bne.s   plant_hit_return
                tst.b   (sound_fx_enable).l
                beq.s   start_pete_plant_hit
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_SNOT_2).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
start_pete_plant_hit:                             ; CODE XREF: fire_to_plant+54   j
                move.l  #anim_pete_plant_hit,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                move.b  #PETE_PLANT_IDLE,PETE_PLANT_STATE_OFFSET(a2)
plant_hit_return:                          ; CODE XREF: fire_to_plant+4C   j
                rts
; End of function fire_to_plant
