spawn_moving_platform:                             ; DATA XREF: ROM:000054DC   o
                tst.b   (is_queen_butt_defeated).l
                beq.s   locret_250AFE
                lea     (object_moving_platform).l,a6
                jsr     spawn_object(pc)
                bne.s   locret_250AFE
                move.b  #PAL2_BUTTVILLE,(palette2_index).l
locret_250AFE:                          ; CODE XREF: spawn_moving_platform+6   j
                                        ; spawn_moving_platform+12   j
                rts
; End of function spawn_moving_platform


spawn_moving_platform_right:                             ; DATA XREF: ROM:000054E0   o
                tst.b   (is_queen_butt_defeated).l
                beq.s   locret_250B24
                lea     (object_moving_platform).l,a6
                jsr     spawn_object(pc)
                bne.s   locret_250B24
                move.b  #PAL2_BUTTVILLE,(palette2_index).l
                move.l  #moving_platform_right_entry,OBJ_MOVE_PTR_OFFSET(a5)
locret_250B24:                          ; CODE XREF: spawn_moving_platform_right+6   j
                                        ; spawn_moving_platform_right+12   j
                rts
; End of function spawn_moving_platform_right
