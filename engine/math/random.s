random_in_range:                             ; CODE XREF: pete_level_events+30   p
                                        ; lvl5_chi_level_events+9A   p ...
                movem.l d1-d3,-(sp)
                addq.w  #RANDOM_RANGE_INCLUSIVE_ADD,d7
                move.l  (random_seed).l,d1
                move.l  d1,d2
                addq.l  #RANDOM_SEED_INCREMENT,d2
                add.l   d1,d1
                add.l   d1,d1
                move.l  d1,d3
                add.l   d1,d1
                add.l   d2,d1
                add.l   d3,d1
                move.l  d1,(random_seed).l
                move.l  d1,d2
                swap    d2
                eor.w   d2,d1
                mulu.w  d1,d7
                swap    d7
                movem.l (sp)+,d1-d3
                rts
; End of function random_in_range


random_function:                             ; CODE XREF: intestinal_boss_randomize_x_speed   p
                                        ; scmd_06_rand_goto+4   p ...
                movem.l d1-d3,-(sp)
                move.l  (random_seed).l,d1
                move.l  d1,d2
                addq.l  #RANDOM_SEED_INCREMENT,d2
                add.l   d1,d1
                add.l   d1,d1
                move.l  d1,d3
                add.l   d1,d1
                add.l   d2,d1
                add.l   d3,d1
                move.l  d1,(random_seed).l
                move.l  d1,d2
                swap    d2
                eor.w   d2,d1
                move.w  d1,d7
                movem.l (sp)+,d1-d3
                rts
; End of function random_function
