pickup_continue:                             ; DATA XREF: ROM:00003720   o
                tst.b   (platform_type_under_jim).l
                beq.s   locret_252F5A
                move.w  d7,-(sp)
                move.w  (jim_collider_x).l,-(sp)
                move.w  OBJ_X_OFFSET(a1),d7
                sub.w   (camera_x).l,d7
                move.w  d7,(jim_collider_x).l
                move.b  #OBJ_ID_CONTINUE_ACTIVE,(a1)
                move.b  #CONTINUE_ACTIVE_SPAWNER_ID,OBJ_SPAWNER_ID_OFFSET(a1)
                move.l  #anim_continue_active,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                move.l  #continue_bob,OBJ_MOVE_PTR_OFFSET(a1)
                clr.b   OBJ_MOVE_DELAY_OFFSET(a1)
                jsr     save_respawn_point(pc)
                st      (continue_picked).l
                tst.b   (sound_fx_enable).l
                beq.s   pickup_continue_pop_jim_collider_x
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (SFX_PICKUP_CONTINUE).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
pickup_continue_pop_jim_collider_x:     ; CODE XREF: pickup_continue+52   j
                move.w  (sp)+,(jim_collider_x).l
                move.w  (sp)+,d7
locret_252F5A:                          ; CODE XREF: pickup_continue+6   j
                rts
; End of function pickup_continue
