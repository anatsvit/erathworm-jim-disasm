clear_funchar_sprites:                             ; CODE XREF: redraw_funchar_text   p
                movem.l d4/a1,-(sp)
                lea     (obj_01).l,a1
                move.w  #OBJ_OTHERS_DBF,d4 ; '$'
clear_funchar_sprites_compare_a1_mem_with_hex87:  ; CODE XREF: clear_funchar_sprites+1E   j
                cmpi.b  #OBJ_ID_FUNCHAR,(a1)
                bne.s   clear_funchar_sprites_add_hex56_a1
                clr.b   (a1)
                bsr.w   free_obj_vram_a1
clear_funchar_sprites_add_hex56_a1:     ; CODE XREF: clear_funchar_sprites+12   j
                adda.w  #OBJ_SLOT_SIZE,a1 ; 'V'
                dbf     d4,clear_funchar_sprites_compare_a1_mem_with_hex87
                movem.l (sp)+,d4/a1
                rts
; End of function clear_funchar_sprites
