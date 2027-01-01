lvl5_nkd_level_events:                             ; DATA XREF: ROM:0025BEF0   o
                tst.b   (conveyor_stop_timer).l
                beq.s   locret_24F96A
                subq.b  #TIMER_COUNTDOWN_STEP,(conveyor_stop_timer).l
locret_24F96A:                          ; CODE XREF: lvl5_nkd_level_events+6   j
                rts
; End of function lvl5_nkd_level_events
