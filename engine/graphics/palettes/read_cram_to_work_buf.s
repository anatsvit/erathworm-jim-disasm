read_cram_to_work_buf:                             ; CODE XREF: run_title_and_options_menu+38A   p
                move.l  #VDP_CRAM_READ_0,(VDP_CTRL).l ; ' '
                lea     (cram_work_buf).l,a1
                move.w  #CRAM_ALL_DBF,d0 ; '?'
read_cram_to_work_buf_loop_write_a1_mem:  ; CODE XREF: read_cram_to_work_buf+1A   j
                move.w  (VDP_DATA).l,(a1)+
                dbf     d0,read_cram_to_work_buf_loop_write_a1_mem
                rts
; End of function read_cram_to_work_buf
