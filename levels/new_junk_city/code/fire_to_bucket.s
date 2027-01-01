fire_to_bucket_boss:                             ; DATA XREF: ROM:0000381C   o
                cmpi.b  #BUCKET_PHASE_WAIT,(bucket_boss_phase).l
                beq.w   fire_to_bucket_boss_test_1_a2_mem_4
                cmpi.b  #BUCKET_PHASE_GUARD,(bucket_boss_phase).l
                beq.w   fire_to_bucket_boss_test_1_a2_mem_3
                cmpi.b  #BUCKET_PHASE_FIRE,(bucket_boss_phase).l
                beq.w   fire_to_bucket_boss_test_1_a2_mem_2
                cmpi.b  #BUCKET_PHASE_DRIVE,(bucket_boss_phase).l
                beq.s   fire_to_bucket_boss_load_jim_x_into_d7
                rts
; ---------------------------------------------------------------------------
fire_to_bucket_boss_test_is_whip_attack:  ; CODE XREF: fire_to_bucket_boss+12C   j
                tst.b   (is_whip_attack).l
                bne.s   locret_255224
                move.b  (frame_counter).l,d7
                andi.b  #FRAME_MOD_8_MASK,d7
                bne.s   locret_255224
                jsr     spawn_hit_effect(pc)
                tst.b   (sound_fx_enable).l
                beq.s   locret_255224
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_LEVER).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
locret_255224:                          ; CODE XREF: fire_to_bucket_boss+36   j
                                        ; fire_to_bucket_boss+42   j ...
                rts
; ---------------------------------------------------------------------------
fire_to_bucket_boss_set_is_bucket_boss_destroyed:  ; CODE XREF: fire_to_bucket_boss+F4   j
                st      (is_bucket_boss_destroyed).l
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                tst.b   (sound_fx_enable).l
                beq.s   locret_255256
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_RUMBLE).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
locret_255256:                          ; CODE XREF: fire_to_bucket_boss+80   j
                rts
; ---------------------------------------------------------------------------
fire_to_bucket_boss_load_jim_x_into_d7:  ; CODE XREF: fire_to_bucket_boss+2C   j
                move.w  (jim_x).l,d7
                tst.b   OBJ_FLIP_X_OFFSET(a2)
                beq.s   fire_to_bucket_boss_compare_d7_with_2_a2_mem
                cmp.w   OBJ_X_OFFSET(a2),d7
                bcs.s   fire_to_bucket_boss_test_1_a2_mem
fire_to_bucket_boss_load_frame_counter_into_d7:  ; CODE XREF: fire_to_bucket_boss+EE   j
                move.b  (frame_counter).l,d7
                andi.b  #FRAME_MOD_8_MASK,d7
                bne.s   locret_255224
                tst.b   (is_whip_attack).l
                bne.s   locret_255224
                tst.b   (sound_fx_enable).l
                beq.s   fire_to_bucket_boss_jump_spawn_whip_air_fx_at_a1
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_RICOCHET).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
fire_to_bucket_boss_jump_spawn_whip_air_fx_at_a1:  ; CODE XREF: fire_to_bucket_boss+CA   j
                bra.w   spawn_whip_air_fx_at_a1
; ---------------------------------------------------------------------------
fire_to_bucket_boss_compare_d7_with_2_a2_mem:  ; CODE XREF: fire_to_bucket_boss+A8   j
                cmp.w   OBJ_X_OFFSET(a2),d7
                bcs.s   fire_to_bucket_boss_load_frame_counter_into_d7
fire_to_bucket_boss_test_1_a2_mem:      ; CODE XREF: fire_to_bucket_boss+AE   j
                tst.b   OBJ_HEALTH_OFFSET(a2)
                beq.w   fire_to_bucket_boss_set_is_bucket_boss_destroyed
fire_to_bucket_boss_push_d0:            ; CODE XREF: fire_to_bucket_boss+136   j
                                        ; fire_to_bucket_boss+17E   j ...
                move.l  d0,-(sp)
                clr.w   d0
                move.b  (difficulty_level).l,d0
                subq.w  #BUCKET_DAMAGE_BASE,d0
                clr.w   d7
                move.b  OBJ_HEALTH_OFFSET(a2),d7
                add.w   d0,d7
                tst.b   (is_whip_attack).l
                beq.w   fire_to_bucket_boss_test_d7
                add.w   d0,d7
                add.w   d0,d7
                add.w   d0,d7
                add.w   d0,d7
