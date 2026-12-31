z80_driver:
    binclude "sound/assets/z80_driver.bin"
    include "sound/gems_bank.inc"
    dc.b 0 ; Align the 68000 code following the GEMS bank.
