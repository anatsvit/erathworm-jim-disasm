collision_with_snowman:                             ; DATA XREF: ROM:00003698   o
                jsr     (do_damage_from_enemy).l
                rts
; End of function collision_with_snowman


fire_to_snowman_boss:                             ; DATA XREF: ROM:00003880   o
                tst.b   (is_current_gun_plasma).l
                beq.s   fire_to_snowman_boss_load_frame_counter_into_d7
                move.b  #$86,(a2)
                move.l  #anim_snowman_hit,$20(a2)
                clr.b   $37(a2)
                cmpi.b  #$32,1(a2) ; '2'
                bcs.w   fire_to_snowman_boss_clear_a2_mem
                subi.b  #$32,1(a2) ; '2'
                rts
; ---------------------------------------------------------------------------
fire_to_snowman_boss_load_frame_counter_into_d7:  ; CODE XREF: fire_to_snowman_boss+6   j
                move.b  (frame_counter).l,d7
                andi.b  #3,d7
                bne.s   locret_254BDE
                tst.b   1(a2)
                beq.s   fire_to_snowman_boss_clear_a2_mem
                subq.b  #1,1(a2)
                move.w  d0,-(sp)
                tst.b   (sound_fx_enable).l
                beq.s   fire_to_snowman_boss_call_find_free_obj_slot_ad06
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     ($42).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #4,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
fire_to_snowman_boss_call_find_free_obj_slot_ad06:  ; CODE XREF: fire_to_snowman_boss+48   j
                jsr     (find_free_obj_slot_ad06).l
                bne.s   fire_to_snowman_boss_pop_d0
                lea     (object_snowman_burp).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  2(a2),2(a5)
                move.w  4(a1),4(a5)
                jsr     random_function(pc)
                andi.w  #$F,d7
                subq.w  #7,d7
                add.w   d7,2(a5)
                jsr     random_function(pc)
                andi.w  #$F,d7
                subq.w  #7,d7
                add.w   d7,4(a5)
                move.b  (is_jim_left_direction).l,9(a5)
fire_to_snowman_boss_pop_d0:            ; CODE XREF: fire_to_snowman_boss+6A   j
                move.w  (sp)+,d0
locret_254BDE:                          ; CODE XREF: fire_to_snowman_boss+34   j
                rts
; ---------------------------------------------------------------------------
fire_to_snowman_boss_clear_a2_mem:      ; CODE XREF: fire_to_snowman_boss+1E   j
                                        ; fire_to_snowman_boss+3A   j ...
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                move.w  2(a2),d7
                move.w  d7,(snowman_death_x).l
                move.w  4(a2),d7
                move.w  d7,(snowman_death_y).l
                move.w  #$96,(snowman_death_timer).l
                movea.l a2,a5
                lea     (object_snowman_hat).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  #$F700,$1A(a5)
                rts
; End of function fire_to_snowman_boss


whip_to_snowman_boss:                             ; DATA XREF: ROM:000039BC   o
                move.b  #$86,(a2)
                move.l  #anim_snowman_hit,$20(a2)
                clr.b   $37(a2)
                cmpi.b  #$A,1(a2)
                bcs.s   fire_to_snowman_boss_clear_a2_mem
                subi.b  #$A,1(a2)
                move.w  d0,-(sp)
                jsr     (find_free_obj_slot_ad06).l
                bne.s   whip_to_snowman_boss_pop_d0
                move.w  (sp)+,d0
                lea     (object_snowman_debris).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                subi.w  #$80,d0
                move.w  d0,2(a5)
                subi.w  #$80,d1
                move.w  d1,4(a5)
                rts
; ---------------------------------------------------------------------------
whip_to_snowman_boss_pop_d0:            ; CODE XREF: whip_to_snowman_boss+26   j
                move.w  (sp)+,d0
                rts
; End of function whip_to_snowman_boss


fire_to_snowman_bullet:                             ; DATA XREF: ROM:00003884   o
                jsr     spawn_hit_effect(pc)
                tst.b   (is_current_gun_plasma).l
                beq.s   locret_254C7C
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                rts
; ---------------------------------------------------------------------------
locret_254C7C:                          ; CODE XREF: fire_to_snowman_bullet+A   j
                rts
; End of function fire_to_snowman_bullet


whip_to_snowman_bullet:                             ; DATA XREF: ROM:000039C0   o
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                rts
; End of function whip_to_snowman_bullet


collision_with_snowman_burp:                             ; DATA XREF: ROM:0000369C   o
                jsr     (damage_jim_10_invul).l
                tst.b   (sound_fx_enable).l
                beq.s   locret_254CB0
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     ($24).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #4,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
locret_254CB0:                          ; CODE XREF: collision_with_snowman_burp+C   j
                rts
; End of function collision_with_snowman_burp
