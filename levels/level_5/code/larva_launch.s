larva_random_launch:                           ; DATA XREF: ROM:001A3F7C   o
                jsr     (random_function).l
                andi.w  #RANDOM_10BIT_MASK,d7
                addi.w  #LARVA_LAUNCH_BASE,d7
                neg.w   d7
                move.w  d7,OBJ_SPEED_Y_OFFSET(a1)
                jsr     (random_function).l
                andi.w  #RANDOM_10BIT_MASK,d7
                addi.w  #LARVA_LAUNCH_BASE,d7
                tst.b   OBJ_FLIP_X_OFFSET(a1)
                beq.s   larva_random_launch_write_hex18_a1_mem
                neg.w   d7
larva_random_launch_write_hex18_a1_mem:  ; CODE XREF: larva_random_launch+26   j
                move.w  d7,OBJ_SPEED_X_OFFSET(a1)
                rts
; End of function larva_random_launch
