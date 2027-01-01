advance_submarine_damage_anim:                             ; CODE XREF: collision_with_submarine+208   p
                                        ; collision_with_submarine+224   p ...
                tst.b   (cheat_mode).l
                bne.s   locret_25839C
                btst    #OBJ_DRAW_BIT_HIDDEN,(jim_obj_draw_flags).l
                bne.s   locret_25839C
                tst.b   d6
                beq.s   locret_25839C
                addq.b  #SUB_DAMAGE_STAGE_STEP,SUB_DAMAGE_STAGE_OFFSET(a1)
                clr.w   d6
                move.b  SUB_DAMAGE_STAGE_OFFSET(a1),d6
                add.w   d6,d6
                add.w   d6,d6
                move.l  a0,-(sp)
                lea     (submarine_damage_anims).l,a0
                move.l  (a0,d6.w),d6
                bne.s   advance_submarine_damage_anim_write_hex20_a1_mem
                tst.b   (sound_fx_enable).l
                beq.s   submarine_damage_jump_to_restore_a0
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_JIM_GROUND).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
submarine_damage_jump_to_restore_a0:    ; CODE XREF: advance_submarine_damage_anim+38   j
                bra.s   advance_submarine_damage_anim_pop_a0
; ---------------------------------------------------------------------------
advance_submarine_damage_anim_write_hex20_a1_mem:  ; CODE XREF: advance_submarine_damage_anim+30   j
                move.l  d6,OBJ_ANIM_PTR_OFFSET(a1)
advance_submarine_damage_anim_pop_a0:   ; CODE XREF: advance_submarine_damage_anim:submarine_damage_jump_to_restore_a0   j
                movea.l (sp)+,a0
locret_25839C:                          ; CODE XREF: advance_submarine_damage_anim+6   j
                                        ; advance_submarine_damage_anim+10   j ...
                rts
; End of function advance_submarine_damage_anim
