fire_to_saxophone:                             ; CODE XREF: fire_to_garbage+4   j
                                        ; DATA XREF: ROM:00003820   o
                jsr     spawn_hit_effect(pc)
                tst.b   (is_current_gun_plasma).l
                beq.s   fire_to_saxophone_test_sound_fx_enable
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                cmpi.b  #MAGNET_CARGO_SAX,(magnet_cargo_type).l
                bne.s   locret_255F14
                clr.b   (magnet_cargo_type).l
locret_255F14:                          ; CODE XREF: fire_to_saxophone+1C   j
                rts
; ---------------------------------------------------------------------------
fire_to_saxophone_test_sound_fx_enable:  ; CODE XREF: fire_to_saxophone+A   j
                tst.b   (sound_fx_enable).l
                beq.s   whip_to_garbage
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_RICOCHET).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
whip_to_garbage:                             ; CODE XREF: whip_to_garbage_2+4   j
                                        ; fire_to_saxophone+2C   j
                                        ; DATA XREF: ...
                move.w  #GARBAGE_WHIP_SPEED_X,d7
                tst.b   (is_jim_left_direction).l
                beq.s   fire_to_saxophone_write_hex18_a2_mem
                neg.w   d7
fire_to_saxophone_write_hex18_a2_mem:   ; CODE XREF: fire_to_saxophone+52   j
                move.w  d7,OBJ_SPEED_X_OFFSET(a2)
                move.w  #GARBAGE_WHIP_SPEED_Y,OBJ_SPEED_Y_OFFSET(a2)
                move.b  #OBJ_ID_GENERIC,(a2)
                move.b  #OBJ_GRAVITY_MASK,OBJ_FLAGS_OFFSET(a2) ; '@'
                clr.l   OBJ_MOVE_PTR_OFFSET(a2)
                st      OBJ_FLIP_Y_OFFSET(a2)
                clr.l   OBJ_UPDATE_PROC_OFFSET(a2)
                bclr    #OBJ_BEHAVIOR_BIT_KEEP_OFFSCREEN,OBJ_BEHAVIOR_OFFSET(a2)
                cmpi.b  #MAGNET_CARGO_SAX,(magnet_cargo_type).l
                bne.s   locret_255F7C
                clr.b   (magnet_cargo_type).l
locret_255F7C:                          ; CODE XREF: fire_to_saxophone+84   j
                rts
; End of function fire_to_saxophone


fire_to_crow:                             ; DATA XREF: ROM:000037E0   o
                                        ; ROM:000038C4   o
                jsr     spawn_hit_effect(pc)
                tst.b   (is_current_gun_plasma).l
                beq.s   crow_handle_non_plasma_shot
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                rts
; ---------------------------------------------------------------------------
crow_handle_non_plasma_shot:                             ; CODE XREF: fire_to_crow+A   j
                jsr     (apply_shot_knockback_to_crow).l
                tst.b   OBJ_HEALTH_OFFSET(a2)
                beq.w   kill_crow_and_scatter_feathers
                subq.b  #OBJ_HIT_DAMAGE_UNIT,OBJ_HEALTH_OFFSET(a2)
                move.b  #OBJ_ID_GENERIC,(a2)
                move.l  #anim_crow_shot,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                move.l  #crow_chase_loop,OBJ_MOVE_PTR_OFFSET(a2)
                clr.b   OBJ_MOVE_DELAY_OFFSET(a2)
                jsr     (crow_plumage_create).l
                jsr     (crow_plumage_create).l
                jsr     (crow_plumage_create).l
                rts
; End of function fire_to_crow


apply_shot_knockback_to_crow:                             ; CODE XREF: crow_handle_non_plasma_shot   p
                move.l  a0,-(sp)
                clr.l   d7
                move.w  (shot_angle_current).l,d7
                add.b   d7,d7
                add.b   d7,d7
                lea     (crow_shot_knockback_table).l,a0
                adda.l  d7,a0
                move.w  (a0)+,d7
                tst.b   (is_jim_left_direction).l
                beq.s   apply_shot_knockback_to_crow_add_d7_hex18_a2_mem
                neg.w   d7
apply_shot_knockback_to_crow_add_d7_hex18_a2_mem:  ; CODE XREF: apply_shot_knockback_to_crow+1E   j
                add.w   d7,OBJ_SPEED_X_OFFSET(a2)
                move.w  (a0),d7
                add.w   d7,OBJ_SPEED_Y_OFFSET(a2)
                movea.l (sp)+,a0
                rts
; End of function apply_shot_knockback_to_crow
; ---------------------------------------------------------------------------
crow_shot_knockback_table:    dc.w   $5F,$FAEC,  $BE,$FB2D, $11D,$FB6E, $17C,$FBAF, $1DB,$FBF0, $23A,$FC31, $299,$FC72, $2F8,$FCB3, $357,$FCF4, $3B6,$FD35, $415,$FD76, $474,$FDB7, $4D3,$FDF8, $532,$FE39, $591,$FE7A, $5F0,$FEBB
                                        ; DATA XREF: apply_shot_knockback_to_crow+E   o
                dc.w  $5F0,$FEFC, $5F0,$FF3D, $591,$FF7E, $532,$FFBF, $4D3,    0, $474,  $41, $415,  $82, $3B6,  $C3, $357, $104, $2F8, $145, $299, $186, $23A, $1C7, $1DB, $208, $17C, $249, $11D, $28A,  $BE, $2CB
                dc.w   $5F, $30C
