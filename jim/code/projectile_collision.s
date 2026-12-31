jim_projectile_collision:                             ; CODE XREF: game_main+274   p
                clr.b   (is_whip_attack).l
                lea     (obj_pool_ad96).l,a1
                move.w  #$A,d5
jim_projectile_collision_test_a1_mem:   ; CODE XREF: jim_projectile_collision+120   j
                tst.b   (a1)
                beq.w   jim_projectile_collision_add_hex56_a1
                cmpi.b  #$85,(a1)
                bcc.w   jim_projectile_collision_add_hex56_a1
                cmpi.b  #$7A,(a1) ; 'z'
                bcs.w   jim_projectile_collision_add_hex56_a1
                tst.l   $14(a1)
                beq.w   jim_projectile_collision_add_hex56_a1
                movea.l $14(a1),a3
                lea     (obj_01).l,a2
                move.w  #$19,d4
jim_projectile_collision_test_a2_mem:   ; CODE XREF: jim_projectile_collision+118   j
                tst.b   (a2)
                beq.w   jim_projectile_collision_add_hex56_a2
                cmpi.b  #$4F,(a2) ; 'O'
                bcc.w   jim_projectile_collision_add_hex56_a2
                tst.l   $14(a2)
                beq.w   jim_projectile_collision_add_hex56_a2
                movea.l $14(a2),a4
                clr.w   d0
                move.b  4(a3),d0
                add.w   2(a1),d0
                clr.w   d2
                move.b  2(a4),d2
                tst.b   9(a2)
                beq.s   jim_projectile_collision_add_2_a2_mem_d2
                move.b  4(a4),d2
                neg.b   d2
jim_projectile_collision_add_2_a2_mem_d2:  ; CODE XREF: jim_projectile_collision+6A   j
                add.w   2(a2),d2
                cmp.w   d2,d0
                bcs.w   jim_projectile_collision_add_hex56_a2
                clr.w   d1
                move.b  5(a3),d1
                add.w   4(a1),d1
                clr.w   d3
                move.b  3(a4),d3
                tst.b   $35(a2)
                beq.s   jim_projectile_collision_add_4_a2_mem_d3
                move.b  5(a4),d3
                neg.b   d3
jim_projectile_collision_add_4_a2_mem_d3:  ; CODE XREF: jim_projectile_collision+90   j
                add.w   4(a2),d3
                cmp.w   d3,d1
                bcs.w   jim_projectile_collision_add_hex56_a2
                clr.w   d0
                move.b  2(a3),d0
                add.w   2(a1),d0
                clr.w   d2
                move.b  4(a4),d2
                tst.b   9(a2)
                beq.s   jim_projectile_collision_add_2_a2_mem_d2_2
                move.b  2(a4),d2
                neg.b   d2
jim_projectile_collision_add_2_a2_mem_d2_2:  ; CODE XREF: jim_projectile_collision+B6   j
                add.w   2(a2),d2
                cmp.w   d2,d0
                bcc.w   jim_projectile_collision_add_hex56_a2
                clr.w   d1
                move.b  3(a3),d1
                add.w   4(a1),d1
                clr.w   d3
                move.b  5(a4),d3
                tst.b   $35(a2)
                beq.s   jim_projectile_collision_add_4_a2_mem_d3_2
                move.b  3(a4),d3
                neg.b   d3
jim_projectile_collision_add_4_a2_mem_d3_2:  ; CODE XREF: jim_projectile_collision+DC   j
                add.w   4(a2),d3
                cmp.w   d3,d1
                bcc.w   jim_projectile_collision_add_hex56_a2
                lea     (fire_to_table).w,a5
                clr.w   d1
                move.b  (a2),d1
                add.w   d1,d1
                add.w   d1,d1
                movea.l (a5,d1.w),a5    ; Zadampil
                movea.l d4,a0
                jsr     (a5)
                move.l  a0,d4
                cmpi.b  #$85,(a1)
                bcc.w   jim_projectile_collision_add_hex56_a1
                cmpi.b  #$7A,(a1) ; 'z'
                bcs.w   jim_projectile_collision_add_hex56_a1
jim_projectile_collision_add_hex56_a2:  ; CODE XREF: jim_projectile_collision+3E   j
                                        ; jim_projectile_collision+46   j ...
                adda.w  #$56,a2 ; 'V'
                dbf     d4,jim_projectile_collision_test_a2_mem
jim_projectile_collision_add_hex56_a1:  ; CODE XREF: jim_projectile_collision+12   j
                                        ; jim_projectile_collision+1A   j ...
                adda.w  #$56,a1 ; 'V'
                dbf     d5,jim_projectile_collision_test_a1_mem
                rts
; End of function jim_projectile_collision
