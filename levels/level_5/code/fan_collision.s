collision_with_fan:                             ; DATA XREF: ROM:00003784   o
                cmpi.b  #JIM_STATE_FAN_SPIN,(jim_state).l ; 'G'
                beq.w   locret_252AD2
                st      (is_jim_blocked_by_enemy).l
                move.l  #anim_naked_worm_fan_spin,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                move.b  #JIM_STATE_FAN_SPIN,(jim_state).l ; 'G'
                clr.l   (jim_move_script_ptr).l
                move.w  OBJ_Y_OFFSET(a1),d7
                sub.w   (camera_y).l,d7
                move.w  d7,(jim_collider_y).l
                move.w  OBJ_X_OFFSET(a1),d7
                sub.w   (camera_x).l,d7
                move.w  d7,(jim_collider_x).l
                clr.w   (jim_y_speed).l
                clr.w   (jim_delta_x_speed).l
                clr.b   (jim_walking_direction).l
                clr.b   (is_jim_jumping).l
                tst.b   (naked_worm_enable).l
                bne.s   locret_252AD2
                st      (naked_worm_enable).l
                tst.b   (sound_fx_enable).l
                beq.s   fan_spawn_jim_spacesuit
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_WTR_PLOP).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
fan_spawn_jim_spacesuit:                             ; CODE XREF: collision_with_fan+7C   j
                jsr     find_free_obj_slot_ad4e(pc)
                bne.s   locret_252AD2
                lea     (object_spacesuit).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  OBJ_X_OFFSET(a1),d7
                move.w  d7,OBJ_X_OFFSET(a5)
                move.w  (jim_y).l,OBJ_Y_OFFSET(a5)
                move.w  #FAN_CONTACT_SPEED_X,OBJ_SPEED_X_OFFSET(a5)
                move.w  #FAN_CAMERA_ANCHOR_Y,(camera_anchor_y).l
locret_252AD2:                          ; CODE XREF: collision_with_fan+8   j
                                        ; collision_with_fan+6E   j ...
                rts
; End of function collision_with_fan
