set_view_shift_on_helicopter_buttville:                             ; DATA XREF: ROM:0025BE2C   o
                move.w  #$160,d0
                cmpi.b  #DIFF_PRACTICE,(difficulty_level).l
                beq.s   locret_250180
                move.w  #$168,(camera_anchor_y).l
                cmpi.b  #DIFF_NORMAL,(difficulty_level).l
                beq.s   locret_250180
                move.w  #$170,(camera_anchor_y).l
locret_250180:                          ; CODE XREF: set_view_shift_on_helicopter_buttville+C   j
                                        ; set_view_shift_on_helicopter_buttville+1E   j
                rts
; End of function set_view_shift_on_helicopter_buttville
