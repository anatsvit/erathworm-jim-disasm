collision_with_water_monster:                             ; DATA XREF: ROM:000037A4   o
                tst.b   (is_jim_blocked_by_enemy).l
                bne.w   collision_with_water_monster_set_a1_mem_to_hex86
                tst.b   (level_end_timer).l
                bne.w   collision_with_water_monster_set_a1_mem_to_hex86
                tst.b   (is_snot_defeated).l
                bne.w   collision_with_water_monster_set_a1_mem_to_hex86
                tst.b   (is_snot_defeated).l
                bne.w   collision_with_water_monster_set_a1_mem_to_hex86
                tst.b   (level_end_timer).l
                bne.w   collision_with_water_monster_set_a1_mem_to_hex86
                tst.b   (sound_fx_enable).l
                beq.s   collision_with_water_monster_set_is_jim_blocked_by_enemy
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_JIM_AAAH).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
collision_with_water_monster_set_is_jim_blocked_by_enemy:  ; CODE XREF: collision_with_water_monster+38   j
                st      (is_jim_blocked_by_enemy).l
                move.l  #anim_jim_death_bitten_in_half,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                clr.l   (jim_move_script_ptr).l
                clr.b   (jim_obj_script_delay).l
                move.b  #OBJ_GRAVITY_MASK,(jim_obj_flags).l ; '@'
                move.l  #HP_ZERO_ASCII,(jim_health).l
                move.w  #WATER_MONSTER_JIM_SPEED_Y,(jim_y_speed).l
                move.w  #WATER_MONSTER_JIM_SPEED_X,(jim_delta_x_speed).l
                jsr     (find_free_obj_slot_ad66).l
                bne.s   collision_with_water_monster_write_camera_target_x
                lea     (object_jim_legs).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  OBJ_X_OFFSET(a1),OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a1),d7
                subi.w  #WATER_MONSTER_LEGS_UP,d7 ; ' '
                move.w  d7,OBJ_Y_OFFSET(a5)
                move.w  #WATER_MONSTER_LEGS_SPEED_Y,OBJ_SPEED_Y_OFFSET(a5)
                move.w  #WATER_MONSTER_LEGS_SPEED_X,OBJ_SPEED_X_OFFSET(a5)
collision_with_water_monster_write_camera_target_x:  ; CODE XREF: collision_with_water_monster+9E   j
                move.w  (camera_x).l,(camera_target_x).l
                move.w  (camera_y).l,(camera_target_y).l
                st      (camera_disable_value).l
collision_with_water_monster_set_a1_mem_to_hex86:  ; CODE XREF: collision_with_water_monster+6   j
                                        ; collision_with_water_monster+10   j ...
                move.b  #OBJ_ID_GENERIC,(a1)
                rts
; End of function collision_with_water_monster
