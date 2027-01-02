reset_read_vdp_status:                  ; CODE XREF: Reset+24   j
                move.w  (a4),d0
                moveq   #BOOT_CLEAR_VALUE,d0
                movea.l d0,a6
                move.l  a6,usp
                moveq   #VDP_REGISTER_INIT_DBF,d1
reset_write_vdp_registers:              ; CODE XREF: Reset+3E   j
                move.b  (a5)+,d5
                move.w  d5,(a4)
                add.w   d7,d5
                dbf     d1,reset_write_vdp_registers
                move.l  (a5)+,(a4)
                move.w  d0,(a3)
