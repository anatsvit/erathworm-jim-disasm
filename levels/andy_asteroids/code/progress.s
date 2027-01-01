andy_update_psycrow_progress:                             ; CODE XREF: andy_control_rocket+6   p
                move.w  (obj_01_tunnel_dist).l,d0
                subi.w  #ANDY_PROGRESS_DIST_BIAS,d0
                bpl.s   andy_update_psycrow_progress_shift_right_7_d0
                lsr.w   #ANDY_PROGRESS_SEG_SHIFT,d0
                ori.w   #ANDY_PROGRESS_SIGN_MASK,d0
                bra.s   andy_update_psycrow_progress_load_d0_into_d1
; ---------------------------------------------------------------------------
andy_update_psycrow_progress_shift_right_7_d0:  ; CODE XREF: andy_update_psycrow_progress+A   j
                lsr.w   #ANDY_PROGRESS_SEG_SHIFT,d0
andy_update_psycrow_progress_load_d0_into_d1:  ; CODE XREF: andy_update_psycrow_progress+12   j
                move.w  d0,d1
                move.w  (andy_track_seg_passed).l,d0
                sub.w   d1,d0
                bpl.s   andy_update_psycrow_progress_load_d0_into_d1_2
                clr.w   d0
andy_update_psycrow_progress_load_d0_into_d1_2:  ; CODE XREF: andy_update_psycrow_progress+20   j
                move.w  d0,d1
                move.w  (andy_track_seg_total).l,d0
                sub.w   d1,d0
                bpl.w   andy_update_psycrow_progress_mulu_hexa0_d0
                clr.w   d0
andy_update_psycrow_progress_mulu_hexa0_d0:  ; CODE XREF: andy_update_psycrow_progress+2E   j
                mulu.w  #ANDY_PROGRESS_HEIGHT,d0
                move.w  (andy_track_seg_total).l,d1
                divu.w  d1,d0
                move.w  d0,(andy_psycrow_progress_y).l
                rts
; End of function andy_update_psycrow_progress


andy_update_jim_progress:                             ; CODE XREF: andy_control_rocket+8   p
                move.w  (andy_track_seg_total).l,d0
                sub.w   (andy_track_seg_passed).l,d0
                bpl.w   andy_update_jim_progress_mulu_hexa0_d0
                clr.w   d0
andy_update_jim_progress_mulu_hexa0_d0:  ; CODE XREF: andy_update_jim_progress+C   j
                mulu.w  #ANDY_PROGRESS_HEIGHT,d0
                move.w  (andy_track_seg_total).l,d1
                divu.w  d1,d0
                move.w  d0,(andy_jim_progress_y).l
                rts
; End of function andy_update_jim_progress
