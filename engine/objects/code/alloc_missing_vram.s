alloc_missing_obj_vram:                             ; CODE XREF: snot_init_bungee_round:snot_init_bungee_round_allocate_vram   p
                lea     (jim_obj_id).l,a1
                move.w  #OBJ_ALL_DBF,d2 ; '%'
alloc_missing_obj_vram_test_a1_mem:     ; CODE XREF: alloc_missing_obj_vram+20   j
                tst.b   (a1)
                beq.w   alloc_missing_obj_vram_add_hex56_a1
                tst.l   OBJ_VRAM_ADDR_OFFSET(a1)
                bne.w   alloc_missing_obj_vram_add_hex56_a1
                jsr     alloc_obj_vram(pc)
alloc_missing_obj_vram_add_hex56_a1:    ; CODE XREF: alloc_missing_obj_vram+C   j
                                        ; alloc_missing_obj_vram+14   j
                adda.w  #OBJ_SLOT_SIZE,a1 ; 'V'
                dbf     d2,alloc_missing_obj_vram_test_a1_mem
                rts
; End of function alloc_missing_obj_vram
