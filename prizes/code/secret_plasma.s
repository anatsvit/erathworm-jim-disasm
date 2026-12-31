activity_enable_secret_plasma:          ; DATA XREF: ROM:000057C8   o
                tst.b   (secret_plasma_enabled).l
                bne.s   locret_24DC1C
                st      (secret_plasma_enabled).l
                bra.w   play_secret_activation_effect
; End of function activity_enable_secret_plasma
