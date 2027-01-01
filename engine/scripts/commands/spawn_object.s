scmd_0B_spawn_obj:                             ; DATA XREF: ROM:000059A4   o
                addq.l  #SCRIPT_OPCODE_BYTES,a2
                move.b  (a2)+,d0
                beq.w   scmd_0b_spawn_obj_call_find_free_obj_slot_ad06
                cmpi.b  #SCRIPT_SPAWN_POOL_AD36,d0
                beq.w   scmd_0b_spawn_obj_call_find_free_obj_slot_ad36
                cmpi.b  #SCRIPT_SPAWN_POOL_AD66,d0
                beq.w   scmd_0b_spawn_obj_call_find_free_obj_slot_ad66
                cmpi.b  #SCRIPT_SPAWN_POOL_AD96,d0
                beq.w   scmd_0b_spawn_obj_call_find_free_obj_slot_ad96
                cmpi.b  #SCRIPT_SPAWN_JIM_SLOT,d0
                beq.s   scmd_0b_spawn_obj_test_jim_obj_id
                bra.w   scmd_0b_spawn_obj_add_hexe_a2
; ---------------------------------------------------------------------------
scmd_0b_spawn_obj_test_jim_obj_id:      ; CODE XREF: scmd_0B_spawn_obj+24   j
                tst.b   (jim_obj_id).l
                bne.w   scmd_0b_spawn_obj_add_hexe_a2
                lea     (jim_obj_id).l,a5
                bra.s   scmd_0b_spawn_obj_load_a2_mem_into_a6      ; Zadampil
; ---------------------------------------------------------------------------
scmd_0b_spawn_obj_call_find_free_obj_slot_ad96:  ; CODE XREF: scmd_0B_spawn_obj+1C   j
                bsr.w   find_free_obj_slot_ad96
                bne.w   scmd_0b_spawn_obj_add_hexe_a2
                bra.s   scmd_0b_spawn_obj_load_a2_mem_into_a6      ; Zadampil
; ---------------------------------------------------------------------------
scmd_0b_spawn_obj_call_find_free_obj_slot_ad36:  ; CODE XREF: scmd_0B_spawn_obj+C   j
                bsr.w   find_free_obj_slot_ad36      ; При отключении не рисует огонь, и нет звука стрельбы
                bne.w   scmd_0b_spawn_obj_add_hexe_a2
                bra.s   scmd_0b_spawn_obj_load_a2_mem_into_a6      ; Zadampil
; ---------------------------------------------------------------------------
scmd_0b_spawn_obj_call_find_free_obj_slot_ad66:  ; CODE XREF: scmd_0B_spawn_obj+14   j
                bsr.w   find_free_obj_slot_ad66
                bne.w   scmd_0b_spawn_obj_add_hexe_a2
                bra.s   scmd_0b_spawn_obj_load_a2_mem_into_a6      ; Zadampil
; ---------------------------------------------------------------------------
scmd_0b_spawn_obj_call_find_free_obj_slot_ad06:  ; CODE XREF: scmd_0B_spawn_obj+4   j
                bsr.w   find_free_obj_slot_ad06
                bne.w   scmd_0b_spawn_obj_add_hexe_a2
scmd_0b_spawn_obj_load_a2_mem_into_a6:  ; CODE XREF: scmd_0B_spawn_obj+3A   j
                                        ; scmd_0B_spawn_obj+44   j ...
                movea.l (a2)+,a6        ; Zadampil
                bsr.w   load_sprite_struct ; При отключении нет спрайтов и объектов на уровнях
                move.b  (a2)+,d0
                tst.b   OBJ_FLIP_X_OFFSET(a1)
                beq.s   scmd_0b_spawn_obj_ext_d0
                neg.b   d0
scmd_0b_spawn_obj_ext_d0:               ; CODE XREF: scmd_0B_spawn_obj+6E   j
                ext.w   d0
                add.w   OBJ_X_OFFSET(a1),d0
                move.w  d0,OBJ_X_OFFSET(a5)
                move.b  (a2)+,d0
                tst.b   OBJ_FLIP_Y_OFFSET(a1)
                beq.s   scmd_0b_spawn_obj_ext_d0_2
                neg.b   d0
scmd_0b_spawn_obj_ext_d0_2:             ; CODE XREF: scmd_0B_spawn_obj+82   j
                ext.w   d0
                add.w   OBJ_Y_OFFSET(a1),d0
                move.w  d0,OBJ_Y_OFFSET(a5)
                move.b  OBJ_FLIP_X_OFFSET(a1),OBJ_FLIP_X_OFFSET(a5)
                move.b  OBJ_FLIP_Y_OFFSET(a1),OBJ_FLIP_Y_OFFSET(a5)
                move.l  (a2)+,d0
                beq.s   scmd_0b_spawn_obj_load_a2_mem_into_d0
                move.l  d0,OBJ_ANIM_PTR_OFFSET(a5)
scmd_0b_spawn_obj_load_a2_mem_into_d0:  ; CODE XREF: scmd_0B_spawn_obj+9E   j
                move.l  (a2)+,d0
                beq.w   locret_249740
                move.l  d0,OBJ_MOVE_PTR_OFFSET(a5)
locret_249740:                          ; CODE XREF: scmd_0B_spawn_obj+A6   j
                rts
; ---------------------------------------------------------------------------
scmd_0b_spawn_obj_add_hexe_a2:          ; CODE XREF: scmd_0B_spawn_obj+26   j
                                        ; scmd_0B_spawn_obj+30   j ...
                adda.l  #SCRIPT_SPAWN_SKIP_BYTES,a2
                rts
; End of function scmd_0B_spawn_obj
