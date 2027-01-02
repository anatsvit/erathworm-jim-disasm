pete_level_init:                             ; DATA XREF: ROM:0025BDAC   o
                move.w  #PETE_CAMERA_START_X,(camera_anchor_x).l ; 'j'
                move.w  #VDP_SCROLL_ROWS_COLUMNS,(VDP_CTRL).l
                move.l  #word_252142,(pete_screen_shake_ptr).l
                move.l  #VDP_VSCROLL_A,(VDP_CTRL).l
                move.w  #PETE_VSCROLL_DBF,d4
                move.w  #PETE_VSCROLL_A_START,d0
                move.w  #PETE_VSCROLL_B_START,d1
                lea     (word_25012E).l,a1
pete_level_init_loop_write_vdp_data:    ; CODE XREF: pete_level_init+4A   j
                move.w  d0,(VDP_DATA).l
                move.w  d1,(VDP_DATA).l
                addq.w  #PETE_VSCROLL_COLUMN_STEP,d0
                move.w  (a1)+,d1
                andi.w  #VSCROLL_WRAP_MASK,d0
                dbf     d4,pete_level_init_loop_write_vdp_data
                lea     (object_pete).l,a6
                lea     (obj_01).l,a5
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.l  #NULL_PTR,OBJ_ANIM_PTR_OFFSET(a5)
                tst.w   (pete_return_x).l
                bne.s   pete_level_init_write_2_a5_mem
                move.w  #PETE_DEFAULT_RETURN_X,(pete_return_x).l
pete_level_init_write_2_a5_mem:         ; CODE XREF: pete_level_init+6C   j
                move.w  (pete_return_x).l,OBJ_X_OFFSET(a5)
                move.w  #PETE_SPAWN_Y,OBJ_Y_OFFSET(a5)
                rts
; End of function pete_level_init
