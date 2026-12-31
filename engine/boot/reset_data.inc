word_2A4:       dc.w $8000              ; DATA XREF: Reset+10   o
                dc.w $3FFF
                dc.w $100
                dc.l Z80_RAM
                dc.l IO_Z80BUS
                dc.l IO_Z80RES
    include "engine/vdp/reset_registers.inc" ; data
    include "engine/boot/z80_bootstrap.inc" ; data
    include "engine/vdp/reset_commands.inc" ; data
                dc.b $9F, $BF, $DF, $FF
