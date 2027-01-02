update_jim_bungee_health:                             ; DATA XREF: ROM:object_jim_bungee_health_bar   o
                move.w  d0,-(sp)
                move.b  (jim_health+BUNGEE_HP_FIRST_DIGIT_OFFSET).l,d7
                andi.b  #BUNGEE_HP_DIGIT_MASK,d7
                subi.b  #ASCII_DIGIT_0,d7 ; '0'
                add.b   d7,d7
                move.b  d7,d0
                add.b   d7,d7
                add.b   d7,d7
                add.b   d7,d0
                move.b  (jim_health+BUNGEE_HP_SECOND_DIGIT_OFFSET).l,d7
                andi.b  #BUNGEE_HP_DIGIT_MASK,d7
                subi.b  #ASCII_DIGIT_0,d7 ; '0'
                add.b   d0,d7
                cmp.b   (jim_bungee_health_shown).l,d7
                beq.w   update_jim_bungee_health_pop_d0
                move.b  d7,(jim_bungee_health_shown).l
                add.b   d7,d7
                add.b   d7,d7
                move.l  a0,-(sp)
                lea     (jim_bungee_health_anims).l,a0
                andi.w  #BUNGEE_HP_ANIM_OFFSET_MASK,d7
                move.l  (a0,d7.w),d7
                move.l  d7,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                movea.l (sp)+,a0
                tst.b   (jim_bungee_health_shown).l
                bne.w   update_jim_bungee_health_pop_d0
                tst.b   (is_jim_blocked_by_enemy).l
                bne.w   update_jim_bungee_health_pop_d0
                clr.l   (jim_move_script_ptr).l
                move.b  #OBJ_GRAVITY_MASK,(jim_obj_flags).l ; '@'
                clr.w   d7
                move.b  (jim_ropejumper_obj_delta_y).l,d7
                jsr     (shift_d7_word_left_8).l
                move.w  d7,(jim_y_speed).l
                move.b  #BUNGEE_ROPE_SNAPPED,(is_jim_bungee_snapped).l
                move.w  #BUNGEE_SNAP_STATE_VALUE,(word_FFFF46).l
                move.l  #anim_jim_bungee_snapped,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                tst.b   (sound_fx_enable).l
                beq.s   update_jim_bungee_health_set_is_jim_blocked_by_enemy
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_SCREAM).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
update_jim_bungee_health_set_is_jim_blocked_by_enemy:  ; CODE XREF: update_jim_bungee_health+B4   j
                st      (is_jim_blocked_by_enemy).l
update_jim_bungee_health_pop_d0:        ; CODE XREF: update_jim_bungee_health+30   j
                                        ; update_jim_bungee_health+5E   j ...
                move.w  (sp)+,d0
                rts
; End of function update_jim_bungee_health
