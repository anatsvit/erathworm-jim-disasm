aOnCheatState:  dc.B "ON ",0            ; DATA XREF: cheat_menu+124   o
                                        ; cheat_menu+144   o ...
aOffCheatState: dc.B "OFF",0            ; DATA XREF: cheat_menu+116   o
                                        ; cheat_menu+136   o ...
cheatCursor:    dc.b 9                  ; DATA XREF: write_cheat_menu_cursor+10   o
                dc.B "   "
                dc.b   1,$FD,  2,  1
                dc.B "--("
                dc.b   1,$FD,  2,  1
                dc.B "   ",0
                align 2,0
cheat_menu_PAL: dc.b 8                  ; DATA XREF: cheat_menu+E4   o
aPalStandard50hzSegaM:dc.B "PAL STANDARD 50HZ SEGA MEGADRIVE",0
cheat_menu_ntsc:dc.b 8                  ; DATA XREF: cheat_menu+F6   o
aNtscStandard60hzSega:dc.B "NTSC STANDARD 60HZ SEGA GENESIS",0
                dc.b 0
cheat_menu_splash_text:dc.b $A          ; DATA XREF: show_cheat_menu_splash+7A   o
                dc.b   1,  6
aHeyShinyCrewDLOnly:dc.B "HEY, SHINY CREW & D.L. ONLY!"
                dc.b   1,$DE,  2,  1,  0
                align 2,0
