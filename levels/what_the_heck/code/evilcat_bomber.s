update_evil_cat_bomber:                             ; DATA XREF: ROM:object_evilcat_bomber   o
                tst.b   (stalactite_rain_cooldown).l
                beq.s   update_evil_cat_bomber_load_2_a1_mem_into_d0
                btst    #FRAME_PARITY_BIT,(frame_counter).l
                beq.w   update_evil_cat_bomber_set_palette2_index_to_4
                subq.b  #TIMER_COUNTDOWN_STEP,(stalactite_rain_cooldown).l
                bra.w   update_evil_cat_bomber_set_palette2_index_to_4
; ---------------------------------------------------------------------------
update_evil_cat_bomber_load_2_a1_mem_into_d0:  ; CODE XREF: update_evil_cat_bomber+6   j
                move.w  OBJ_X_OFFSET(a1),d0
                sub.w   (camera_x).l,d0
                subi.w  #EVIL_CAT_BOMB_MIN_X,d0 ; '<'
                bmi.w   update_evil_cat_bomber_set_palette2_index_to_4
                subi.w  #EVIL_CAT_BOMB_WIDTH,d0
                bpl.w   update_evil_cat_bomber_set_palette2_index_to_4
                move.w  OBJ_Y_OFFSET(a1),d0
                sub.w   (camera_y).l,d0
                subi.w  #EVIL_CAT_BOMB_MIN_Y,d0
                bmi.w   update_evil_cat_bomber_set_palette2_index_to_4
                subi.w  #EVIL_CAT_BOMB_HEIGHT,d0
                bpl.w   update_evil_cat_bomber_set_palette2_index_to_4
                move.b  #STALACTITE_RAIN_DELAY,(stalactite_rain_cooldown).l
                bclr    #OBJ_DRAW_BIT_HIDDEN,OBJ_DRAW_FLAGS_OFFSET(a1)
                move.l  #anim_evilcat_bomb_throw,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
update_evil_cat_bomber_set_palette2_index_to_4:  ; CODE XREF: update_evil_cat_bomber+10   j
                                        ; update_evil_cat_bomber+1A   j ...
                move.b  #PAL2_EVILCAT,(palette2_index).l
                rts
; End of function update_evil_cat_bomber
