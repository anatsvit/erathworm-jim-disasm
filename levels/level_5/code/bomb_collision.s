collision_with_flying_bomb:                             ; DATA XREF: ROM:00003684   o
                tst.b   (chicken_fly_boss_death_timer).l
                bne.w   flying_bomb_collision_return
                jsr     free_obj_vram_a1(pc)
                tst.b   (is_chicken_boss_fight).l
                bne.s   flying_bomb_spiral_explosion
                lea     (object_explosion_sparks).l,a6
                movea.l a1,a5
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                tst.b   (sound_fx_enable).l
                beq.s   offset_flying_bomb_explosion
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_PLASMA_FIRE).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
offset_flying_bomb_explosion:                             ; CODE XREF: collision_with_flying_bomb+28   j
                addq.w  #BOMB_SPARKS_OFFSET_X,OBJ_X_OFFSET(a5)
                addi.w  #BOMB_SPARKS_OFFSET_Y,OBJ_Y_OFFSET(a5) ; 'Z'
                bra.s   flying_bomb_damage_jim
; ---------------------------------------------------------------------------
flying_bomb_spiral_explosion:                             ; CODE XREF: collision_with_flying_bomb+14   j
                jsr     (spawn_spiral_explosion_at_a1).l
                tst.b   (sound_fx_enable).l
                beq.s   flying_bomb_start_jim_spin
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_PLASMA_FIRE).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
flying_bomb_start_jim_spin:                             ; CODE XREF: collision_with_flying_bomb+5C   j
                move.l  #anim_jim_chicken_boss_hit_spin,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
flying_bomb_damage_jim:                             ; CODE XREF: collision_with_flying_bomb+4E   j
                jsr     do_damage_from_enemy(pc)
flying_bomb_collision_return:                          ; CODE XREF: collision_with_flying_bomb+6   j
                rts
; End of function collision_with_flying_bomb
