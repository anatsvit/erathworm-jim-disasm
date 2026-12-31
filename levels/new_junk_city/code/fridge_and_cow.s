fridge_fall:                             ; DATA XREF: ROM:object_fridge   o
                move.w  OBJ_Y_OFFSET(a1),d7
                cmpi.w  #$41C,d7
                bcs.s   fridge_check_cow_scene
                cmpi.b  #6,(cow_scene_state).l
                beq.w   fridge_fall_return
                movem.l d0-d7/a0-a6,-(sp)
                move.b  #$25,(funchar_text_id).l ; '%'
                jsr     (show_funchar_text).l
                movem.l (sp)+,d0-d7/a0-a6
                move.b  #6,(cow_scene_state).l
                tst.b   (sound_fx_enable).l
                beq.s   fridge_release_camera
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     ($19).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #4,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
fridge_release_camera:                             ; CODE XREF: fridge_fall+3A   j
                clr.b   (camera_disable_value).l
                bra.s   fridge_fall_return
; ---------------------------------------------------------------------------
fridge_check_cow_scene:                             ; CODE XREF: fridge_fall+8   j
                cmpi.b  #5,(cow_scene_state).l
                beq.s   fridge_fall_return
                cmpi.b  #4,(cow_scene_state).l
                beq.s   fridge_check_bounce_height
                cmpi.w  #$3A6,d7
                bcs.s   fridge_fall_return
                move.b  #3,(cow_scene_state).l
fridge_check_bounce_height:                             ; CODE XREF: fridge_fall+70   j
                cmpi.w  #$3CC,d7
                bcs.s   fridge_fall_return
                tst.b   (sound_fx_enable).l
                beq.s   fridge_bounce
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     ($29).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #4,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
fridge_bounce:                             ; CODE XREF: fridge_fall+8C   j
                move.w  #$FD00,OBJ_SPEED_X_OFFSET(a1)
                move.w  #$FB00,OBJ_SPEED_Y_OFFSET(a1)
                move.b  #5,(cow_scene_state).l
fridge_fall_return:                          ; CODE XREF: fridge_fall+12   j
                                        ; fridge_fall+5C   j ...
                rts
; End of function fridge_fall


cow_launch:                             ; DATA XREF: ROM:object_cow   o
                cmpi.b  #3,(cow_scene_state).l
                bne.s   locret_258502
                move.b  #4,(cow_scene_state).l
                move.l  #anim_cow_launch,OBJ_ANIM_PTR_OFFSET(a1)
                move.w  #$400,OBJ_SPEED_X_OFFSET(a1)
                move.w  #$F000,OBJ_SPEED_Y_OFFSET(a1)
                clr.b   OBJ_FLAGS_OFFSET(a1)
                move.b  #OBJ_ID_GENERIC,(a1)
                tst.b   (sound_fx_enable).l
                beq.s   locret_258502
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     ($19).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #4,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
locret_258502:                          ; CODE XREF: cow_launch+8   j
                                        ; cow_launch+34   j
                rts
; End of function cow_launch
