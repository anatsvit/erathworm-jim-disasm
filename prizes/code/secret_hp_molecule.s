activity_enable_secret_hp_molecule:     ; DATA XREF: ROM:000057CC   o
                tst.b   (secret_hp_molecule_enabled).l
                bne.s   locret_24DC1C
                st      (secret_hp_molecule_enabled).l
                bra.s   play_secret_activation_effect
; End of function activity_enable_secret_hp_molecule
