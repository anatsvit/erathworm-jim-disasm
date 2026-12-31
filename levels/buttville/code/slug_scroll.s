btv_sfb_level_scroll:                             ; DATA XREF: ROM:0025BDF8   o
                move.l  #VDP_HSCROLL_B,(VDP_CTRL).l
                move.b  (frame_counter).l,d0
                andi.w  #1,d0
                add.w   (butt_bg_hscroll_base).l,d0
                move.w  d0,(VDP_DATA).l
                move.w  (camera_x).l,d0
                addi.w  #$10,d0
                neg.w   d0
                andi.w  #SCROLL_WRAP_MASK,d0
                move.l  #VDP_HSCROLL_A,(VDP_CTRL).l
                move.w  d0,(VDP_DATA).l
                move.w  (camera_y).l,d0
                lsr.w   #5,d0
                andi.w  #$FF,d0
                move.l  #VDP_VSCROLL_B,(VDP_CTRL).l
                move.w  d0,(VDP_DATA).l
                move.w  (camera_y).l,d0
                addi.w  #$10,d0
                move.l  #VDP_VSCROLL_A,(VDP_CTRL).l
                clr.w   (screen_shake_sprite_offset).l
                tst.b   (screen_shake_phase).l
                beq.s   btv_sfb_level_scroll_write_vdp_data
                clr.w   d7
                move.b  (screen_shake_phase).l,d7
                lea     (screen_shake_table).l,a0
                move.b  (a0,d7.w),d1
                ext.w   d1
                addq.b  #1,d7
                cmpi.b  #$10,d7
                beq.s   btv_sfb_level_scroll_clear_d7
                cmpi.b  #$30,d7 ; '0'
                beq.s   btv_sfb_level_scroll_clear_d7
                cmpi.b  #$20,d7 ; ' '
                bne.s   btv_sfb_level_scroll_write_screen_shake_phase
btv_sfb_level_scroll_clear_d7:          ; CODE XREF: btv_sfb_level_scroll+98   j
                                        ; btv_sfb_level_scroll+9E   j
                clr.w   d7
btv_sfb_level_scroll_write_screen_shake_phase:  ; CODE XREF: btv_sfb_level_scroll+A4   j
                move.b  d7,(screen_shake_phase).l
                add.w   d1,d0
                neg.w   d1
                move.w  d1,(screen_shake_sprite_offset).l
                andi.w  #$FF,d0
btv_sfb_level_scroll_write_vdp_data:    ; CODE XREF: btv_sfb_level_scroll+7C   j
                move.w  d0,(VDP_DATA).l
                rts
; End of function btv_sfb_level_scroll
