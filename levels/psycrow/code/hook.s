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
                pea     ($3F).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #4,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
whip_to_psycrow_hook:                             ; CODE XREF: fire_to_psycrow_hook+1C   j
                                        ; DATA XREF: ROM:000039A0   o
                move.w  #$600,d7
                tst.b   (is_jim_left_direction).l
                beq.s   fire_to_psycrow_hook_write_hex18_a2_mem
                neg.w   d7
fire_to_psycrow_hook_write_hex18_a2_mem:  ; CODE XREF: fire_to_psycrow_hook+42   j
                move.w  d7,$18(a2)
                move.w  #$F800,$1A(a2)
                move.b  #$86,(a2)
                move.b  #$40,6(a2) ; '@'
                clr.l   $A(a2)
                st      $35(a2)
                clr.l   $42(a2)
                bclr    #1,$3C(a2)
                rts
; End of function fire_to_psycrow_hook
