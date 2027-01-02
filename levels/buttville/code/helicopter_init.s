set_view_shift_on_helicopter_buttville:                             ; DATA XREF: ROM:0025BE2C   o
                move.w  #BUTT_HELI_INIT_D0,d0
                cmpi.b  #DIFF_PRACTICE,(difficulty_level).l
                beq.s   locret_250180
                move.w  #BUTT_HELI_ANCHOR_NORMAL_Y,(camera_anchor_y).l
                cmpi.b  #DIFF_NORMAL,(difficulty_level).l
                beq.s   locret_250180
                move.w  #BUTT_HELI_ANCHOR_HARD_Y,(camera_anchor_y).l
locret_250180:                          ; CODE XREF: set_view_shift_on_helicopter_buttville+C   j
                                        ; set_view_shift_on_helicopter_buttville+1E   j
                rts
; End of function set_view_shift_on_helicopter_buttville
