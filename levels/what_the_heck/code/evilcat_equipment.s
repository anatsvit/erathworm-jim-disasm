update_evil_cat_gun:                             ; DATA XREF: ROM:object_evilcat_gun   o
                move.w  OBJ_X_OFFSET(a1),(word_FFFD8E).l
                move.w  OBJ_Y_OFFSET(a1),(evil_cat_bg_anchor_y).l
                addi.w  #EVIL_CAT_BG_SHIFT_Y,(evil_cat_bg_anchor_y).l ; ','
                tst.b   (is_evil_cat_defeated).l
                beq.w   evilcat_gun_return
                bset    #OBJ_FLAG_BIT_GROUND_STOP,OBJ_FLAGS_OFFSET(a1)
                bset    #OBJ_FLAG_BIT_GRAVITY,OBJ_FLAGS_OFFSET(a1)
                btst    #OBJ_DRAW_BIT_GROUND_CONTACT,OBJ_DRAW_FLAGS_OFFSET(a1)
                beq.s   evilcat_gun_return
                clr.b   (a1)
                jsr     (free_obj_vram_a1).l
                movea.l a1,a5
                lea     (object_spiral_explode).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
evilcat_gun_return:                          ; CODE XREF: update_evil_cat_gun+1E   j
                                        ; update_evil_cat_gun+34   j
                rts
; End of function update_evil_cat_gun


update_evil_cat_spacesuit:                             ; DATA XREF: ROM:object_evilcat_spacesuit   o
                tst.b   (is_evil_cat_defeated).l
                beq.w   evilcat_spacesuit_return
                bset    #OBJ_FLAG_BIT_GROUND_STOP,OBJ_FLAGS_OFFSET(a1)
                bset    #OBJ_FLAG_BIT_GRAVITY,OBJ_FLAGS_OFFSET(a1)
                move.w  #EVIL_CAT_SUIT_SPEED_X,OBJ_SPEED_X_OFFSET(a1)
                clr.l   OBJ_UPDATE_PROC_OFFSET(a1)
evilcat_spacesuit_return:                          ; CODE XREF: update_evil_cat_spacesuit+6   j
                rts
; End of function update_evil_cat_spacesuit
