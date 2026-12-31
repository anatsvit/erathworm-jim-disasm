fire_to_intestinal_boss:                             ; DATA XREF: ROM:00003828   o
                tst.b   (is_current_gun_plasma).l
                beq.s   fire_to_intestinal_boss_test_sound_fx_enable
                jsr     spawn_hit_effect(pc)
                cmpi.b  #$A,1(a2)
                bcs.w   whip_to_intestinal_boss_set_a2_mem_to_hex86
                subi.b  #$A,1(a2)
                move.b  #$86,(a2)
                move.l  #anim_intestinal_boss_hit,$20(a2)
                clr.b   $37(a2)
                clr.l   $A(a2)
                rts
; ---------------------------------------------------------------------------
fire_to_intestinal_boss_test_sound_fx_enable:  ; CODE XREF: fire_to_intestinal_boss+6   j
                tst.b   (sound_fx_enable).l
                beq.s   fire_to_intestinal_boss_call_spawn_hit_effect
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     ($37).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #4,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
fire_to_intestinal_boss_call_spawn_hit_effect:  ; CODE XREF: fire_to_intestinal_boss+38   j
                jsr     spawn_hit_effect(pc)
                tst.b   1(a2)
                beq.w   whip_to_intestinal_boss_set_a2_mem_to_hex86
                subq.b  #1,1(a2)
                move.b  #$86,(a2)
                move.l  #anim_intestinal_boss_hit,$20(a2)
                clr.b   $37(a2)
                clr.l   $A(a2)
                rts
; End of function fire_to_intestinal_boss


whip_to_intestinal_boss:                             ; DATA XREF: ROM:00003964   o
                cmpi.b  #5,1(a2)
                bcs.s   whip_to_intestinal_boss_set_a2_mem_to_hex86
                subq.b  #5,1(a2)
                move.b  #$86,(a2)
                move.l  #anim_intestinal_boss_hit,$20(a2)
                clr.b   $37(a2)
                clr.l   $A(a2)
                rts
; ---------------------------------------------------------------------------
whip_to_intestinal_boss_set_a2_mem_to_hex86:  ; CODE XREF: fire_to_intestinal_boss+12   j
                                        ; fire_to_intestinal_boss+5C   j ...
                move.b  #$86,(a2)
                move.l  #anim_intestinal_boss_death,$20(a2)
                clr.b   $37(a2)
                clr.l   $A(a2)
                st      (level_finish_enable).l
                rts
; End of function whip_to_intestinal_boss
