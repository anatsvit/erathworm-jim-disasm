fire_to_fridge:                             ; DATA XREF: ROM:0000387C   o
                jsr     spawn_air_fx_at_a1(pc)
                tst.b   (sound_fx_enable).l
                beq.s   fire_to_fridge_set_a2_mem_to_hex86
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_RICOCHET).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
fire_to_fridge_set_a2_mem_to_hex86:     ; CODE XREF: fire_to_fridge+A   j
                move.b  #OBJ_ID_GENERIC,(a2)
; End of function fire_to_fridge


whip_to_fridge:                             ; DATA XREF: ROM:000039B8   o
                move.l  #anim_fridge_whipped,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                cmpi.b  #COW_SCENE_CAMERA_LOCK,(cow_scene_state).l
                bne.s   locret_255126
                tst.b   OBJ_HEALTH_OFFSET(a2)
                bne.s   whip_to_fridge_sub_1_1_a2_mem
                move.w  #FRIDGE_HIT_SPEED_Y,OBJ_SPEED_Y_OFFSET(a2)
                bset    #OBJ_FLAG_BIT_GRAVITY,OBJ_FLAGS_OFFSET(a2)
                move.b  #COW_SCENE_FRIDGE_RELEASE,(cow_scene_state).l
                rts
; ---------------------------------------------------------------------------
whip_to_fridge_sub_1_1_a2_mem:          ; CODE XREF: whip_to_fridge+1A   j
                subq.b  #OBJ_HIT_DAMAGE_UNIT,OBJ_HEALTH_OFFSET(a2)
locret_255126:                          ; CODE XREF: whip_to_fridge+14   j
                rts
; End of function whip_to_fridge
