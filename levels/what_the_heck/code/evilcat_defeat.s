start_evil_cat_fall_on_defeat:                             ; DATA XREF: ROM:object_evilcat   o
                tst.b   (is_evil_cat_defeated).l
                beq.s   locret_25908E
                move.l  #anim_evilcat_defeat_fall,$20(a1)
                clr.b   $37(a1)
                move.w  #$FC00,(jim_y_speed).l
                clr.l   $42(a1)
                clr.b   9(a1)
                move.l  #evil_cat_fall,$A(a1)
                clr.b   $36(a1)
                bset    #0,6(a1)
                bset    #6,6(a1)
locret_25908E:                          ; CODE XREF: start_evil_cat_fall_on_defeat+6   j
                rts
; End of function start_evil_cat_fall_on_defeat
