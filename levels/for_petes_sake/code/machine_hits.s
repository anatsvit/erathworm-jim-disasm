fire_to_machine:                             ; DATA XREF: ROM:000038AC   o
                cmpi.b  #OBJ_ID_SHOT_HITBOX,(a1) ; '{'
                bne.s   locret_255D6C
                tst.b   (is_current_gun_plasma).l
                beq.s   fire_to_machine_load_frame_counter_into_d7
                jsr     spawn_hit_effect(pc)
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
locret_255D6C:                          ; CODE XREF: fire_to_machine+4   j
                                        ; fire_to_machine+26   j
                rts
; ---------------------------------------------------------------------------
fire_to_machine_load_frame_counter_into_d7:  ; CODE XREF: fire_to_machine+C   j
                move.b  (frame_counter).l,d7
                andi.b  #FRAME_MOD_8_MASK,d7
                bne.s   locret_255D6C
                jsr     spawn_hit_effect(pc)
                tst.b   (sound_fx_enable).l
                beq.s   fire_to_machine_test_1_a2_mem
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_TICK).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
fire_to_machine_test_1_a2_mem:          ; CODE XREF: fire_to_machine+32   j
                tst.b   OBJ_HEALTH_OFFSET(a2)
                beq.s   fire_to_machine_call_free_obj_vram_a2
                subq.b  #OBJ_HIT_DAMAGE_UNIT,OBJ_HEALTH_OFFSET(a2)
                rts
; ---------------------------------------------------------------------------
whip_to_machine:                             ; DATA XREF: ROM:000039E8   o
                cmpi.b  #MACHINE_WHIP_DAMAGE,OBJ_HEALTH_OFFSET(a2)
                bcs.s   fire_to_machine_call_free_obj_vram_a2
                subq.b  #MACHINE_WHIP_DAMAGE,OBJ_HEALTH_OFFSET(a2)
                rts
; ---------------------------------------------------------------------------
fire_to_machine_call_free_obj_vram_a2:  ; CODE XREF: fire_to_machine+52   j
                                        ; fire_to_machine+60   j
                jsr     (free_obj_vram_a2).l
                movea.l a2,a5
                lea     (object_spiral_explode).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                rts
; End of function fire_to_machine
