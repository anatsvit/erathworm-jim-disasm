andy_count_track_segs:                             ; CODE XREF: andy_race_init+A8   p
                clr.w   (andy_track_seg_total).l
                movea.l (andy_track_ptr).l,a0
andy_count_track_segs_loop_load_a0_mem_into_d0:  ; CODE XREF: andy_count_track_segs+1E   j
                                        ; andy_count_track_segs+30   j ...
                move.w  (a0),d0
                beq.s   andy_count_track_segs_add_2_a0
                cmpi.w  #ANDY_CMD_LIMIT,d0
                bcc.s   andy_count_track_segs_add_2_a0
                cmpi.w  #ANDY_CMD_PALETTE,d0
                bne.s   andy_count_track_segs_compare_d0_with_2
                addq.w  #ANDY_TRACK_PAIR_BYTES,a0
                bra.s   andy_count_track_segs_loop_load_a0_mem_into_d0
; ---------------------------------------------------------------------------
andy_count_track_segs_compare_d0_with_2:  ; CODE XREF: andy_count_track_segs+1A   j
                cmpi.w  #ANDY_CMD_CALL,d0
                bne.s   andy_count_track_segs_compare_d0_with_3
                move.l  a0,-(sp)
                move.l  a0,d0
                move.w  ANDY_CALL_TARGET_OFFSET(a0),d0        ; A0 USE IN Andy asteroids
                movea.l d0,a0
                bra.s   andy_count_track_segs_loop_load_a0_mem_into_d0
; ---------------------------------------------------------------------------
andy_count_track_segs_compare_d0_with_3:  ; CODE XREF: andy_count_track_segs+24   j
                cmpi.w  #ANDY_CMD_RETURN,d0
                bne.s   andy_count_track_segs_compare_d0_with_hexa
                movea.l (sp)+,a0
                addq.w  #ANDY_TRACK_PAIR_BYTES,a0
                bra.s   andy_count_track_segs_loop_load_a0_mem_into_d0
; ---------------------------------------------------------------------------
andy_count_track_segs_compare_d0_with_hexa:  ; CODE XREF: andy_count_track_segs+36   j
                cmpi.w  #ANDY_CMD_PLANET,d0
                bne.s   andy_count_track_segs_compare_d0_with_9
                addq.w  #ANDY_TRACK_WORD_BYTES,a0
                bra.s   andy_count_track_segs_loop_load_a0_mem_into_d0
; ---------------------------------------------------------------------------
andy_count_track_segs_compare_d0_with_9:  ; CODE XREF: andy_count_track_segs+42   j
                cmpi.w  #ANDY_CMD_RIVAL_EXIT,d0
                bne.s   andy_count_track_segs_compare_d0_with_8
                addq.w  #ANDY_TRACK_WORD_BYTES,a0
                bra.s   andy_count_track_segs_loop_load_a0_mem_into_d0
; ---------------------------------------------------------------------------
andy_count_track_segs_compare_d0_with_8:  ; CODE XREF: andy_count_track_segs+4C   j
                cmpi.w  #ANDY_CMD_FINISH,d0
                beq.s   locret_250498
andy_count_track_segs_add_2_a0:         ; CODE XREF: andy_count_track_segs+E   j
                                        ; andy_count_track_segs+14   j
                addq.w  #ANDY_TRACK_WORD_BYTES,a0
                addq.w  #ANDY_TRACK_SEGMENT_STEP,(andy_track_seg_total).l
                bra.s   andy_count_track_segs_loop_load_a0_mem_into_d0
; ---------------------------------------------------------------------------
locret_250498:                          ; CODE XREF: andy_count_track_segs+56   j
                rts
; End of function andy_count_track_segs
