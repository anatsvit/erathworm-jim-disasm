update_submarine_air_tens:                             ; DATA XREF: collision_with_submarine+96   o
                move.w  d6,-(sp)
                lea     (submarine_air_tens_offsets).l,a5
                lea     (submarine_air_digit_anims).l,a6
                move.w  (submarine_air_seconds_left).l,d7
                add.w   d7,d7
                clr.w   d6
                move.b  (a5,d7.w),d6
                tst.b   d6
                beq.s   update_submarine_air_tens_set_bit_5_in_7_a1_mem
                move.l  (a6,d6.w),OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                bclr    #OBJ_DRAW_BIT_HIDDEN,OBJ_DRAW_FLAGS_OFFSET(a1)
                move.w  (submarine_air_seconds_left).l,d7
                cmpi.w  #SUB_AIR_BLINK_BELOW_SEC,d7
                bcc.s   update_submarine_air_tens_pop_d6
                move.b  (frame_counter).l,d6
                andi.b  #FRAME_MOD_16_MASK,d6
                cmpi.b  #SUB_AIR_TENS_HIDE_PHASE,d6
                bcs.s   update_submarine_air_tens_pop_d6
update_submarine_air_tens_set_bit_5_in_7_a1_mem:  ; CODE XREF: update_submarine_air_tens+1E   j
                bset    #OBJ_DRAW_BIT_HIDDEN,OBJ_DRAW_FLAGS_OFFSET(a1)
update_submarine_air_tens_pop_d6:       ; CODE XREF: update_submarine_air_tens+3A   j
                                        ; update_submarine_air_tens+4A   j
                move.w  (sp)+,d6
                rts
; End of function update_submarine_air_tens


update_submarine_air_units:                             ; DATA XREF: collision_with_submarine+BE   o
                move.w  d6,-(sp)
                lea     (submarine_air_units_offsets).l,a5
                lea     (submarine_air_digit_anims).l,a6
                bclr    #OBJ_DRAW_BIT_HIDDEN,OBJ_DRAW_FLAGS_OFFSET(a1)
                move.w  (submarine_air_seconds_left).l,d7
                cmpi.w  #SUB_AIR_BLINK_BELOW_SEC,d7
                bcc.s   update_submarine_air_units_add_d7_d7
                move.b  (frame_counter).l,d6
                andi.b  #FRAME_MOD_16_MASK,d6
                cmpi.b  #SUB_AIR_UNITS_HIDE_PHASE,d6
                bcs.s   update_submarine_air_units_add_d7_d7
                bset    #OBJ_DRAW_BIT_HIDDEN,OBJ_DRAW_FLAGS_OFFSET(a1)
update_submarine_air_units_add_d7_d7:   ; CODE XREF: update_submarine_air_units+1E   j
                                        ; update_submarine_air_units+2E   j
                add.w   d7,d7
                clr.w   d6
                move.b  (a5,d7.w),d6
                move.l  (a6,d6.w),OBJ_ANIM_PTR_OFFSET(a1)
                move.w  (sp)+,d6
                rts
; End of function update_submarine_air_units
