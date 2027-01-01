update_objects_anim_odd_frame:                             ; CODE XREF: game_main+294   p
                                        ; prefill_level_view+8A   p ...
                clr.b   (vdp_ctrl_counter+VDP_COUNTER_BYTE_OFFSET).l
                btst    #FRAME_PARITY_BIT,(frame_counter).l
                beq.s   locret_249166
; End of function update_objects_anim_odd_frame


update_objects_anim:                             ; CODE XREF: game_main+16A   p
                                        ; handle_jim_death_and_respawn+1C4   p ...
                clr.b   (whip_hitbox_active).l
                clr.b   (jim_skip_idle_reset).l
                clr.b   (is_move_script).l
                move.l  #update_objects_anim_save_script,(script_yield_addr).l ; Это место как-то связано со сменой кадров в спрайте
                move.l  #update_objects_anim_finish_script,(script_abort_addr).l
                clr.b   (SPRITE_PART_COUNT_ADDR).l
                lea     (sprite_dma_cmd_buf).l,a3
                lea     (obj_script_cmd_table).w,a4
                lea     (jim_obj_id).l,a1
                move.w  #OBJ_ALL_DBF,d4 ; '%'
update_objects_anim_write_dword_ff9922:  ; CODE XREF: update_objects_anim+B4   j
                move.l  a1,(dword_FF9922).l
                tst.b   (a1)
                beq.s   update_objects_anim_finish_script
                tst.l   OBJ_VRAM_ADDR_OFFSET(a1)
                bne.s   update_objects_anim_load_hex20_a1_mem_into_a2
                bsr.w   alloc_obj_vram
                tst.b   (a1)
                beq.w   update_objects_anim_finish_script
update_objects_anim_load_hex20_a1_mem_into_a2:  ; CODE XREF: update_objects_anim+4E   j
                movea.l OBJ_ANIM_PTR_OFFSET(a1),a2
                cmpa.l  #NULL_PTR,a2
                beq.w   update_objects_anim_finish_script
                clr.l   d5
                move.w  (a2)+,d5        ; Zadampil
                movea.l d5,a0
                move.l  (a0),d5
                movea.l d5,a0
                cmp.l   OBJ_FRAME_PTR_OFFSET(a1),d5
                beq.s   update_objects_anim_test_hex37_a1_mem
                move.l  d5,OBJ_FRAME_PTR_OFFSET(a1)
                bsr.w   load_sprites    ; Процедура отвечает за загрузку спрайтов
update_objects_anim_test_hex37_a1_mem:  ; CODE XREF: update_objects_anim+76   j
                tst.b   OBJ_ANIM_DELAY_OFFSET(a1)
                beq.s   update_objects_anim_loop_clear_d3
                subq.b  #SCRIPT_DELAY_TICK,OBJ_ANIM_DELAY_OFFSET(a1)
                bra.s   update_objects_anim_finish_script
; ---------------------------------------------------------------------------
update_objects_anim_loop_clear_d3:      ; CODE XREF: update_objects_anim+84   j
                                        ; update_objects_anim+AA   j
                clr.w   d3
                move.b  (a2),d3
                cmpi.b  #ANIM_OP_FIRST,d3
                bcs.s   update_objects_anim_save_script      ; Это место как-то связано со сменой кадров в спрайте
                cmpi.b  #ANIM_OP_END_EXCL,d3
                bcc.s   update_objects_anim_save_script      ; Это место как-то связано со сменой кадров в спрайте
                subi.b  #ANIM_OP_FIRST,d3
                add.w   d3,d3
                add.w   d3,d3
                movea.l (a4,d3.w),a6    ; Zadampil
                jsr     (a6)
                bra.s   update_objects_anim_loop_clear_d3
; ---------------------------------------------------------------------------
update_objects_anim_save_script:        ; CODE XREF: update_objects_anim+94   j
                                        ; update_objects_anim+9A   j
                                        ; DATA XREF: ...
                move.l  a2,OBJ_ANIM_PTR_OFFSET(a1)      ; Это место как-то связано со сменой кадров в спрайте
update_objects_anim_finish_script:      ; CODE XREF: update_objects_anim+48   j
                                        ; update_objects_anim+56   j ...
                adda.w  #OBJ_SLOT_SIZE,a1 ; 'V'
                dbf     d4,update_objects_anim_write_dword_ff9922
                rts
; End of function update_objects_anim
