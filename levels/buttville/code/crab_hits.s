fire_to_butt_crab:                             ; DATA XREF: ROM:00003850   o
                                        ; ROM:00003854   o
                tst.b   (is_current_gun_plasma).l
                beq.s   fire_to_butt_crab_load_frame_counter_into_d7
                jsr     (spawn_hit_effect).l
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
locret_2541B8:                          ; CODE XREF: fire_to_butt_crab+22   j
                rts
; ---------------------------------------------------------------------------
fire_to_butt_crab_load_frame_counter_into_d7:  ; CODE XREF: fire_to_butt_crab+6   j
                move.b  (frame_counter).l,d7
                andi.b  #FRAME_MOD_8_MASK,d7
                bne.s   locret_2541B8
                jsr     (spawn_hit_effect).l
                tst.b   OBJ_HEALTH_OFFSET(a2)
                beq.s   whip_to_butt_crab
                subq.b  #OBJ_HIT_DAMAGE_UNIT,OBJ_HEALTH_OFFSET(a2)
                bsr.w   spawn_butt_crab_debris
                move.l  #anim_butt_monster_retract,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                rts
; ---------------------------------------------------------------------------
whip_to_butt_crab:                             ; CODE XREF: fire_to_butt_crab+2E   j
                                        ; DATA XREF: ROM:0000398C   o ...
                move.b  #OBJ_ID_GENERIC,(a2)
                move.l  #anim_butt_monster_death,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                clr.l   OBJ_MOVE_PTR_OFFSET(a2)
                bsr.w   spawn_butt_crab_debris
                bsr.w   spawn_butt_crab_debris
                bsr.w   spawn_butt_crab_debris
                bsr.w   spawn_butt_crab_debris
                bsr.w   spawn_butt_crab_debris
                bsr.w   spawn_butt_crab_debris
                bsr.w   spawn_butt_crab_debris
                bsr.w   spawn_butt_crab_debris
                rts
; End of function fire_to_butt_crab


spawn_butt_crab_debris:                             ; CODE XREF: fire_to_butt_crab+34   p
                                        ; fire_to_butt_crab+5A   p ...
                jsr     (find_free_obj_slot_ad66).l
                bne.w   spawn_butt_crab_debris_return
                lea     (object_buttville_debris).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.l  #crab_debris_fall,OBJ_MOVE_PTR_OFFSET(a5)
                move.w  OBJ_X_OFFSET(a2),OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a2),OBJ_Y_OFFSET(a5)
                jsr     random_function(pc)
                btst    #BUTT_DEBRIS_FLIP_BIT,d0
                beq.s   set_butt_crab_debris_velocity
                st      OBJ_FLIP_X_OFFSET(a5)
set_butt_crab_debris_velocity:                             ; CODE XREF: spawn_butt_crab_debris+32   j
                andi.w  #RANDOM_11BIT_MASK,d7
                addi.w  #BUTT_DEBRIS_X_ADD,d7
                subi.w  #BUTT_DEBRIS_X_SUB,d7
                move.w  d7,OBJ_SPEED_X_OFFSET(a5)
                jsr     random_function(pc)
                andi.w  #RANDOM_11BIT_MASK,d7
                addi.w  #BUTT_DEBRIS_Y_BASE,d7
                neg.w   d7
                move.w  d7,OBJ_SPEED_Y_OFFSET(a5)
spawn_butt_crab_debris_return:                          ; CODE XREF: spawn_butt_crab_debris+6   j
                rts
; End of function spawn_butt_crab_debris
