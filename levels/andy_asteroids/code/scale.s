set_scale_anim_by_dist:                             ; CODE XREF: update_andy_super_bubble+1A   p
                                        ; update_andy_speed_bubble+1A   p ...
                move.w  OBJ_TUNNEL_DIST_OFFSET(a1),d0
                bpl.s   set_scale_anim_by_dist_compare_d0_with_hex7ff
                clr.w   d0
set_scale_anim_by_dist_compare_d0_with_hex7ff:  ; CODE XREF: set_scale_anim_by_dist+4   j
                cmpi.w  #$7FF,d0
                bcs.s   set_scale_anim_by_dist_shift_right_5_d0
                move.w  #$7FF,d0
set_scale_anim_by_dist_shift_right_5_d0:  ; CODE XREF: set_scale_anim_by_dist+C   j
                lsr.w   #5,d0
                lsl.w   #2,d0
                cmpi.w  #$BC,d0
                bcs.s   set_scale_anim_by_dist_write_hex20_a1_mem
                move.w  #$BC,d0
set_scale_anim_by_dist_write_hex20_a1_mem:  ; CODE XREF: set_scale_anim_by_dist+1A   j
                move.l  (a0,d0.w),OBJ_ANIM_PTR_OFFSET(a1)
                rts
; End of function set_scale_anim_by_dist
