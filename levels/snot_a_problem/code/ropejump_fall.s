check_fall_death_if_ropejumping:                             ; DATA XREF: ROM:object_jim_legs   o
                tst.b   (is_jim_ropejumper).l
                beq.s   jim_legs_fall_check_return
                jsr     ropejump_check_fall_death(pc)
jim_legs_fall_check_return:                          ; CODE XREF: check_fall_death_if_ropejumping+6   j
                rts
; End of function check_fall_death_if_ropejumping
