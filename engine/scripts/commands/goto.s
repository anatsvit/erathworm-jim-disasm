scmd_00_goto:                             ; DATA XREF: ROM:obj_script_cmd_table   o
                addq.l  #2,a2
                movea.l (a2),a2         ; Zadampil
                rts
; End of function scmd_00_goto
