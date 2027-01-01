update_vscroll_with_shake:                             ; CODE XREF: wth_level_scroll+206   p
                clr.w   d0
                move.l  #VDP_VSCROLL_B,(VDP_CTRL).l
                move.w  d0,(VDP_DATA).l
                move.w  (camera_y).l,d0
                addi.w  #LEVEL_SCROLL_Y_BIAS,d0
                move.l  #VDP_VSCROLL_A,(VDP_CTRL).l
                clr.w   (screen_shake_sprite_offset).l
                tst.b   (screen_shake_phase).l
                beq.s   update_vscroll_with_shake_write_vdp_data
                clr.w   d7
                move.b  (screen_shake_phase).l,d7
                lea     (screen_shake_table).l,a0
                move.b  (a0,d7.w),d1    ; zadampil
                ext.w   d1
                addq.b  #SHAKE_PHASE_STEP,d7
                cmpi.b  #LEVEL_SHAKE_END_1,d7
                beq.s   update_vscroll_with_shake_clear_d7
                cmpi.b  #LEVEL_SHAKE_END_3,d7 ; '0'
                beq.s   update_vscroll_with_shake_clear_d7
                cmpi.b  #LEVEL_SHAKE_LOOP_END,d7 ; '@'
                bne.s   update_vscroll_with_shake_compare_d7_with_hex20
                move.b  #LEVEL_SHAKE_LOOP_START,d7 ; ' '
                bra.s   update_vscroll_with_shake_write_screen_shake_phase
; ---------------------------------------------------------------------------
update_vscroll_with_shake_compare_d7_with_hex20:  ; CODE XREF: update_vscroll_with_shake+5A   j
                cmpi.b  #LEVEL_SHAKE_END_2,d7 ; ' '
                bne.s   update_vscroll_with_shake_write_screen_shake_phase
update_vscroll_with_shake_clear_d7:     ; CODE XREF: update_vscroll_with_shake+4E   j
                                        ; update_vscroll_with_shake+54   j
                clr.w   d7
update_vscroll_with_shake_write_screen_shake_phase:  ; CODE XREF: update_vscroll_with_shake+60   j
                                        ; update_vscroll_with_shake+66   j
                move.b  d7,(screen_shake_phase).l
                add.w   d1,d0
                neg.w   d1
                move.w  d1,(screen_shake_sprite_offset).l
                andi.w  #VSCROLL_WRAP_MASK,d0
update_vscroll_with_shake_write_vdp_data:  ; CODE XREF: update_vscroll_with_shake+32   j
                move.w  d0,(VDP_DATA).l
                rts
; End of function update_vscroll_with_shake
