pete_level_init:                             ; DATA XREF: ROM:0025BDAC   o
                move.w  #$6A,(camera_anchor_x).l ; 'j'
                move.w  #$8B06,(VDP_CTRL).l
                move.l  #word_252142,(pete_screen_shake_ptr).l
                move.l  #$40000010,(VDP_CTRL).l
                move.w  #$13,d4
                move.w  #$14,d0
                move.w  #$1A,d1
                lea     (word_25012E).l,a1
pete_level_init_loop_write_vdp_data:    ; CODE XREF: pete_level_init+4A   j
                move.w  d0,(VDP_DATA).l
                move.w  d1,(VDP_DATA).l
                addq.w  #1,d0
                move.w  (a1)+,d1
                andi.w  #$FF,d0
                dbf     d4,pete_level_init_loop_write_vdp_data
                lea     (object_pete).l,a6
                lea     (obj_01).l,a5
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.l  #0,$20(a5)
                tst.w   (pete_return_x).l
                bne.s   pete_level_init_write_2_a5_mem
                move.w  #$A0,(pete_return_x).l
pete_level_init_write_2_a5_mem:         ; CODE XREF: pete_level_init+6C   j
                move.w  (pete_return_x).l,2(a5)
                move.w  #$1B0,4(a5)
                rts
; End of function pete_level_init
