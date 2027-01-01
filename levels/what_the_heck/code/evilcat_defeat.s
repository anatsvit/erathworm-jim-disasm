start_evil_cat_fall_on_defeat:                             ; DATA XREF: ROM:object_evilcat   o
                tst.b   (is_evil_cat_defeated).l
                beq.s   locret_25908E
                move.l  #anim_evilcat_defeat_fall,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                move.w  #EVIL_CAT_DEFEAT_JIM_SPEED_Y,(jim_y_speed).l
                clr.l   OBJ_UPDATE_PROC_OFFSET(a1)
                clr.b   OBJ_FLIP_X_OFFSET(a1)
                move.l  #evil_cat_fall,OBJ_MOVE_PTR_OFFSET(a1)
                clr.b   OBJ_MOVE_DELAY_OFFSET(a1)
                bset    #OBJ_FLAG_BIT_GROUND_STOP,OBJ_FLAGS_OFFSET(a1)
                bset    #OBJ_FLAG_BIT_GRAVITY,OBJ_FLAGS_OFFSET(a1)
locret_25908E:                          ; CODE XREF: start_evil_cat_fall_on_defeat+6   j
                rts
; End of function start_evil_cat_fall_on_defeat
