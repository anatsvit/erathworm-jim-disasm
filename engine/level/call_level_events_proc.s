call_level_events_proc:                           ; CODE XREF: game_main+280   p
                                        ; update_teleport_frame+1E   p
                move.l  (level_events_proc).l,-(sp)
                rts
; End of function call_level_events_proc
