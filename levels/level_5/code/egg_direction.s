set_egg_anim_by_direction:                             ; DATA XREF: ROM:object_chicken_egg_rocket   o
                tst.l   OBJ_ANIM_PTR_OFFSET(a1)
                bne.w   egg_rocket_anim_return
                move.w  #EGG_DIRECTION_NONE,d7
                tst.b   OBJ_DELTA_X_OFFSET(a1)
                beq.s   egg_rocket_check_vertical_motion
                tst.b   OBJ_DELTA_X_OFFSET(a1)
                bmi.s   egg_rocket_set_left_bit
                bset    #EGG_DIR_BIT_RIGHT,d7
                bra.s   egg_rocket_check_vertical_motion
; ---------------------------------------------------------------------------
egg_rocket_set_left_bit:                             ; CODE XREF: set_egg_anim_by_direction+16   j
                bset    #EGG_DIR_BIT_LEFT,d7
egg_rocket_check_vertical_motion:                             ; CODE XREF: set_egg_anim_by_direction+10   j
                                        ; set_egg_anim_by_direction+1C   j
                tst.b   OBJ_DELTA_Y_OFFSET(a1)
                beq.s   egg_rocket_select_anim
                tst.b   OBJ_DELTA_Y_OFFSET(a1)
                bmi.s   egg_rocket_set_up_bit
                bset    #EGG_DIR_BIT_DOWN,d7
                bra.s   egg_rocket_select_anim
; ---------------------------------------------------------------------------
egg_rocket_set_up_bit:                             ; CODE XREF: set_egg_anim_by_direction+2C   j
                bset    #EGG_DIR_BIT_UP,d7
egg_rocket_select_anim:                             ; CODE XREF: set_egg_anim_by_direction+26   j
                                        ; set_egg_anim_by_direction+32   j
                lea     (egg_rocket_direction_anims).l,a5
                add.w   d7,d7
                add.w   d7,d7
                move.l  (a5,d7.w),d7
                tst.l   d7
                beq.s   egg_rocket_anim_return
                move.l  d7,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
egg_rocket_anim_return:                          ; CODE XREF: set_egg_anim_by_direction+4   j
                                        ; set_egg_anim_by_direction+48   j
                rts
; End of function set_egg_anim_by_direction
