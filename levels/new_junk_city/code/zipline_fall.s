zipline_tandem_pulley_end_falling:                             ; DATA XREF: ROM:object_zipline_tandem_pulley   o
                cmpi.b  #$5F,(a1) ; '_'
                bne.s   zipline_pulley_check_tile_25
                move.w  2(a1),d7
                andi.w  #$1C,d7
                lea     (zipline_tandem_pulley_straight_anims).w,a0
                move.l  (a0,d7.w),d7
                move.l  d7,$20(a1)
zipline_pulley_check_tile_25:                             ; CODE XREF: zipline_tandem_pulley_end_falling+4   j
                cmpi.b  #$25,$3D(a1) ; '%'
                bne.s   zipline_pulley_fall_return
                move.b  #$86,(a1)
                move.b  #$60,6(a1) ; '`'
                move.l  #anim_zipline_tandem_pulley_fall,$20(a1)
                clr.b   $37(a1)
zipline_pulley_fall_return:                          ; CODE XREF: zipline_tandem_pulley_end_falling+20   j
                rts
; End of function zipline_tandem_pulley_end_falling
