update_jim_rocket_flame:                             ; DATA XREF: ROM:object_rocket_flame   o
                movem.l d0-d7/a0-a6,-(sp)
                tst.b   (is_jim_blocked_by_enemy).l
                bne.w   update_jim_rocket_flame_set_bit_5_in_7_a1_mem
                tst.w   (andy_asteroid_hit_active).l
                bne.w   update_jim_rocket_flame_set_bit_5_in_7_a1_mem
                tst.b   (andy_boost_active).l
                bne.s   update_jim_rocket_flame_clear_bit_5_in_7_a1_mem
update_jim_rocket_flame_set_bit_5_in_7_a1_mem:  ; CODE XREF: update_jim_rocket_flame+A   j
                                        ; update_jim_rocket_flame+14   j
                bset    #OBJ_DRAW_BIT_HIDDEN,OBJ_DRAW_FLAGS_OFFSET(a1)
                bra.s   update_jim_rocket_flame_restore_registers
; ---------------------------------------------------------------------------
update_jim_rocket_flame_clear_bit_5_in_7_a1_mem:  ; CODE XREF: update_jim_rocket_flame+1E   j
                bclr    #OBJ_DRAW_BIT_HIDDEN,OBJ_DRAW_FLAGS_OFFSET(a1)
                move.w  (jim_tunnel_angle).l,d0
                lsr.w   #ANDY_ROCKET_ANGLE_SHIFT,d0
                andi.w  #ANDY_ROCKET_ANGLE_MASK,d0 ; '|'
                subq.b  #ANDY_FLAME_FRAME_DEC,(rocket_flame_anim_frame).l
                bpl.s   update_jim_rocket_flame_clear_d1
                move.b  #ANDY_FLAME_FRAME_RESET,(rocket_flame_anim_frame).l
update_jim_rocket_flame_clear_d1:       ; CODE XREF: update_jim_rocket_flame+40   j
                clr.w   d1
                move.b  (rocket_flame_anim_frame).l,d1
                lsr.w   #ANDY_FLAME_FRAME_SHIFT,d1
                add.w   d1,d0
                lsl.w   #TUNNEL_ANIM_PTR_SHIFT,d0
                lea     (rocket_flame_angle_anims).w,a0
                move.l  (a0,d0.w),d7
                move.l  d7,OBJ_ANIM_PTR_OFFSET(a1)
                move.b  (is_jim_left_direction).l,OBJ_FLIP_X_OFFSET(a1)
update_jim_rocket_flame_restore_registers:  ; CODE XREF: update_jim_rocket_flame+26   j
                movem.l (sp)+,d0-d7/a0-a6
                rts
; End of function update_jim_rocket_flame
