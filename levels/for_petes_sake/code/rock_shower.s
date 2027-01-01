activity_start_rock_shower:             ; DATA XREF: ROM:000058B8   o
                cmpi.b  #PETE_STATE_PLANT_SWALLOW,(pete_state).l
                bcc.w   locret_24DC8C
                tst.w   (rock_shower_intensity).l
                bne.s   locret_24DC8C
                st      (rock_shower_active).l
locret_24DC8C:                          ; CODE XREF: activity_start_rock_shower+8   j
                                        ; activity_start_rock_shower+12   j
                rts
; End of function activity_start_rock_shower
