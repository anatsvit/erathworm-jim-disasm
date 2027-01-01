init_vram_block_addr_table:             ; CODE XREF: game_init+CA   p
                lea     (vram_block_addr_table).l,a0
                move.w  #OBJ_VRAM_LAST_BLOCK,d4
                move.w  #OBJ_VRAM_BLOCK_BASE,d0
init_vram_block_addr_table_loop_write_a0_mem:  ; CODE XREF: init_vram_block_addr_table+14   j
                move.l  d0,(a0)+
                addi.w  #OBJ_VRAM_BLOCK_BYTES,d0
                dbf     d4,init_vram_block_addr_table_loop_write_a0_mem
                rts
; End of function init_vram_block_addr_table
