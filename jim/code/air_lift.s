activity_air_up:                             ; DATA XREF: ROM:000056D8   o
                subq.w  #AIR_LIFT_STEP_UP,(jim_collider_y).l
                move.w  #AIR_LIFT_SPEED_Y,(jim_y_speed).l
                clr.b   (jim_walking_direction).l
                move.w  (jim_x).l,d7
                andi.w  #MAP_BLOCK_ALIGN_MASK,d7
                addq.w  #AIR_LIFT_CENTER_X,d7
                sub.w   (camera_x).l,d7
                move.w  d7,(jim_collider_x).l
                rts
; End of function activity_air_up


activity_tube_air_up:                             ; DATA XREF: ROM:000056DC   o
                subq.w  #AIR_LIFT_STEP_UP,(jim_collider_y).l
                move.w  #AIR_LIFT_SPEED_Y,(jim_y_speed).l
                clr.b   (jim_walking_direction).l
                move.w  (jim_x).l,d7
                andi.w  #MAP_BLOCK_ALIGN_MASK,d7
                addq.w  #AIR_LIFT_CENTER_X,d7
                sub.w   (camera_x).l,d7
                move.w  d7,(jim_collider_x).l
                tst.b   (sound_fx_enable).l
                beq.s   locret_24E6C6
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_TUBE_OUT).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
locret_24E6C6:                          ; CODE XREF: activity_tube_air_up+32   j
                rts
; End of function activity_tube_air_up
