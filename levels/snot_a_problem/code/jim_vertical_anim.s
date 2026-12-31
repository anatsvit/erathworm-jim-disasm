jim_bungee_select_vertical_anim:                           ; DATA XREF: anim_jim_bungee_swing_falling_recover+20   o
                                        ; anim_jim_bungee_swing_rising_recover+20   o ...
                tst.w   (jim_bungee_going_up).l
                bne.s   jim_bungee_select_vertical_anim_address_of_anim_jim_bungee_rising
                lea     (anim_jim_ropejumper).l,a2
                rts
; ---------------------------------------------------------------------------
jim_bungee_select_vertical_anim_address_of_anim_jim_bungee_rising:  ; CODE XREF: jim_bungee_select_vertical_anim+6   j
                lea     (anim_jim_bungee_rising).l,a2
                rts
; End of function jim_bungee_select_vertical_anim


jim_bungee_set_bottom_anim:                           ; DATA XREF: ROM:001A305A   o
                st      (ropejump_anim_locked).l
                move.l  #anim_jim_bungee_bottom_stretch,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                rts
; End of function jim_bungee_set_bottom_anim


jim_bungee_set_top_anim:                           ; DATA XREF: ROM:001A313A   o
                move.l  #anim_jim_bungee_top,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                rts
; End of function jim_bungee_set_top_anim


jim_bungee_set_rising_anim:
                move.l  #anim_jim_bungee_rising,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                rts
; End of function jim_bungee_set_rising_anim


jim_bungee_set_falling_anim:
                move.l  #anim_jim_ropejumper,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                rts
; End of function jim_bungee_set_falling_anim
