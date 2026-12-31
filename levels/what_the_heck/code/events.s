wth_level_events:                             ; DATA XREF: ROM:0025BC30   o
                tst.b   (teleport_request_to_snowman).l
                beq.s   wth_check_teleport_to_evilcat
                clr.b   (teleport_request_to_snowman).l
                move.l  #teleport_wth_to_snowman_data,(teleport_data_offset).l
                bra.w   teleport
; ---------------------------------------------------------------------------
wth_check_teleport_to_evilcat:                             ; CODE XREF: wth_level_events+6   j
                tst.b   (teleport_request_to_evilcat).l
                beq.s   locret_24F210
                clr.b   (teleport_request_to_evilcat).l
                move.l  #teleport_wth_to_evilcat_data,(teleport_data_offset).l
                bra.w   teleport
; ---------------------------------------------------------------------------
locret_24F210:                          ; CODE XREF: wth_level_events+22   j
                rts
; End of function wth_level_events
