flush_sprite_table:                             ; CODE XREF: game_main+176   p
                                        ; game_main+2B0   p ...
                move.l  (vdpregs_35D8).w,(VDP_CTRL).l
                lea     (VDP_DATA).l,a1
                lea     (sprite_table_buf).l,a0
                move.w  (sprite_table_last_index).l,d4
                beq.s   locret_24845A
                cmpi.b  #SAT_INDEX_LIMIT,d4
                bcc.s   locret_24845C
flush_sprite_table_loop_write_a1_mem:   ; CODE XREF: flush_sprite_table+26   j
                move.l  (a0)+,(a1)
                move.l  (a0)+,(a1)
                dbf     d4,flush_sprite_table_loop_write_a1_mem
locret_24845A:                          ; CODE XREF: flush_sprite_table+1A   j
                rts
; ---------------------------------------------------------------------------
locret_24845C:                          ; CODE XREF: flush_sprite_table+20   j
                rts
; End of function flush_sprite_table
