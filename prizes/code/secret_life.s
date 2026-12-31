activity_enable_secret_life:            ; DATA XREF: ROM:000057BC   o
                tst.b   (secret_life_enabled).l
                bne.s   locret_24DC1C
                st      (secret_life_enabled).l
                bra.s   play_secret_activation_effect
; End of function activity_enable_secret_life
