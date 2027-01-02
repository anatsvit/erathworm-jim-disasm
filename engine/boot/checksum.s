compute_rom_checksum_and_loop:                                ; DATA XREF: compute_rom_checksum_and_loop   o
                lea     (compute_rom_checksum_and_loop).w,a0
                move.l  #ROM_CHECKSUM_WORDS,d1
                clr.l   d3
checksum_add_word:                      ; CODE XREF: compute_rom_checksum_and_loop+10   j
                add.w   (a0)+,d3
                subq.l  #CHECKSUM_WORD_STEP,d1
                bne.s   checksum_add_word
checksum_halt:                          ; CODE XREF: compute_rom_checksum_and_loop:checksum_halt   j
                jmp     (checksum_halt).w
; End of function compute_rom_checksum_and_loop
