snot_collided_with_walls:                             ; CODE XREF: update_snot_boss+C6   p
                move.w  OBJ_X_OFFSET(a1),d7
                cmpi.w  #BUNGEE_RIGHT_WALL_X,d7
                bcs.s   snot_collided_with_left_wall
                move.w  #BUNGEE_RIGHT_WALL_X,OBJ_X_OFFSET(a1)
                move.w  #SNOT_REBOUND_LEFT,OBJ_SPEED_X_OFFSET(a1)
                tst.b   (sound_fx_enable).l
                beq.s   snot_collided_with_walls_call_spawn_snot_parts_left
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_CHUCK_3).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
snot_collided_with_walls_call_spawn_snot_parts_left:  ; CODE XREF: snot_collided_with_walls+1C   j
                jsr     spawn_snot_parts_left(pc)
                bra.w   handle_snot_wall_hit
; ---------------------------------------------------------------------------
snot_collided_with_left_wall:                             ; CODE XREF: snot_collided_with_walls+8   j
                cmpi.w  #BUNGEE_LEFT_WALL_X,d7
                bcc.w   locret_257CF4
                tst.b   (sound_fx_enable).l
                beq.s   snot_collided_with_walls_set_2_a1_mem_to_hexb7
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_CHUCK_3).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
snot_collided_with_walls_set_2_a1_mem_to_hexb7:  ; CODE XREF: snot_collided_with_walls+4E   j
                move.w  #BUNGEE_LEFT_WALL_X,OBJ_X_OFFSET(a1)
                move.w  #SNOT_REBOUND_RIGHT,OBJ_SPEED_X_OFFSET(a1)
                jsr     spawn_snot_parts_right(pc)
handle_snot_wall_hit:                             ; CODE XREF: snot_collided_with_walls+3C   j
                tst.w   (snot_rage_timer).l
                bne.w   locret_257CF4
                move.l  #anim_snot_wall_hit,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                tst.b   OBJ_HEALTH_OFFSET(a1)
                beq.w   locret_257CF4
                subq.b  #SNOT_WALL_HIT_DAMAGE,OBJ_HEALTH_OFFSET(a1)
                bne.w   locret_257CF4
                tst.b   (is_snot_defeated).l
                bne.s   locret_257CF4
                tst.b   (sound_fx_enable).l
                beq.s   snot_collided_with_walls_test_sound_fx_enable
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_CHUCK_3).w
                jsr     (gems_stop_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
snot_collided_with_walls_test_sound_fx_enable:  ; CODE XREF: snot_collided_with_walls+AE   j
                tst.b   (sound_fx_enable).l
                beq.s   snot_collided_with_walls_set_is_snot_defeated_to_1
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_SCREAM_3).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
snot_collided_with_walls_set_is_snot_defeated_to_1:  ; CODE XREF: snot_collided_with_walls+CA   j
                move.b  #SNOT_DEFEAT_START,(is_snot_defeated).l
locret_257CF4:                          ; CODE XREF: snot_collided_with_walls+44   j
                                        ; snot_collided_with_walls+80   j ...
                rts
; End of function snot_collided_with_walls
