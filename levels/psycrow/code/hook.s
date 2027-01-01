collision_with_psycrow_hook:                             ; DATA XREF: ROM:0000367C   o
                jsr     (do_damage_from_enemy).l
                clr.b   (a1)
                jsr     (free_obj_vram_a1).l
                rts
; End of function collision_with_psycrow_hook


fire_to_psycrow_hook:                             ; DATA XREF: ROM:00003864   o
                jsr     spawn_hit_effect(pc)
                tst.b   (is_current_gun_plasma).l
                beq.s   fire_to_psycrow_hook_test_sound_fx_enable
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                rts
; ---------------------------------------------------------------------------
fire_to_psycrow_hook_test_sound_fx_enable:  ; CODE XREF: fire_to_psycrow_hook+A   j
                tst.b   (sound_fx_enable).l
                beq.s   whip_to_psycrow_hook
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_RICOCHET).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
whip_to_psycrow_hook:                             ; CODE XREF: fire_to_psycrow_hook+1C   j
                                        ; DATA XREF: ROM:000039A0   o
                move.w  #PSYCROW_HOOK_SPEED_X,d7
                tst.b   (is_jim_left_direction).l
                beq.s   fire_to_psycrow_hook_write_hex18_a2_mem
                neg.w   d7
fire_to_psycrow_hook_write_hex18_a2_mem:  ; CODE XREF: fire_to_psycrow_hook+42   j
                move.w  d7,OBJ_SPEED_X_OFFSET(a2)
                move.w  #PSYCROW_HOOK_SPEED_Y,OBJ_SPEED_Y_OFFSET(a2)
                move.b  #OBJ_ID_GENERIC,(a2)
                move.b  #OBJ_GRAVITY_MASK,OBJ_FLAGS_OFFSET(a2) ; '@'
                clr.l   OBJ_MOVE_PTR_OFFSET(a2)
                st      OBJ_FLIP_Y_OFFSET(a2)
                clr.l   OBJ_UPDATE_PROC_OFFSET(a2)
                bclr    #OBJ_BEHAVIOR_BIT_KEEP_OFFSCREEN,OBJ_BEHAVIOR_OFFSET(a2)
                rts
; End of function fire_to_psycrow_hook
