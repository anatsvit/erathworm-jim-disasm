spawn_run_here:                             ; DATA XREF: ROM:0000518C   o
                lea     (object_run_here).l,a6
                jsr     spawn_object(pc)
                rts
; End of function spawn_run_here
