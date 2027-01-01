zipline_tandem_pulley_end_falling:                             ; DATA XREF: ROM:object_zipline_tandem_pulley   o
                cmpi.b  #RIDE_ID_ZIPLINE_STRAIGHT,(a1) ; '_'
                bne.s   zipline_pulley_check_tile_25
                move.w  OBJ_X_OFFSET(a1),d7
                andi.w  #ZIPLINE_ANIM_INDEX_MASK,d7
                lea     (zipline_tandem_pulley_straight_anims).w,a0
                move.l  (a0,d7.w),d7
                move.l  d7,OBJ_ANIM_PTR_OFFSET(a1)
zipline_pulley_check_tile_25:                             ; CODE XREF: zipline_tandem_pulley_end_falling+4   j
                cmpi.b  #ZIPLINE_FALL_ACTIVITY,OBJ_ACTIVITY_OFFSET(a1) ; '%'
                bne.s   zipline_pulley_fall_return
                move.b  #OBJ_ID_GENERIC,(a1)
                move.b  #ZIPLINE_FALL_FLAGS,OBJ_FLAGS_OFFSET(a1) ; '`'
                move.l  #anim_zipline_tandem_pulley_fall,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
zipline_pulley_fall_return:                          ; CODE XREF: zipline_tandem_pulley_end_falling+20   j
                rts
; End of function zipline_tandem_pulley_end_falling
