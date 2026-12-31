activity_enable_secret_continue:        ; DATA XREF: ROM:000057B8   o
                tst.b   (secret_continue_enabled).l
                bne.s   locret_24DC1C
                st      (secret_continue_enabled).l
; Fall through to play_secret_activation_effect in secret_activation_effect.s
