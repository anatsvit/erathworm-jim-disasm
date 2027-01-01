update_bee_direction_frame:                             ; DATA XREF: ROM:object_bee   o
                btst    #FRAME_PARITY_BIT,(frame_counter).l
                bne.w   locret_2566F6
                movem.l d5-d7/a0,-(sp)
                clr.w   d7
                move.b  OBJ_DELTA_X_OFFSET(a1),d7
                clr.w   d6
                move.b  OBJ_DELTA_Y_OFFSET(a1),d6
                tst.b   d7
                bpl.s   update_bee_direction_frame_compare_d7_with_7
                neg.b   d7
                cmpi.b  #BEE_DIRECTION_DELTA_MAX,d7
                bcs.s   update_bee_direction_frame_negate_d7
                move.b  #BEE_DIRECTION_DELTA_MAX,d7
update_bee_direction_frame_negate_d7:   ; CODE XREF: update_bee_direction_frame+26   j
                neg.b   d7
                bra.s   update_bee_direction_frame_test_d6
; ---------------------------------------------------------------------------
update_bee_direction_frame_compare_d7_with_7:  ; CODE XREF: update_bee_direction_frame+1E   j
                cmpi.b  #BEE_DIRECTION_DELTA_MAX,d7
                bcs.s   update_bee_direction_frame_test_d6
                move.b  #BEE_DIRECTION_DELTA_MAX,d7
update_bee_direction_frame_test_d6:     ; CODE XREF: update_bee_direction_frame+2E   j
                                        ; update_bee_direction_frame+34   j
                tst.b   d6
                bpl.s   update_bee_direction_frame_compare_d6_with_7
                neg.b   d6
                cmpi.b  #BEE_DIRECTION_DELTA_MAX,d6
                bcs.s   update_bee_direction_frame_negate_d6
                move.b  #BEE_DIRECTION_DELTA_MAX,d6
update_bee_direction_frame_negate_d6:   ; CODE XREF: update_bee_direction_frame+44   j
                neg.b   d6
                bra.s   update_bee_direction_frame_add_7_d7
; ---------------------------------------------------------------------------
update_bee_direction_frame_compare_d6_with_7:  ; CODE XREF: update_bee_direction_frame+3C   j
                cmpi.b  #BEE_DIRECTION_DELTA_MAX,d6
                bcs.s   update_bee_direction_frame_add_7_d7
                move.b  #BEE_DIRECTION_DELTA_MAX,d6
update_bee_direction_frame_add_7_d7:    ; CODE XREF: update_bee_direction_frame+4C   j
                                        ; update_bee_direction_frame+52   j
                addq.b  #BEE_DIRECTION_INDEX_BIAS,d7
                addq.b  #BEE_DIRECTION_INDEX_BIAS,d6
                sub.w   d6,d7
                lsl.w   #BEE_DIRECTION_ROW_SHIFT,d6
                add.w   d7,d6
                clr.w   d7
                lea     (bee_dir_frame_tbl).l,a0
                move.b  (a0,d6.w),d7
                add.w   d7,d7
                add.w   d7,d7
                lea     (bee_direction_anims).l,a0
                move.l  (a0,d7.w),d6
                move.l  d6,OBJ_ANIM_PTR_OFFSET(a1)
                movem.l (sp)+,d5-d7/a0
locret_2566F6:                          ; CODE XREF: update_bee_direction_frame+8   j
                rts
; End of function update_bee_direction_frame