fire_to_bucket_boss_test_d7:            ; CODE XREF: fire_to_bucket_boss+112   j
                tst.w   d7
                bgt.w   fire_to_bucket_boss_write_1_a2_mem
                clr.w   d7
fire_to_bucket_boss_write_1_a2_mem:     ; CODE XREF: fire_to_bucket_boss+120   j
                move.b  d7,OBJ_HEALTH_OFFSET(a2)
                move.l  (sp)+,d0
                bra.w   fire_to_bucket_boss_test_is_whip_attack
; ---------------------------------------------------------------------------
fire_to_bucket_boss_test_1_a2_mem_2:    ; CODE XREF: fire_to_bucket_boss+20   j
                tst.b   OBJ_HEALTH_OFFSET(a2)
                beq.s   fire_to_bucket_boss_set_hexa_a2_mem_to_bucket_boss_drive
                bra.s   fire_to_bucket_boss_push_d0
; ---------------------------------------------------------------------------
fire_to_bucket_boss_set_hexa_a2_mem_to_bucket_boss_drive:  ; CODE XREF: fire_to_bucket_boss+134   j
                move.l  #bucket_boss_drive,OBJ_MOVE_PTR_OFFSET(a2)
                move.b  #BUCKET_PHASE_DRIVE,(bucket_boss_phase).l
                clr.b   OBJ_MOVE_DELAY_OFFSET(a2)
                move.b  #BUCKET_PHASE_3_HP,OBJ_HEALTH_OFFSET(a2)
                tst.b   (sound_fx_enable).l
                beq.s   locret_25532E
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_RUMBLE).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
locret_25532E:                          ; CODE XREF: fire_to_bucket_boss+158   j
                rts
; ---------------------------------------------------------------------------
fire_to_bucket_boss_test_1_a2_mem_3:    ; CODE XREF: fire_to_bucket_boss+14   j
                tst.b   OBJ_HEALTH_OFFSET(a2)
                beq.w   fire_to_bucket_boss_set_hexa_a2_mem_to_bucket_boss_transform
                bra.w   fire_to_bucket_boss_push_d0
; ---------------------------------------------------------------------------
fire_to_bucket_boss_set_hexa_a2_mem_to_bucket_boss_transform:  ; CODE XREF: fire_to_bucket_boss+17A   j
                move.l  #bucket_boss_transform,OBJ_MOVE_PTR_OFFSET(a2)
                move.b  #BUCKET_PHASE_TRANSFORM,(bucket_boss_phase).l
                clr.b   OBJ_MOVE_DELAY_OFFSET(a2)
                move.b  #BUCKET_PHASE_5_HP,OBJ_HEALTH_OFFSET(a2)
                tst.b   (sound_fx_enable).l
                beq.s   locret_255378
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_RUMBLE).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
locret_255378:                          ; CODE XREF: fire_to_bucket_boss+1A2   j
                rts
; ---------------------------------------------------------------------------
fire_to_bucket_boss_test_1_a2_mem_4:    ; CODE XREF: fire_to_bucket_boss+8   j
                tst.b   OBJ_HEALTH_OFFSET(a2)
                beq.s   fire_to_bucket_boss_set_hexa_a2_mem_to_bucket_boss_guard
                bra.w   fire_to_bucket_boss_push_d0
; ---------------------------------------------------------------------------
fire_to_bucket_boss_set_hexa_a2_mem_to_bucket_boss_guard:  ; CODE XREF: fire_to_bucket_boss+1C4   j
                move.l  #bucket_boss_guard,OBJ_MOVE_PTR_OFFSET(a2)
                move.b  #BUCKET_PHASE_GUARD,(bucket_boss_phase).l
                clr.b   OBJ_MOVE_DELAY_OFFSET(a2)
                move.b  #BUCKET_PHASE_2_HP,OBJ_HEALTH_OFFSET(a2)
                tst.b   (sound_fx_enable).l
                beq.s   locret_2553C0
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_RUMBLE).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
locret_2553C0:                          ; CODE XREF: fire_to_bucket_boss+1EA   j
                rts
; End of function fire_to_bucket_boss
