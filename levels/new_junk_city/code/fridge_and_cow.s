fridge_fall:                             ; DATA XREF: ROM:object_fridge   o
                move.w  OBJ_Y_OFFSET(a1),d7
                cmpi.w  #COW_SCENE_END_Y,d7
                bcs.s   fridge_check_cow_scene
                cmpi.b  #COW_SCENE_FINISHED,(cow_scene_state).l
                beq.w   fridge_fall_return
                movem.l d0-d7/a0-a6,-(sp)
                move.b  #FUNCHAR_TEXT_FRIDGE,(funchar_text_id).l ; '%'
                jsr     (show_funchar_text).l
                movem.l (sp)+,d0-d7/a0-a6
                move.b  #COW_SCENE_FINISHED,(cow_scene_state).l
                tst.b   (sound_fx_enable).l
                beq.s   fridge_release_camera
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_COW).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
fridge_release_camera:                             ; CODE XREF: fridge_fall+3A   j
                clr.b   (camera_disable_value).l
                bra.s   fridge_fall_return
; ---------------------------------------------------------------------------
fridge_check_cow_scene:                             ; CODE XREF: fridge_fall+8   j
                cmpi.b  #COW_SCENE_BOUNCE,(cow_scene_state).l
                beq.s   fridge_fall_return
                cmpi.b  #COW_SCENE_LAUNCHED,(cow_scene_state).l
                beq.s   fridge_check_bounce_height
                cmpi.w  #COW_TRIGGER_Y,d7
                bcs.s   fridge_fall_return
                move.b  #COW_SCENE_LAUNCH_READY,(cow_scene_state).l
fridge_check_bounce_height:                             ; CODE XREF: fridge_fall+70   j
                cmpi.w  #COW_FRIDGE_BOUNCE_Y,d7
                bcs.s   fridge_fall_return
                tst.b   (sound_fx_enable).l
                beq.s   fridge_bounce
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_REFREGER).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
fridge_bounce:                             ; CODE XREF: fridge_fall+8C   j
                move.w  #COW_FRIDGE_SPEED_X,OBJ_SPEED_X_OFFSET(a1)
                move.w  #COW_FRIDGE_SPEED_Y,OBJ_SPEED_Y_OFFSET(a1)
                move.b  #COW_SCENE_BOUNCE,(cow_scene_state).l
fridge_fall_return:                          ; CODE XREF: fridge_fall+12   j
                                        ; fridge_fall+5C   j ...
                rts
; End of function fridge_fall


cow_launch:                             ; DATA XREF: ROM:object_cow   o
                cmpi.b  #COW_SCENE_LAUNCH_READY,(cow_scene_state).l
                bne.s   locret_258502
                move.b  #COW_SCENE_LAUNCHED,(cow_scene_state).l
                move.l  #anim_cow_launch,OBJ_ANIM_PTR_OFFSET(a1)
                move.w  #COW_LAUNCH_SPEED_X,OBJ_SPEED_X_OFFSET(a1)
                move.w  #COW_LAUNCH_SPEED_Y,OBJ_SPEED_Y_OFFSET(a1)
                clr.b   OBJ_FLAGS_OFFSET(a1)
                move.b  #OBJ_ID_GENERIC,(a1)
                tst.b   (sound_fx_enable).l
                beq.s   locret_258502
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_COW).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
locret_258502:                          ; CODE XREF: cow_launch+8   j
                                        ; cow_launch+34   j
                rts
; End of function cow_launch
