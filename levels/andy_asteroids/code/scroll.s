andy_asteroids_tunnel_bg:               ; DATA XREF: ROM:0025BFF8   o
                                        ; ROM:0025C038   o ...
                lea     (andy_tunnel_pal_buf).l,a0
                move.l  #VDP_CRAM_WRITE_BYTE_02,(VDP_CTRL).l
                move.w  #ANDY_TUNNEL_COLORS_DBF,d4
andy_asteroids_tunnel_bg_loop_load_a0_mem_into_d2:  ; CODE XREF: andy_asteroids_tunnel_bg+1C   j
                move.w  (a0)+,d2
                move.w  d2,(VDP_DATA).l
                dbf     d4,andy_asteroids_tunnel_bg_loop_load_a0_mem_into_d2
                clr.l   d2
                move.w  (andy_tunnel_vscroll_acc).l,d2
                clr.w   d3
                move.b  (andy_flight_speed).l,d3
                add.w   d3,d2
                move.w  d2,(andy_tunnel_vscroll_acc).l
                lsr.w   #ANDY_TUNNEL_VSCROLL_SHIFT,d2
                move.w  d2,(andy_tunnel_vscroll).l
                clr.l   d2
                move.w  (andy_tunnel_hscroll_acc).l,d2
                clr.w   d3
                move.b  (andy_flight_speed).l,d3
                add.w   d3,d2
                move.w  d2,(andy_tunnel_hscroll_acc).l
                lsr.w   #ANDY_TUNNEL_HSCROLL_SHIFT,d2
                move.w  d2,(bg_b_auto_scroll).l
                clr.l   d0
                move.w  (jim_tunnel_angle).l,d0
                beq.w   locret_251AE0
                subi.w  #ANDY_ANGLE_MIN,d0
                divu.w  #ANDY_TILT_ANGLE_STEP,d0
                lsl.w   #ANDY_TILT_ENTRY_SHIFT,d0
                cmpi.w  #ANDY_TILT_END_OFFSET,d0
                bcc.w   locret_251AE0
                lea     (andy_tunnel_tilt_tbl).w,a0
                movea.l (a0,d0.w),a4
                movea.l ANDY_TILT_HSCROLL_PTR_OFFSET(a0,d0.w),a5
                move.w  #VDP_AUTOINC_32,(VDP_CTRL).l
                move.l  #VDP_HSCROLL_A,(VDP_CTRL).l
                move.w  (a5)+,d1        ; andy_tilt_hscr: шаг
                move.l  (a5)+,d0
                movea.l (a5),a1         ; Zadampil
                move.w  #ANDY_SCROLL_ROWS_DBF,d4
                movem.l d0-d1/a1,-(sp)
                swap    d0
andy_asteroids_tunnel_bg_test_a1_mem:   ; CODE XREF: andy_asteroids_tunnel_bg+B8   j
                tst.b   (a1)+
                beq.s   andy_asteroids_tunnel_bg_write_vdp_data
                add.l   d1,d0
andy_asteroids_tunnel_bg_write_vdp_data:  ; CODE XREF: andy_asteroids_tunnel_bg+AE   j
                move.w  d0,(VDP_DATA).l
                dbf     d4,andy_asteroids_tunnel_bg_test_a1_mem
                move.l  #VDP_HSCROLL_B,(VDP_CTRL).l
                movem.l (sp)+,d0-d1/a1
                add.w   d2,d0
                move.w  #ANDY_SCROLL_ROWS_DBF,d4
andy_asteroids_tunnel_bg_test_a1_mem_2:  ; CODE XREF: andy_asteroids_tunnel_bg+E0   j
                tst.b   (a1)+
                beq.s   andy_asteroids_tunnel_bg_write_vdp_data_2
                add.w   d1,d0
                andi.w  #SCROLL_WRAP_MASK,d0
andy_asteroids_tunnel_bg_write_vdp_data_2:  ; CODE XREF: andy_asteroids_tunnel_bg+D2   j
                move.w  d0,(VDP_DATA).l
                dbf     d4,andy_asteroids_tunnel_bg_test_a1_mem_2
                move.w  #VDP_AUTOINC_2,(VDP_CTRL).l ; SET_VDP_AUTO_INC_VALUE_$0002
                move.l  #VDP_VSCROLL_A,(VDP_CTRL).l
                movea.l a4,a0
                move.l  (a0)+,d1
                move.l  (a0)+,d0
                sub.w   (andy_tunnel_vscroll).l,d0
                andi.w  #VSCROLL_WRAP_MASK,d0
                movea.l (a0)+,a1
                move.w  #VSCROLL_COLUMNS_DBF,d4
andy_asteroids_tunnel_bg_test_a1_mem_3:  ; CODE XREF: andy_asteroids_tunnel_bg+11A   j
                tst.b   (a1)+
                beq.s   andy_asteroids_tunnel_bg_write_vdp_data_3
                add.l   d1,d0
                add.l   d1,d0
andy_asteroids_tunnel_bg_write_vdp_data_3:  ; CODE XREF: andy_asteroids_tunnel_bg+10E   j
                move.l  d0,(VDP_DATA).l
                dbf     d4,andy_asteroids_tunnel_bg_test_a1_mem_3
locret_251AE0:                          ; CODE XREF: andy_asteroids_tunnel_bg+68   j
                                        ; andy_asteroids_tunnel_bg+7A   j
                rts
; End of function andy_asteroids_tunnel_bg
