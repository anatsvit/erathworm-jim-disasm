collision_with_chicken_boss_flying:                             ; DATA XREF: ROM:00003680   o
                movea.l $14(a1),a4
                clr.l   d7
                move.b  2(a4),d7
                clr.w   d5
                move.b  4(a4),d5
                add.w   d5,d7
                lsr.w   #1,d7
                add.w   2(a1),d7
                clr.w   d6
                move.b  2(a3),d6
                clr.w   d5
                move.b  4(a3),d5
                add.w   d5,d6
                lsr.w   #1,d6
                add.w   (jim_x).l,d6
                sub.w   d6,d7
                beq.s   collision_with_chicken_boss_flying_clear_d7
                bmi.s   collision_with_chicken_boss_flying_negate_d7
                mulu.w  #$28,d7 ; '('
                move.w  d7,$18(a1)
                neg.w   d7
                move.w  d7,(jim_delta_x_speed).l
                bra.s   collision_with_chicken_boss_flying_clear_d7
; ---------------------------------------------------------------------------
collision_with_chicken_boss_flying_negate_d7:  ; CODE XREF: collision_with_chicken_boss_flying+32   j
                neg.w   d7
                mulu.w  #$28,d7 ; '('
                move.w  d7,(jim_delta_x_speed).l
                neg.w   d7
                move.w  d7,$18(a1)
collision_with_chicken_boss_flying_clear_d7:  ; CODE XREF: collision_with_chicken_boss_flying+30   j
                                        ; collision_with_chicken_boss_flying+44   j
                clr.l   d7
                move.b  5(a4),d7
                clr.w   d5
                move.b  3(a4),d5
                add.w   d5,d7
                lsr.w   #1,d7
                add.w   4(a1),d7
                clr.w   d6
                move.b  5(a3),d6
                clr.w   d5
                move.b  3(a3),d5
                add.w   d5,d6
                lsr.w   #1,d6
                add.w   (jim_y).l,d6
                sub.w   d6,d7
                beq.s   collision_with_chicken_boss_flying_set_d0_to_5
                bmi.s   collision_with_chicken_boss_flying_negate_d7_2
                mulu.w  #$1E,d7
                move.w  d7,$1A(a1)
                neg.w   d7
                move.w  d7,(jim_y_speed).l
                bra.s   collision_with_chicken_boss_flying_set_d0_to_5
; ---------------------------------------------------------------------------
collision_with_chicken_boss_flying_negate_d7_2:  ; CODE XREF: collision_with_chicken_boss_flying+86   j
                neg.w   d7
                mulu.w  #$1E,d7
                move.w  d7,(jim_y_speed).l
                neg.w   d7
                move.w  d7,$1A(a1)
collision_with_chicken_boss_flying_set_d0_to_5:  ; CODE XREF: collision_with_chicken_boss_flying+84   j
                                        ; collision_with_chicken_boss_flying+98   j
                move.w  #5,d0
                jsr     damage_from_enemy(pc) ; Повреждения от врагов (но не все)
                move.l  #anim_jim_chicken_boss_hit_spin,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                rts
; End of function collision_with_chicken_boss_flying
