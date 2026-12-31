ending_palette: dc.w     0, $204, $208, $22A, $22C,  $2E,  $4E,  $AE,  $EE
                                        ; DATA XREF: ure_the_best_screen+1D4   o
ending_palette_cycle:
                dc.w  $208, $22A, $22C,  $2E,  $4E,  $AE,  $EE, $EA0, $202, $204, $208, $22A, $22C,  $2E,  $4E,  $AE,  $EE,    0, $200, $404, $6EA, $806, $C68
                                        ; DATA XREF: ure_the_best_screen+210   o
ending_backmap_rnc:
    binclude "screens/ending/assets/rnc_archives/ending_backmap.bin"
                dc.b 0
