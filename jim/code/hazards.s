;Калоить
activity_thorn:                             ; DATA XREF: ROM:00005654   o
                                        ; ROM:00005694   o ...
                cmpi.b  #RIDE_ID_PLATFORM,(jim_ride_obj_id).l ; 'a'
                beq.s   activity_thorn_clear_jim_delta_x_speed
                tst.b   (is_jim_hanging).l
                bne.s   locret_24E1DC
activity_thorn_clear_jim_delta_x_speed:  ; CODE XREF: activity_thorn+8   j
                clr.w   (jim_delta_x_speed).l
                move.w  #THORN_UP,(jim_y_speed).l
                bra.w   activity_thorn_clear_is_jim_jumping
; ---------------------------------------------------------------------------
locret_24E1DC:                          ; CODE XREF: activity_thorn+10   j
                rts
; ---------------------------------------------------------------------------
                bra.w   activity_thorn_clear_is_jim_jumping_2
; ---------------------------------------------------------------------------
activity_thorn_2:                             ; DATA XREF: ROM:00005658   o
                                        ; ROM:00005698   o
                cmpi.b  #RIDE_ID_PLATFORM,(jim_ride_obj_id).l ; 'a'
                beq.s   activity_thorn_set_jim_delta_x_speed_to_hex3e8
                tst.b   (is_jim_hanging).l
                bne.s   locret_24E208
activity_thorn_set_jim_delta_x_speed_to_hex3e8:  ; CODE XREF: activity_thorn+32   j
                move.w  #THORN_DIAG_RIGHT,(jim_delta_x_speed).l
                move.w  #THORN_UP,(jim_y_speed).l
                bra.w   activity_thorn_clear_is_jim_jumping
; ---------------------------------------------------------------------------
locret_24E208:                          ; CODE XREF: activity_thorn+3A   j
                rts
; ---------------------------------------------------------------------------
                bra.w   activity_thorn_clear_is_jim_jumping_2
; ---------------------------------------------------------------------------
activity_thorn_3:                             ; DATA XREF: ROM:0000565C   o
                                        ; ROM:0000569C   o ...
                cmpi.b  #RIDE_ID_PLATFORM,(jim_ride_obj_id).l ; 'a'
                beq.s   activity_thorn_set_jim_delta_x_speed_to_hex190
                tst.b   (is_jim_hanging).l
                bne.s   locret_24E232
activity_thorn_set_jim_delta_x_speed_to_hex190:  ; CODE XREF: activity_thorn+5E   j
                move.w  #THORN_RIGHT,(jim_delta_x_speed).l
                clr.w   (jim_y_speed).l
                bra.w   activity_thorn_clear_is_jim_jumping
; ---------------------------------------------------------------------------
locret_24E232:                          ; CODE XREF: activity_thorn+66   j
                rts
; ---------------------------------------------------------------------------
                bra.w   activity_thorn_clear_is_jim_jumping_2
; ---------------------------------------------------------------------------
activity_thorn_4:                             ; DATA XREF: ROM:00005660   o
                                        ; ROM:000056A0   o
                cmpi.b  #RIDE_ID_PLATFORM,(jim_ride_obj_id).l ; 'a'
                beq.s   activity_thorn_set_jim_delta_x_speed_to_hex3e8_2
                tst.b   (is_jim_hanging).l
                bne.s   locret_24E25E
activity_thorn_set_jim_delta_x_speed_to_hex3e8_2:  ; CODE XREF: activity_thorn+88   j
                move.w  #THORN_DIAG_RIGHT,(jim_delta_x_speed).l
                move.w  #THORN_DOWN,(jim_y_speed).l
                bra.w   activity_thorn_clear_is_jim_jumping
; ---------------------------------------------------------------------------
locret_24E25E:                          ; CODE XREF: activity_thorn+90   j
                rts
; ---------------------------------------------------------------------------
                bra.w   activity_thorn_clear_is_jim_jumping_2
; ---------------------------------------------------------------------------
activity_thorn_5:                             ; DATA XREF: ROM:00005664   o
                                        ; ROM:000056A4   o
                cmpi.b  #RIDE_ID_PLATFORM,(jim_ride_obj_id).l ; 'a'
                beq.s   activity_thorn_clear_jim_delta_x_speed_2
                tst.b   (is_jim_hanging).l
                bne.s   locret_24E288
activity_thorn_clear_jim_delta_x_speed_2:  ; CODE XREF: activity_thorn+B4   j
                clr.w   (jim_delta_x_speed).l
                move.w  #THORN_DOWN,(jim_y_speed).l
                bra.w   activity_thorn_clear_is_jim_jumping
; ---------------------------------------------------------------------------
locret_24E288:                          ; CODE XREF: activity_thorn+BC   j
                rts
; ---------------------------------------------------------------------------
                bra.w   activity_thorn_clear_is_jim_jumping_2
; ---------------------------------------------------------------------------
activity_thorn_6:                             ; DATA XREF: ROM:00005668   o
                                        ; ROM:000056A8   o
                cmpi.b  #RIDE_ID_PLATFORM,(jim_ride_obj_id).l ; 'a'
                beq.s   activity_thorn_set_jim_delta_x_speed_to_fc18
                tst.b   (is_jim_hanging).l
                bne.s   locret_24E2B4
