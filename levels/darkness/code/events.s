; Darkness (Level 5), процедура уровня на кадр: по exit_door_entered переход в следующую секцию
darkness_level_update:                             ; DATA XREF: ROM:0025C1B0   o
                                        ; ROM:0025C1F0   o ...
                tst.b   (exit_door_entered).l
                beq.s   locret_24FD66
                jsr     (darkness_next_section).l
                clr.b   (exit_door_entered).l
locret_24FD66:                          ; CODE XREF: darkness_level_update+6   j
                rts
; End of function darkness_level_update
