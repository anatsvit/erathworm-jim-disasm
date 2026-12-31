fire_to_chuck_boss:                             ; DATA XREF: ROM:000037FC   o
                cmpi.b  #$7E,(a1) ; '~'
                beq.s   chuck_hit_by_box
                btst    #5,OBJ_BEHAVIOR_OFFSET(a2)
                bne.s   fire_to_chuck_boss_load_frame_counter_into_d7
                move.b  #OBJ_ID_GENERIC,(a2)
                move.l  #anim_chuck_block,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
fire_to_chuck_boss_load_frame_counter_into_d7:  ; CODE XREF: fire_to_chuck_boss+C   j
                move.b  (frame_counter).l,d7
                andi.b  #7,d7
                bne.s   locret_2547E0
                jsr     spawn_hit_effect(pc)
locret_2547E0:                          ; CODE XREF: fire_to_chuck_boss+28   j
                rts
; ---------------------------------------------------------------------------
chuck_hit_by_box:                             ; CODE XREF: fire_to_chuck_boss+4   j
                move.b  #OBJ_ID_GENERIC,(a1)
                move.l  #anim_box_break,OBJ_ANIM_PTR_OFFSET(a1)
                tst.b   (sound_fx_enable).l
                beq.s   resolve_chuck_box_damage
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     ($3A).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #4,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
resolve_chuck_box_damage:                             ; CODE XREF: fire_to_chuck_boss+42   j
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                clr.w   OBJ_SPEED_Y_OFFSET(a1)
                move.b  OBJ_HEALTH_OFFSET(a2),d7
                cmpi.b  #DIFF_PRACTICE,(difficulty_level).l
                bne.s   fire_to_chuck_boss_compare_d7_with_3
                addq.b  #1,d7
fire_to_chuck_boss_compare_d7_with_3:   ; CODE XREF: fire_to_chuck_boss+72   j
                cmpi.b  #3,d7
                beq.s   fire_to_chuck_boss_set_hexa_a2_mem_to_chuck_patrol_script
                tst.b   OBJ_HEALTH_OFFSET(a2)
                beq.s   fire_to_chuck_boss_set_a2_mem_to_hex86
apply_chuck_box_damage:                             ; CODE XREF: fire_to_chuck_boss+A0   j
                move.l  #anim_chuck_hit,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                subq.b  #1,OBJ_HEALTH_OFFSET(a2)
                rts
; ---------------------------------------------------------------------------
fire_to_chuck_boss_set_hexa_a2_mem_to_chuck_patrol_script:  ; CODE XREF: fire_to_chuck_boss+7A   j
                move.l  #chuck_patrol_script,OBJ_MOVE_PTR_OFFSET(a2)
                clr.b   OBJ_MOVE_DELAY_OFFSET(a2)
                bra.s   apply_chuck_box_damage
; ---------------------------------------------------------------------------
fire_to_chuck_boss_set_a2_mem_to_hex86:  ; CODE XREF: fire_to_chuck_boss+80   j
                move.b  #OBJ_ID_GENERIC,(a2)
                move.l  #anim_chuck_death,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                move.l  #chuck_death_script,OBJ_MOVE_PTR_OFFSET(a2)
                clr.b   OBJ_MOVE_DELAY_OFFSET(a2)
                move.b  #3,(magnet_move_state).l
                rts
; End of function fire_to_chuck_boss
