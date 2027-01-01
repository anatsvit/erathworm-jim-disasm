health_control:                             ; CODE XREF: game_main+288   p
                tst.w   (health_buffer).l
                bmi.s   health_control_compare_jim_health_with_hex30303030
                beq.s   health_control_test_is_jim_ropejumper
                lea     (HP_UNITS_ADDR).l,a0
                cmpi.l  #HP_MAX_ASCII,(jim_health).l
                beq.s   health_control_clear_health_buffer
                subq.w  #HUD_BUFFER_UNIT,(health_buffer).l
health_control_loop_compare_a0_mem_with_0:  ; CODE XREF: health_control+34   j
                cmpi.b  #HUD_DIGIT_SENTINEL,(a0)
                beq.s   health_control_test_is_jim_ropejumper
                cmpi.b  #ASCII_DIGIT_9,(a0) ; '9'
                bne.s   health_control_add_1_a0_mem
                move.b  #ASCII_DIGIT_0,(a0) ; '0'
                subq.w  #HUD_DIGIT_STRIDE_BYTES,a0
                bra.s   health_control_loop_compare_a0_mem_with_0
; ---------------------------------------------------------------------------
health_control_add_1_a0_mem:            ; CODE XREF: health_control+2C   j
                addq.b  #HUD_DIGIT_VALUE_STEP,(a0)
health_control_test_is_jim_ropejumper:  ; CODE XREF: health_control+8   j
                                        ; health_control+26   j ...
                tst.b   (is_jim_ropejumper).l
                bne.s   locret_24B338
                cmpi.l  #HP_ZERO_ASCII,(jim_health).l
                beq.s   health_control_test_jim_dead_enable
locret_24B338:                          ; CODE XREF: health_control+3E   j
                                        ; health_control+54   j
                rts
; ---------------------------------------------------------------------------
health_control_test_jim_dead_enable:    ; CODE XREF: health_control+4A   j
                tst.b   (jim_dead_enable).l
                bne.s   locret_24B338
                move.b  #JIM_DEATH_DELAY,(jim_dead_enable).l
                rts
; ---------------------------------------------------------------------------
health_control_clear_health_buffer:     ; CODE XREF: health_control+1A   j
                clr.w   (health_buffer).l
                rts
; ---------------------------------------------------------------------------
health_control_set_jim_dead_enable_to_hexa:  ; CODE XREF: health_control+82   j
                move.b  #JIM_OVERKILL_DELAY,(jim_dead_enable).l
                clr.w   (health_buffer).l
                rts
; ---------------------------------------------------------------------------
health_control_compare_jim_health_with_hex30303030:  ; CODE XREF: health_control+6   j
                cmpi.l  #HP_ZERO_ASCII,(jim_health).l
                beq.s   health_control_set_jim_dead_enable_to_hexa
                addq.w  #HUD_BUFFER_UNIT,(health_buffer).l
                lea     (HP_UNITS_ADDR).l,a0
                cmpi.b  #HUD_DIGIT_SENTINEL,(a0)
                beq.s   health_control_test_is_jim_ropejumper
                cmpi.b  #ASCII_DIGIT_0,(a0) ; '0'
                bne.s   health_control_sub_1_a0_mem
health_control_loop_sub_1_a0:           ; CODE XREF: health_control+A8   j
                subq.w  #HUD_DIGIT_STRIDE_BYTES,a0
                cmpi.b  #HUD_DIGIT_SENTINEL,(a0)
                beq.s   health_control_test_is_jim_ropejumper
                cmpi.b  #ASCII_DIGIT_0,(a0) ; '0'
                beq.s   health_control_loop_sub_1_a0
                subq.b  #HUD_DIGIT_VALUE_STEP,(a0)
health_control_loop_add_1_a0:           ; CODE XREF: health_control+B8   j
                addq.w  #HUD_DIGIT_STRIDE_BYTES,a0
                cmpi.b  #HUD_DIGIT_SENTINEL,(a0)
                beq.s   health_control_test_is_jim_ropejumper
                move.b  #ASCII_DIGIT_9,(a0) ; '9'
                bra.s   health_control_loop_add_1_a0
; ---------------------------------------------------------------------------
health_control_sub_1_a0_mem:            ; CODE XREF: health_control+9A   j
                subq.b  #HUD_DIGIT_VALUE_STEP,(a0)
                rts
; End of function health_control


set_100_health:                         ; CODE XREF: game_main+E8   p
                                        ; handle_jim_death_and_respawn+154   p ...
                move.l  a0,-(sp)
                lea     (unk_FFFBFB).l,a0
                move.b  #HUD_DIGIT_SENTINEL,(a0)+
                move.b  #ASCII_DIGIT_0,(a0)+ ; '0'
                move.b  #ASCII_DIGIT_1,(a0)+ ; '1'
                move.b  #ASCII_DIGIT_0,(a0)+ ; '0'
                move.b  #ASCII_DIGIT_0,(a0)+ ; '0'
                move.b  #HUD_DIGIT_SENTINEL,(a0)
                movea.l (sp)+,a0
                rts
; End of function set_100_health


damage_jim_10_invul:                             ; CODE XREF: apply_electric_shock_to_jim+94   p
                                        ; apply_electric_shock_to_jim+98   p ...
                move.l  d0,-(sp)
                move.w  #JIM_HIT_DAMAGE,d0
                bsr.w   damage_jim
                move.l  (sp)+,d0
                rts
; End of function damage_jim_10_invul


damage_jim:                             ; CODE XREF: damage_from_enemy:damage_from_enemy_call_damage_jim   p
                                        ; damage_jim_10_invul+6   p ...
                tst.b   (level_end_timer).l
                bne.s   locret_24B422
                tst.b   (jim_dead_enable).l
                bne.s   locret_24B422
                tst.b   (cheat_mode).l
                bne.s   locret_24B422
                tst.b   (invincibility_timer).l
                bne.s   locret_24B422
                tst.b   (is_jim_ropejumper).l
                beq.s   damage_jim_sub_d0_health_buffer
                sub.w   d0,(health_buffer).l
                move.b  #JIM_ROPE_INVUL,(invincibility_timer).l ; 'x'
                rts
; ---------------------------------------------------------------------------
damage_jim_sub_d0_health_buffer:        ; CODE XREF: damage_jim+26   j
                sub.w   d0,(health_buffer).l
                move.b  #JIM_HIT_INVUL,(invincibility_timer).l ; 'K'
locret_24B422:                          ; CODE XREF: damage_jim+6   j
                                        ; damage_jim+E   j ...
                rts
; End of function damage_jim


add_one_to_health_buffer:
                addq.w  #HP_BUFFER_ADD_UNIT,(health_buffer).l
                rts
; End of function add_one_to_health_buffer


damage_jim_10:                           ; CODE XREF: activity_thorn+18E   p
                                        ; activity_thorn+19C   p ...
                tst.b   (level_end_timer).l
                bne.s   locret_24B454
                tst.b   (jim_dead_enable).l
                bne.s   locret_24B454
                tst.b   (cheat_mode).l
                bne.s   locret_24B454
                tst.b   (invincibility_timer).l
                bne.s   locret_24B454
                subi.w  #JIM_HIT_DAMAGE,(health_buffer).l
locret_24B454:                          ; CODE XREF: damage_jim_10+6   j
                                        ; damage_jim_10+E   j ...
                rts
; End of function damage_jim_10
