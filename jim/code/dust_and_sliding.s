activity_dust:                             ; DATA XREF: ROM:000055DC   o
                cmpi.b  #JIM_STATE_HOOK_SWING,(jim_state).l ; 'F'
                beq.s   locret_24EEB0
                tst.w   (is_jim_move_right).l ; В данном случае двигается ли вообще вправо/влево
                bne.s   activity_dust_load_frame_counter_into_d0
                subi.w  #JIM_SLIDE_STEP_X,(jim_delta_x_speed).l ; '2'
                bra.s   activity_dust_load_frame_counter_into_d0
; ---------------------------------------------------------------------------
locret_24EEB0:                          ; CODE XREF: activity_dust+8   j
                rts
; ---------------------------------------------------------------------------
activity_dust_2:                             ; DATA XREF: ROM:000055E0   o
                cmpi.b  #JIM_STATE_HOOK_SWING,(jim_state).l ; 'F'
                beq.s   locret_24EF04
                tst.w   (is_jim_move_right).l ; В данном случае двигается ли вообще вправо/влево
                bne.s   activity_dust_load_frame_counter_into_d0
                addi.w  #JIM_SLIDE_STEP_X,(jim_delta_x_speed).l ; '2'
activity_dust_load_frame_counter_into_d0:  ; CODE XREF: activity_dust+10   j
                                        ; activity_dust+1A   j ...
                move.b  (frame_counter).l,d0
                andi.b  #FRAME_MOD_8_MASK,d0
                bne.s   locret_24EF04
                jsr     find_free_obj_slot_ad66(pc)
                bne.s   locret_24EF04
                lea     (object_dust).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  (jim_x).l,d0
                addi.w  #JIM_DUST_OFFSET_X,d0
                move.w  d0,OBJ_X_OFFSET(a5)
                move.w  (jim_y).l,d0
                addi.w  #JIM_DUST_OFFSET_Y,d0
                move.w  d0,OBJ_Y_OFFSET(a5)
locret_24EF04:                          ; CODE XREF: activity_dust+26   j
                                        ; activity_dust+42   j ...
                rts
; End of function activity_dust


activity_rising_main:                             ; DATA XREF: ROM:000055CC   o
                                        ; ROM:000055D4   o
                cmpi.b  #JIM_STATE_HOOK_SWING,(jim_state).l ; 'F'
                beq.s   locret_24EF38
                tst.w   (is_jim_move_right).l ; В данном случае двигается ли вообще вправо/влево
                bne.s   activity_rising_main_jump_activity_rising
                tst.b   (is_jim_left_direction).l
                bne.s   activity_rising_main_sub_hex32_jim_delta_x_speed
                st      (is_jim_left_direction).l
                neg.b   (jim_walking_direction).l
activity_rising_main_sub_hex32_jim_delta_x_speed:  ; CODE XREF: activity_rising_main+18   j
                subi.w  #JIM_SLIDE_STEP_X,(jim_delta_x_speed).l ; '2'
activity_rising_main_jump_activity_rising:  ; CODE XREF: activity_rising_main+10   j
                bra.w   activity_rising
; ---------------------------------------------------------------------------
locret_24EF38:                          ; CODE XREF: activity_rising_main+8   j
                rts
; ---------------------------------------------------------------------------
activity_rising_2:                             ; DATA XREF: ROM:000055D0   o
                                        ; ROM:000055D8   o
                cmpi.b  #JIM_STATE_HOOK_SWING,(jim_state).l ; 'F'
                beq.s   locret_24EF6C
                tst.w   (is_jim_move_right).l ; В данном случае двигается ли вообще вправо/влево
                bne.s   activity_rising_main_jump_activity_rising_2
                tst.b   (is_jim_left_direction).l
                beq.s   activity_rising_main_add_hex32_jim_delta_x_speed
                clr.b   (is_jim_left_direction).l
                neg.b   (jim_walking_direction).l
activity_rising_main_add_hex32_jim_delta_x_speed:  ; CODE XREF: activity_rising_main+4C   j
                addi.w  #JIM_SLIDE_STEP_X,(jim_delta_x_speed).l ; '2'
activity_rising_main_jump_activity_rising_2:  ; CODE XREF: activity_rising_main+44   j
                bra.w   activity_rising
; ---------------------------------------------------------------------------
locret_24EF6C:                          ; CODE XREF: activity_rising_main+3C   j
                rts
; ---------------------------------------------------------------------------
activity_rising:                             ; CODE XREF: activity_rising_main:activity_rising_main_jump_activity_rising   j
                                        ; activity_rising_main:activity_rising_main_jump_activity_rising_2   j
                                        ; DATA XREF: ...
                cmpi.b  #JIM_STATE_HOOK_SWING,(jim_state).l ; 'F'
                beq.s   locret_24EFBA
                st      (is_jim_sliding).l
                tst.b   (is_jim_blocked_by_enemy).l
                bne.s   locret_24EFBA
                tst.b   (is_jim_upping).l
                bne.s   activity_jim_slope_climb
activity_jim_slope_slide:
                tst.w   (jim_y_speed).l
                beq.s   locret_24EFBA
                bmi.s   locret_24EFBA
                cmpi.b  #JIM_STATE_SLOPE_SLIDE,(jim_state).l
                beq.s   locret_24EFBA
                move.l  #anim_jim_slope_slide,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                move.b  #JIM_STATE_SLOPE_SLIDE,(jim_state).l
locret_24EFBA:                          ; CODE XREF: activity_rising_main+70   j
                                        ; activity_rising_main+7E   j ...
                rts
; ---------------------------------------------------------------------------
activity_jim_slope_climb:                             ; CODE XREF: activity_rising_main+86   j
                tst.w   (jim_y_speed).l
                bmi.s   locret_24EFBA
                cmpi.b  #ACTIVITY_RISING_SECOND,(activity_id_under_jim).l
                beq.s   locret_24F00A
                cmpi.b  #ACTIVITY_RISING_MAIN_CODE,(activity_id_under_jim).l
                beq.s   locret_24F00A
                cmpi.b  #ACTIVITY_RISING_BASE_CODE,(activity_id_under_jim).l
                beq.s   locret_24F00A
                subq.w  #JIM_SLOPE_CLIMB_STEP_UP,(jim_collider_y).l
                cmpi.b  #JIM_STATE_SLOPE_CLIMB,(jim_state).l
                beq.s   locret_24EFBA
                move.l  #anim_jim_slope_climb,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                move.b  #JIM_STATE_SLOPE_CLIMB,(jim_state).l
locret_24F00A:                          ; CODE XREF: activity_jim_slope_climb+E   j
                                        ; activity_jim_slope_climb+18   j ...
                rts
; End of function activity_rising_main


clear_jim_sliding:
                clr.b   (is_jim_sliding).l
                rts
; End of function clear_jim_sliding
