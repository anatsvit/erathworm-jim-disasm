larva_random_launch:                           ; DATA XREF: ROM:001A3F7C   o
                jsr     (random_function).l
                andi.w  #$3FF,d7
                addi.w  #$300,d7
                neg.w   d7
                move.w  d7,$1A(a1)
                jsr     (random_function).l
                andi.w  #$3FF,d7
                addi.w  #$300,d7
                tst.b   9(a1)
                beq.s   larva_random_launch_write_hex18_a1_mem
                neg.w   d7
larva_random_launch_write_hex18_a1_mem:  ; CODE XREF: larva_random_launch+26   j
                move.w  d7,$18(a1)
                rts
; End of function larva_random_launch
