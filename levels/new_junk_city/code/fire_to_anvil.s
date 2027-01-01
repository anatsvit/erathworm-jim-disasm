fire_to_anvil:                             ; DATA XREF: ROM:00003900   o
                jsr     (spawn_hit_effect).l
                tst.b   (is_current_gun_plasma).l
                beq.s   fire_to_anvil_test_sound_fx_enable
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                rts
; ---------------------------------------------------------------------------
fire_to_anvil_test_sound_fx_enable:     ; CODE XREF: fire_to_anvil+C   j
                tst.b   (sound_fx_enable).l
                beq.s   fire_to_anvil_clear_hexa_a2_mem
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_RICOCHET).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
fire_to_anvil_clear_hexa_a2_mem:        ; CODE XREF: fire_to_anvil+1E   j
                clr.l   OBJ_MOVE_PTR_OFFSET(a2)
                move.b  #OBJ_GRAVITY_MASK,OBJ_FLAGS_OFFSET(a2) ; '@'
                rts
; End of function fire_to_anvil
