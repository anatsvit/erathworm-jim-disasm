update_psycrow_rocket_flame:                             ; DATA XREF: ROM:object_psycrow_rocket_flame   o
                movem.l d0-d7/a0-a6,-(sp)
                move.b  (obj_01_draw_flags).l,d0
                move.b  d0,OBJ_DRAW_FLAGS_OFFSET(a1)
                andi.b  #OBJ_DRAW_HIDDEN_MASK,d0 ; ' '
                bne.w   update_psycrow_rocket_flame_clear_4_a1_mem
                move.w  (obj_01_y).l,d0
                move.w  d0,OBJ_Y_OFFSET(a1)
                tst.b   (obj_01_flip_h).l
                beq.s   update_psycrow_rocket_flame_load_obj_01_x_into_d0
                move.w  (obj_01_x).l,d0
                move.w  d0,OBJ_X_OFFSET(a1)
                bra.s   update_psycrow_rocket_flame_load_obj_01_flip_h_into_d0
; ---------------------------------------------------------------------------
update_psycrow_rocket_flame_load_obj_01_x_into_d0:  ; CODE XREF: update_psycrow_rocket_flame+26   j
                move.w  (obj_01_x).l,d0
                move.w  d0,OBJ_X_OFFSET(a1)
update_psycrow_rocket_flame_load_obj_01_flip_h_into_d0:  ; CODE XREF: update_psycrow_rocket_flame+32   j
                move.b  (obj_01_flip_h).l,d0
                move.b  d0,OBJ_FLIP_X_OFFSET(a1)
                move.b  (frame_mod6_counter).l,d0
                lsr.b   #ANDY_FLAME_FRAME_SHIFT,d0
                bne.s   update_psycrow_rocket_flame_clear_bit_5_in_7_a1_mem
                bset    #OBJ_DRAW_BIT_HIDDEN,OBJ_DRAW_FLAGS_OFFSET(a1)
                bra.s   update_psycrow_rocket_flame_restore_registers
; ---------------------------------------------------------------------------
update_psycrow_rocket_flame_clear_bit_5_in_7_a1_mem:  ; CODE XREF: update_psycrow_rocket_flame+50   j
                bclr    #OBJ_DRAW_BIT_HIDDEN,OBJ_DRAW_FLAGS_OFFSET(a1)
                tst.b   (psycrow_facing_front).l
                bne.s   update_psycrow_rocket_flame_address_of_psycrow_flame_scale_anims_front
                lea     (psycrow_flame_scale_anims_side).w,a0
                move.b  (frame_mod6_counter).l,d0
                lsr.b   #ANDY_FLAME_FRAME_SHIFT,d0
                andi.b  #PSYCROW_FLAME_PHASE_MASK,d0
                bne.s   update_psycrow_rocket_flame_clear_d0
                lea     (psycrow_flame_scale_anims_side).w,a0
                bra.s   update_psycrow_rocket_flame_clear_d0
; ---------------------------------------------------------------------------
update_psycrow_rocket_flame_address_of_psycrow_flame_scale_anims_front:  ; CODE XREF: update_psycrow_rocket_flame+66   j
                lea     (psycrow_flame_scale_anims_front).w,a0
                move.b  (frame_mod6_counter).l,d0
                lsr.b   #ANDY_FLAME_FRAME_SHIFT,d0
                andi.b  #PSYCROW_FLAME_PHASE_MASK,d0
                bne.s   update_psycrow_rocket_flame_clear_d0
                lea     (psycrow_flame_scale_anims_front).w,a0
update_psycrow_rocket_flame_clear_d0:   ; CODE XREF: update_psycrow_rocket_flame+78   j
                                        ; update_psycrow_rocket_flame+7E   j ...
                clr.w   d0
                move.b  (psycrow_scale_index).l,d0
                move.l  (a0,d0.w),d7
                move.l  d7,OBJ_ANIM_PTR_OFFSET(a1)
                bra.s   update_psycrow_rocket_flame_restore_registers
; ---------------------------------------------------------------------------
update_psycrow_rocket_flame_clear_4_a1_mem:  ; CODE XREF: update_psycrow_rocket_flame+12   j
                clr.w   OBJ_Y_OFFSET(a1)
update_psycrow_rocket_flame_restore_registers:  ; CODE XREF: update_psycrow_rocket_flame+58   j
                                        ; update_psycrow_rocket_flame+A6   j
                movem.l (sp)+,d0-d7/a0-a6
                rts
; End of function update_psycrow_rocket_flame
