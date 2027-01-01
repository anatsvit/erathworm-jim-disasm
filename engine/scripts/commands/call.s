scmd_11_call:                           ; DATA XREF: ROM:000059BC   o
                addq.l  #SCRIPT_COMMAND_WORD_BYTES,a2
                move.l  (a2)+,-(sp)     ; zadampil
                rts
; End of function scmd_11_call
