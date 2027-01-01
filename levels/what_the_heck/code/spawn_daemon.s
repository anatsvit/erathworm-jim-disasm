spawn_daemon:                             ; DATA XREF: ROM:000053F0   o
                lea     (object_daemon).l,a6
                bsr.w   spawn_object_call_find_free_obj_slot_ad06
                bne.s   locret_251148
                move.b  #PAL2_DAEMON_FAUCET,(palette2_index).l
locret_251148:                          ; CODE XREF: spawn_daemon+A   j
                rts
; End of function spawn_daemon
