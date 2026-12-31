update_evil_cat_gun:                             ; DATA XREF: ROM:object_evilcat_gun   o
                move.w  2(a1),(word_FFFD8E).l
                move.w  4(a1),(evil_cat_bg_anchor_y).l
                addi.w  #$2C,(evil_cat_bg_anchor_y).l ; ','
                tst.b   (is_evil_cat_defeated).l
                beq.w   evilcat_gun_return
                bset    #0,6(a1)
                bset    #6,6(a1)
                btst    #4,7(a1)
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
                bset    #0,6(a1)
                bset    #6,6(a1)
                move.w  #$700,$18(a1)
                clr.l   $42(a1)
evilcat_spacesuit_return:                          ; CODE XREF: update_evil_cat_spacesuit+6   j
                rts
; End of function update_evil_cat_spacesuit
