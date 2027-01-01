update_jim_eyes_position:               ; CODE XREF: darkness_level_init+36   p
                                        ; restore_jim_after_door_open+3A   p
                                        ; DATA XREF: ...
                tst.l   (jim_current_sprite_offset).l
                beq.w   locret_256D80
                move.w  d0,-(sp)
                move.l  a3,-(sp)
                movea.l (jim_current_sprite_offset).l,a3
                clr.w   d0
                move.b  FRAME_EYES_X_OFFSET(a3),d0
                tst.b   (is_jim_left_direction).l
                beq.s   update_jim_eyes_position_add_jim_x_d0
                neg.b   d0
update_jim_eyes_position_add_jim_x_d0:  ; CODE XREF: update_jim_eyes_position+20   j
                add.w   (jim_x).l,d0
                subi.w  #FRAME_EYES_COORD_BIAS,d0
                move.w  d0,OBJ_X_OFFSET(a1)
                clr.w   d0
                move.b  FRAME_EYES_Y_OFFSET(a3),d0
                add.w   (jim_y).l,d0
                subi.w  #FRAME_EYES_COORD_BIAS,d0
                move.w  d0,OBJ_Y_OFFSET(a1)
                move.b  (is_jim_left_direction).l,OBJ_FLIP_X_OFFSET(a1)
                movea.l (sp)+,a3
                move.w  (sp)+,d0
locret_256D80:                          ; CODE XREF: update_jim_eyes_position+6   j
                rts
; End of function update_jim_eyes_position
