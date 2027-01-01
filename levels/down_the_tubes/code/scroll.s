dwn_level_scroll:                             ; DATA XREF: ROM:0025BF78   o
                                        ; ROM:0025BFB8   o
                move.l  #VDP_HSCROLL_B,(VDP_CTRL).l
                clr.w   d0
                move.b  (frame_counter).l,d6
                lsr.b   #TUBES_WAVE_FRAME_SHIFT,d6
                andi.w  #TUBES_WAVE_INDEX_MASK,d6
                lea     (dwn_plane_b_scroll_wave).l,a1
                add.w   (a1,d6.w),d0
                andi.w  #SCROLL_WRAP_MASK,d0
                move.w  d0,(VDP_DATA).l
                move.w  (camera_x).l,d0
                addi.w  #LEVEL_SCROLL_X_BIAS,d0
                neg.w   d0
                andi.w  #SCROLL_WRAP_MASK,d0
                move.l  #VDP_HSCROLL_A,(VDP_CTRL).l
                move.w  d0,(VDP_DATA).l
                move.l  #VDP_VSCROLL_A,(VDP_CTRL).l
                move.w  (camera_y).l,d0
                addi.w  #LEVEL_SCROLL_Y_BIAS,d0
                clr.w   d1
                move.b  (frame_counter).l,d7
                lsr.b   #TUBES_WAVE_FRAME_SHIFT,d7
                andi.w  #TUBES_WAVE_INDEX_MASK,d7
                move.b  (frame_counter).l,d6
                lsr.b   #TUBES_WAVE_FRAME_SHIFT,d6
                addq.w  #TUBES_WAVE_B_PHASE,d6
                andi.w  #TUBES_WAVE_INDEX_MASK,d6
                lea     (dwn_plane_a_scroll_wave).l,a0
                lea     (dwn_plane_b_scroll_wave).l,a1
                move.w  #VSCROLL_COLUMNS_DBF,d4
                move.w  d0,d2
                move.w  d1,d3
dwn_level_scroll_loop_load_d2_into_d0:  ; CODE XREF: dwn_level_scroll+BC   j
                move.w  d2,d0
                move.w  d3,d1
                add.w   (a0,d7.w),d0
                add.w   (a1,d6.w),d1
                andi.w  #VSCROLL_WRAP_MASK,d0
                andi.w  #VSCROLL_WRAP_MASK,d1
                move.w  d0,(VDP_DATA).l
                move.w  d1,(VDP_DATA).l
                addq.b  #TUBES_WAVE_STEP_BYTES,d7
                andi.w  #TUBES_WAVE_INDEX_MASK,d7
                addq.b  #TUBES_WAVE_STEP_BYTES,d6
                andi.w  #TUBES_WAVE_INDEX_MASK,d6
                dbf     d4,dwn_level_scroll_loop_load_d2_into_d0
                rts
; End of function dwn_level_scroll
; ---------------------------------------------------------------------------
; dwn_level_scroll: 16 фаз волны, смещения в пикселях.
dwn_plane_a_scroll_wave:
                dc.w 0,0,1,1,2,2,3,3,4,4,3,3,2,2,1,1
dwn_plane_b_scroll_wave:
                dc.w 0,0,1,1,1,2,2,2,3,3,2,2,2,1,1,1
