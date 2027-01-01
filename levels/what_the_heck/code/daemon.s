collision_with_daemon:                             ; DATA XREF: ROM:000036F4   o
                jsr     (do_damage_from_enemy).l
                rts
; End of function collision_with_daemon


fire_to_daemon:                             ; DATA XREF: ROM:000038DC   o
                tst.b   (is_current_gun_plasma).l
                beq.s   fire_to_daemon_load_frame_counter_into_d7
                jsr     (spawn_hit_effect).l
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
locret_25406A:                          ; CODE XREF: fire_to_daemon+22   j
                rts
; ---------------------------------------------------------------------------
fire_to_daemon_load_frame_counter_into_d7:  ; CODE XREF: fire_to_daemon+6   j
                move.b  (frame_counter).l,d7
                andi.b  #FRAME_MOD_8_MASK,d7
                bne.s   locret_25406A
                jsr     (spawn_hit_effect).l
                tst.b   OBJ_HEALTH_OFFSET(a2)
                beq.s   whip_to_daemon
                subq.b  #OBJ_HIT_DAMAGE_UNIT,OBJ_HEALTH_OFFSET(a2)
                clr.w   OBJ_SPEED_X_OFFSET(a2)
                clr.w   OBJ_SPEED_Y_OFFSET(a2)
                rts
; ---------------------------------------------------------------------------
whip_to_daemon:                             ; CODE XREF: fire_to_daemon+2E   j
                                        ; DATA XREF: ROM:00003A18   o
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                movea.l a2,a5
                lea     (object_spiral_explode).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                tst.b   (sound_fx_enable).l
                beq.s   locret_2540CA
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_DEMON_2).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
locret_2540CA:                          ; CODE XREF: fire_to_daemon+5A   j
                rts
; End of function fire_to_daemon
