scmd_00_goto:                             ; DATA XREF: ROM:obj_script_cmd_table   o
                addq.l  #SCRIPT_COMMAND_WORD_BYTES,a2
                movea.l (a2),a2         ; Zadampil
                rts
; End of function scmd_00_goto
