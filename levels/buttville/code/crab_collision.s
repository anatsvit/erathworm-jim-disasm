collision_with_butt_crab_3:                             ; DATA XREF: ROM:00003794   o
                move.b  #OBJ_ID_GENERIC,(a1)
                move.l  #anim_butt_monster_show,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                rts
; End of function collision_with_butt_crab_3


collision_with_butt_crab:                             ; DATA XREF: ROM:00003668   o
                tst.b   (is_jim_blocked_by_enemy).l
                bne.s   locret_252798
                move.b  #OBJ_ID_GENERIC,(a1)
                move.l  #anim_butt_monster_recover,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   ($37).w
locret_252798:                          ; CODE XREF: collision_with_butt_crab+6   j
                rts
; End of function collision_with_butt_crab


collision_with_butt_crab_32:                             ; DATA XREF: ROM:0000366C   o
                tst.b   (is_jim_blocked_by_enemy).l
                bne.w   locret_25286C
                move.b  #OBJ_ID_GENERIC,(a1)
                tst.b   (sound_fx_enable).l
                beq.s   collision_with_butt_crab_32_set_is_jim_blocked_by_enemy
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_JIM_AAAH).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
collision_with_butt_crab_32_set_is_jim_blocked_by_enemy:  ; CODE XREF: collision_with_butt_crab_32+14   j
                st      (is_jim_blocked_by_enemy).l
                move.w  (camera_x).l,(camera_target_x).l
                move.w  (camera_y).l,(camera_target_y).l
                st      (camera_disable_value).l
                clr.b   (is_jim_jumping).l
                clr.b   (jim_timer_in_air).l
                move.b  #JIM_STATE_BITTEN_IN_HALF,(jim_state).l ; 'I'
                move.b  #BUTT_BITE_DEATH_DELAY,(jim_dead_enable).l ; 'x'
                move.l  #anim_jim_death_bitten_in_half,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                clr.l   (jim_move_script_ptr).l
                clr.b   (jim_obj_script_delay).l
                move.b  #OBJ_GRAVITY_MASK,(jim_obj_flags).l ; '@'
                move.w  #BUTT_BITE_JIM_SPEED_Y,(jim_y_speed).l
                move.w  #BUTT_BITE_JIM_SPEED_X,(jim_delta_x_speed).l
                jsr     find_free_obj_slot_ad66(pc)
                bne.s   locret_25286C
                lea     (object_jim_legs).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  (jim_obj_x).l,OBJ_X_OFFSET(a5)
                move.w  (jim_obj_y).l,d7
                subi.w  #BUTT_BITE_LEGS_OFFSET_Y,d7 ; ' '
                move.w  d7,OBJ_Y_OFFSET(a5)
                move.w  #BUTT_BITE_LEGS_SPEED_Y,OBJ_SPEED_Y_OFFSET(a5)
                move.w  #BUTT_BITE_LEGS_SPEED_X,OBJ_SPEED_X_OFFSET(a5)
locret_25286C:                          ; CODE XREF: collision_with_butt_crab_32+6   j
                                        ; collision_with_butt_crab_32+A4   j
                rts
; End of function collision_with_butt_crab_32
