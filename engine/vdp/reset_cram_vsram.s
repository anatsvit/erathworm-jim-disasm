                move.l  (a5)+,(a4)
                move.l  (a5)+,(a4)
                moveq   #VDP_CLEAR_CRAM_DBF,d3
reset_clear_cram:                       ; CODE XREF: Reset+6A   j
                move.l  d0,(a3)
                dbf     d3,reset_clear_cram
                move.l  (a5)+,(a4)
                moveq   #VDP_CLEAR_VSRAM_DBF,d4
reset_clear_vsram:                      ; CODE XREF: Reset+74   j
                move.l  d0,(a3)
                dbf     d4,reset_clear_vsram