activity_thorn_set_jim_delta_x_speed_to_fc18:  ; CODE XREF: activity_thorn+DE   j
                move.w  #THORN_DIAG_LEFT,(jim_delta_x_speed).l
                move.w  #THORN_DOWN,(jim_y_speed).l
                bra.w   activity_thorn_clear_is_jim_jumping
; ---------------------------------------------------------------------------
locret_24E2B4:                          ; CODE XREF: activity_thorn+E6   j
                rts
; ---------------------------------------------------------------------------
                bra.w   activity_thorn_clear_is_jim_jumping_2
; ---------------------------------------------------------------------------
activity_thorn_7:                             ; DATA XREF: ROM:0000566C   o
                                        ; ROM:00005674   o ...
                cmpi.b  #RIDE_ID_PLATFORM,(jim_ride_obj_id).l ; 'a'
                beq.s   activity_thorn_set_jim_delta_x_speed_to_fe70
                tst.b   (is_jim_hanging).l
                bne.s   locret_24E2DE
activity_thorn_set_jim_delta_x_speed_to_fe70:  ; CODE XREF: activity_thorn+10A   j
                move.w  #THORN_LEFT,(jim_delta_x_speed).l
                clr.w   (jim_y_speed).l
                bra.w   activity_thorn_clear_is_jim_jumping
; ---------------------------------------------------------------------------
locret_24E2DE:                          ; CODE XREF: activity_thorn+112   j
                rts
; ---------------------------------------------------------------------------
                bra.w   activity_thorn_clear_is_jim_jumping_2
; ---------------------------------------------------------------------------
activity_thorn_8:                             ; DATA XREF: ROM:00005670   o
                                        ; ROM:000056B0   o
                cmpi.b  #RIDE_ID_PLATFORM,(jim_ride_obj_id).l ; 'a'
                beq.s   activity_thorn_set_jim_delta_x_speed_to_fc18_2
                tst.b   (is_jim_hanging).l
                bne.s   locret_24E30A
activity_thorn_set_jim_delta_x_speed_to_fc18_2:  ; CODE XREF: activity_thorn+134   j
                move.w  #THORN_DIAG_LEFT,(jim_delta_x_speed).l
                move.w  #THORN_UP,(jim_y_speed).l
                bra.w   activity_thorn_clear_is_jim_jumping
; ---------------------------------------------------------------------------
locret_24E30A:                          ; CODE XREF: activity_thorn+13C   j
                rts
; ---------------------------------------------------------------------------
                bra.w   activity_thorn_clear_is_jim_jumping_2
; ---------------------------------------------------------------------------
activity_thorn_clear_is_jim_jumping:    ; CODE XREF: activity_thorn+20   j
                                        ; activity_thorn+4C   j ...
                clr.b   (is_jim_jumping).l
                clr.b   (is_jump_apex_reached).l
                clr.b   (jim_timer_in_air).l
                clr.l   (jim_move_script_ptr).l
                clr.b   (is_jim_fire).l
                clr.b   (timer_whip_blocking).l
                move.b  #JUMP_HOLD_LIMIT,(jump_hold_timer).l
                cmpi.b  #JIM_STATE_HIT,(jim_state).l ; '>'
                beq.s   locret_24E390
                jsr     damage_jim_10(pc)
                cmpi.b  #THORN_EXTRA_DAMAGE_FIRST,(activity_id_under_jim).l ; '?'
                bcs.s   activity_thorn_call_damage_jim_10_invul
                jsr     damage_jim_10(pc)
                cmpi.b  #DIFF_PRACTICE,(difficulty_level).l
                beq.s   activity_thorn_call_damage_jim_10_invul
                jsr     damage_jim_10(pc)
                cmpi.b  #DIFF_NORMAL,(difficulty_level).l
                beq.s   activity_thorn_call_damage_jim_10_invul
                jsr     damage_jim_10(pc)
activity_thorn_call_damage_jim_10_invul:  ; CODE XREF: activity_thorn+19A   j
                                        ; activity_thorn+1A8   j ...
                jsr     damage_jim_10_invul(pc)
                move.l  #anim_jim_hit_thorns,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                move.b  #JIM_STATE_HIT,(jim_state).l ; '>'
locret_24E390:                          ; CODE XREF: activity_thorn+18C   j
                rts
; ---------------------------------------------------------------------------
activity_thorn_clear_is_jim_jumping_2:  ; CODE XREF: activity_thorn+26   j
                                        ; activity_thorn+52   j ...
                clr.b   (is_jim_jumping).l
                clr.b   (is_jump_apex_reached).l
                clr.b   (jim_timer_in_air).l
                clr.l   (jim_move_script_ptr).l
                clr.b   (is_jim_fire).l
                clr.b   (timer_whip_blocking).l
                move.b  #JUMP_HOLD_LIMIT,(jump_hold_timer).l
                cmpi.b  #JIM_STATE_HIT,(jim_state).l ; '>'
                beq.s   locret_24E3E0
                move.l  #anim_jim_hit,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                move.b  #JIM_STATE_HIT,(jim_state).l ; '>'
locret_24E3E0:                          ; CODE XREF: activity_thorn+20E   j
                rts
; End of function activity_thorn


activity_jim_dead:                             ; DATA XREF: ROM:000055F8   o
                st      (jim_dead_enable).l
                rts
; End of function activity_jim_dead
