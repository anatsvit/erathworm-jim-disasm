casing_random_launch_back:                           ; DATA XREF: ROM:001A3AA0   o
                move.w  d7,-(sp)
                jsr     (random_function).l
                andi.w  #RANDOM_10BIT_MASK,d7
                addi.w  #CASING_SPEED_BASE,d7
                tst.b   (is_jim_left_direction).l
                bne.s   casing_random_launch_back_write_hex18_a1_mem
                neg.w   d7
casing_random_launch_back_write_hex18_a1_mem:  ; CODE XREF: casing_random_launch_back+16   j
                move.w  d7,OBJ_SPEED_X_OFFSET(a1)
                move.w  (sp)+,d7
                rts
; End of function casing_random_launch_back


casing_random_launch_forward:                           ; DATA XREF: ROM:001A3ACC   o
                move.w  d7,-(sp)
                jsr     (random_function).l
                andi.w  #RANDOM_10BIT_MASK,d7
                addi.w  #CASING_SPEED_BASE,d7
                tst.b   (is_jim_left_direction).l
                beq.s   casing_random_launch_forward_write_hex18_a1_mem
                neg.w   d7
casing_random_launch_forward_write_hex18_a1_mem:  ; CODE XREF: casing_random_launch_forward+16   j
                move.w  d7,OBJ_SPEED_X_OFFSET(a1)
                move.w  (sp)+,d7
                rts
; End of function casing_random_launch_forward
