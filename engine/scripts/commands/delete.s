scmd_0C_delete:                             ; DATA XREF: ROM:000059A8   o
                addq.l  #SCRIPT_COMMAND_WORD_BYTES,a2
                clr.b   (a1)
                bsr.w   free_obj_vram_a1
                move.l  (script_abort_addr).l,(sp)
                rts
; End of function scmd_0C_delete
