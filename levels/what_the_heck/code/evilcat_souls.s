evil_cat_soul_follow_jim:                             ; DATA XREF: collision_with_evil_cat_soul+20   o
                move.w  (jim_x).l,2(a1)
                move.w  (jim_y).l,4(a1)
                rts
; End of function evil_cat_soul_follow_jim


update_evil_cat_health:                             ; DATA XREF: ROM:obj_evilcat_pillar   o
                clr.w   d0
                move.b  (evil_cat_hp).l,d0
                cmp.b   (evil_cat_hp_shown).l,d0
                beq.w   locret_259104
                move.b  d0,(evil_cat_hp_shown).l
                bne.w   update_evil_cat_health_clear_d0
                move.l  #anim_evilcat_pillar_break,$20(a1)
                clr.b   $37(a1)
                st      (is_evil_cat_defeated).l
                st      (evil_cat_map_update_pending).l
                st      (camera_lock_y).l
                clr.b   (camera_disable_value).l
                bra.s   locret_259104
; ---------------------------------------------------------------------------
update_evil_cat_health_clear_d0:        ; CODE XREF: update_evil_cat_health+18   j
                clr.w   d0
                move.b  (evil_cat_hp_shown).l,d0
                lsr.w   #2,d0
                lsl.w   #2,d0
                move.l  a6,-(sp)
                lea     (evilcat_pillar_damage_anims).l,a6
                move.l  (a6,d0.w),$20(a1)
                clr.b   $37(a1)
                movea.l (sp)+,a6
locret_259104:                          ; CODE XREF: update_evil_cat_health+E   j
                                        ; update_evil_cat_health+40   j
                rts
; End of function update_evil_cat_health


collision_with_evil_cat_soul:                             ; DATA XREF: ROM:00003700   o
                clr.b   6(a1)
                clr.w   $18(a1)
                clr.w   $1A(a1)
                clr.l   $A(a1)
                clr.b   $36(a1)
                move.l  #anim_evilcat_soul_orbit_jim,$20(a1)
                clr.b   $37(a1)
                move.l  #evil_cat_soul_follow_jim,$42(a1)
                move.b  (is_jim_left_direction).l,9(a1)
                move.w  (jim_x).l,2(a1)
                move.w  (jim_y).l,4(a1)
                move.b  #$86,(a1)
                tst.b   (naked_worm_enable).l
                beq.w   collision_with_evil_cat_soul_use_anim_jim_evilcat_soul_hit
                move.l  #anim_naked_worm_hit,(jim_anim_offset).l
                bra.w   collision_with_evil_cat_soul_clear_jim_idle_anim_delay
; ---------------------------------------------------------------------------
collision_with_evil_cat_soul_use_anim_jim_evilcat_soul_hit:  ; CODE XREF: collision_with_evil_cat_soul+4A   j
                move.l  #anim_jim_evilcat_soul_hit,(jim_anim_offset).l
                st      (is_jim_blocked_by_enemy).l
collision_with_evil_cat_soul_clear_jim_idle_anim_delay:  ; CODE XREF: collision_with_evil_cat_soul+58   j
                clr.b   (jim_idle_anim_delay).l
                move.b  #$50,(jim_state).l ; 'P'
                jsr     (damage_jim_10_invul).l
                clr.b   (is_jim_fire).l
                rts
; End of function collision_with_evil_cat_soul


fire_to_evil_cat_soul_boss:                             ; DATA XREF: ROM:000038E8   o
                jsr     spawn_hit_effect(pc)
whip_to_evil_cat_soul:                             ; DATA XREF: ROM:00003A24   o
                tst.b   1(a2)
                beq.w   locret_259298
                subq.b  #1,1(a2)
                bne.w   locret_259298
                addq.b  #1,(evil_cat_souls_killed).l
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                tst.b   (sound_fx_enable).l
                beq.s   fire_to_evil_cat_soul_boss_call_find_free_obj_slot_ad06
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     ($21).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #4,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
fire_to_evil_cat_soul_boss_call_find_free_obj_slot_ad06:  ; CODE XREF: fire_to_evil_cat_soul_boss+28   j
                jsr     (find_free_obj_slot_ad06).l
                bne.w   locret_259298
                lea     (object_evilcat_soul).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  2(a2),2(a5)
                move.w  4(a2),4(a5)
                move.b  9(a1),9(a5)
                bclr    #7,$3C(a5)
                jsr     (find_free_obj_slot_ad06).l
                bne.w   locret_259298
                lea     (object_evilcat_soul).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  2(a2),2(a5)
                move.w  4(a2),4(a5)
                move.b  9(a1),9(a5)
                bset    #7,$3C(a5)
                clr.w   d0
                move.b  (evil_cat_souls_killed).l,d0
                subq.w  #1,d0
                lsl.w   #2,d0
                lea     (evilcat_soul_digit_anims).l,a6
                move.l  (a6,d0.w),$20(a5)
                cmpi.b  #9,(evil_cat_souls_killed).l
                bne.s   fire_to_evil_cat_soul_boss_call_find_free_obj_slot_ad06_2
                rts
; ---------------------------------------------------------------------------
fire_to_evil_cat_soul_boss_call_find_free_obj_slot_ad06_2:  ; CODE XREF: fire_to_evil_cat_soul_boss+C0   j
                jsr     (find_free_obj_slot_ad06).l
                bne.s   locret_259298
                lea     (object_evilcat_delayed_flame).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  #$180,2(a5)
                move.w  #$1A0,4(a5)
                jsr     (find_free_obj_slot_ad06).l
                bne.s   locret_259298
                lea     (object_evilcat_delayed_flame).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  #$300,2(a5)
                move.b  #$FF,9(a5)
                move.w  #$1A0,4(a5)
locret_259298:                          ; CODE XREF: fire_to_evil_cat_soul_boss+8   j
                                        ; fire_to_evil_cat_soul_boss+10   j ...
                rts
; End of function fire_to_evil_cat_soul_boss


blink_evil_cat_soul:                             ; DATA XREF: ROM:object_evilcat_soul   o
                bclr    #5,7(a1)
                move.b  (frame_counter).l,d7
                andi.w  #2,d7
                bne.w   locret_2592B4
                bset    #5,7(a1)
locret_2592B4:                          ; CODE XREF: blink_evil_cat_soul+10   j
                rts
; End of function blink_evil_cat_soul
