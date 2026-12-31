init_vram_block_addr_table:             ; CODE XREF: game_init+CA   p
                lea     (vram_block_addr_table).l,a0
                move.w  #$7F,d4
                move.w  #$8000,d0
init_vram_block_addr_table_loop_write_a0_mem:  ; CODE XREF: init_vram_block_addr_table+14   j
                move.l  d0,(a0)+
                addi.w  #$80,d0
                dbf     d4,init_vram_block_addr_table_loop_write_a0_mem
                rts
; End of function init_vram_block_addr_table
