replace_obj_with_whip_fx_and_abort:
                bsr.w   free_obj_vram_a1
                btst    #OBJ_FLAG_BIT_WHIP_AIR_FX,OBJ_FLAGS_OFFSET(a1)
                beq.s   replace_obj_with_whip_fx_and_abort_load_a1_into_a5
                movea.l a1,a5
                lea     (object_whip_air_fx).l,a6
                bsr.w   load_sprite_struct ; При отключении нет спрайтов и объектов на уровнях
                bset    #OBJ_FLAG_BIT_WHIP_AIR_FX,OBJ_FLAGS_OFFSET(a5)
                bra.s   replace_obj_with_whip_fx_and_abort_test_bit_0_in_frame_counter
; ---------------------------------------------------------------------------
replace_obj_with_whip_fx_and_abort_load_a1_into_a5:  ; CODE XREF: replace_obj_with_whip_fx_and_abort+A   j
                movea.l a1,a5
                lea     (object_whip_air_fx).l,a6
                bsr.w   load_sprite_struct ; При отключении нет спрайтов и объектов на уровнях
replace_obj_with_whip_fx_and_abort_test_bit_0_in_frame_counter:  ; CODE XREF: replace_obj_with_whip_fx_and_abort+1E   j
                btst    #FRAME_PARITY_BIT,(frame_counter).l
                beq.s   replace_obj_with_whip_fx_and_abort_write_stack
                st      OBJ_FLIP_X_OFFSET(a5)
replace_obj_with_whip_fx_and_abort_write_stack:  ; CODE XREF: replace_obj_with_whip_fx_and_abort+34   j
                move.l  (script_abort_addr).l,(sp)
                rts
; End of function replace_obj_with_whip_fx_and_abort
