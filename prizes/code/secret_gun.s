activity_enable_secret_gun:             ; DATA XREF: ROM:000057C4   o
                tst.b   (secret_gun_enabled).l
                bne.s   locret_24DC1C
                st      (secret_gun_enabled).l
                bra.w   play_secret_activation_effect
; End of function activity_enable_secret_gun
