collision_with_saxophone:                             ; DATA XREF: ROM:00003638   o
                jsr     do_damage_from_enemy(pc)
                rts
; End of function collision_with_saxophone


collision_with_bucket_boss:                             ; DATA XREF: ROM:00003634   o
                jsr     (bucket_boss_contact_knockback).l
                move.w  (sound_fx_enable).l,-(sp)
                clr.b   (sound_fx_enable).l
                jsr     do_damage_from_enemy(pc)
                st      (sound_fx_enable).l
                tst.b   (sound_fx_enable).l
                beq.s   collision_with_bucket_boss_pop_sound_fx_enable
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     ($2A).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #4,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
collision_with_bucket_boss_pop_sound_fx_enable:  ; CODE XREF: collision_with_bucket_boss+22   j
                move.w  (sp)+,(sound_fx_enable).l
                rts
; End of function collision_with_bucket_boss


bucket_boss_contact_knockback:                             ; CODE XREF: collision_with_bucket_boss   p
                cmpi.b  #6,(bucket_boss_phase).l
                beq.s   locret_252B8E
                move.b  #6,(bucket_boss_phase).l
                move.l  #bucket_boss_contact,OBJ_MOVE_PTR_OFFSET(a1)
                clr.b   OBJ_MOVE_DELAY_OFFSET(a1)
                move.l  #anim_jim_knockback,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                move.w  #$F800,(jim_y_speed).l
                move.w  (jim_x).l,d7
                cmp.w   OBJ_X_OFFSET(a1),d7
                bcs.s   bucket_boss_contact_knockback_set_jim_delta_x_speed_to_f800
                move.w  #$800,(jim_delta_x_speed).l
                rts
; ---------------------------------------------------------------------------
bucket_boss_contact_knockback_set_jim_delta_x_speed_to_f800:  ; CODE XREF: bucket_boss_contact_knockback+40   j
                move.w  #$F800,(jim_delta_x_speed).l
locret_252B8E:                          ; CODE XREF: bucket_boss_contact_knockback+8   j
                rts
; End of function bucket_boss_contact_knockback
