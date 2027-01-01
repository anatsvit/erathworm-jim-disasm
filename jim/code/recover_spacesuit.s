collision_with_space_suit:                             ; DATA XREF: ROM:00003788   o
                cmpi.b  #JIM_STATE_FAN_SPIN,(jim_state).l ; 'G'
                beq.w   locret_25275A
                tst.b   (naked_worm_enable).l
                beq.w   locret_25275A
                tst.w   (jim_y_speed).l
                beq.w   locret_25275A
                bmi.w   locret_25275A
                clr.b   (a1)
                jsr     free_obj_vram_a1(pc)
                tst.b   (sound_fx_enable).l
                beq.s   collision_with_space_suit_clear_naked_worm_enable
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_WTR_PLOP).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
collision_with_space_suit_clear_naked_worm_enable:  ; CODE XREF: collision_with_space_suit+30   j
                clr.b   (naked_worm_enable).l
                move.l  #anim_jim_idle,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                clr.b   (jim_timer_in_air).l
                clr.w   (jim_y_speed).l
                clr.w   (jim_delta_x_speed).l
                clr.b   (is_jim_jumping).l
                clr.b   (jim_walking_direction).l
                move.w  OBJ_X_OFFSET(a1),d7
                sub.w   (camera_x).l,d7
                move.w  d7,(jim_collider_x).l
                move.w  OBJ_Y_OFFSET(a1),d7
                sub.w   (camera_y).l,d7
                move.w  d7,(jim_collider_y).l
                move.w  #CAMERA_DEFAULT_ANCHOR_Y,(camera_anchor_y).l
locret_25275A:                          ; CODE XREF: collision_with_space_suit+8   j
                                        ; collision_with_space_suit+12   j ...
                rts
; End of function collision_with_space_suit
