jim_projectile_collision:                             ; CODE XREF: game_main+274   p
                clr.b   (is_whip_attack).l
                lea     (obj_pool_ad96).l,a1
                move.w  #OBJ_AD96_SCAN_DBF,d5
jim_projectile_collision_test_a1_mem:   ; CODE XREF: jim_projectile_collision+120   j
                tst.b   (a1)
                beq.w   jim_projectile_collision_add_hex56_a1
                cmpi.b  #OBJ_ID_JIM,(a1)
                bcc.w   jim_projectile_collision_add_hex56_a1
                cmpi.b  #OBJ_COLLISION_ID_SPLIT,(a1) ; 'z'
                bcs.w   jim_projectile_collision_add_hex56_a1
                tst.l   OBJ_FRAME_PTR_OFFSET(a1)
                beq.w   jim_projectile_collision_add_hex56_a1
                movea.l OBJ_FRAME_PTR_OFFSET(a1),a3
                lea     (obj_01).l,a2
                move.w  #OBJ_DISPATCH_DBF,d4
jim_projectile_collision_test_a2_mem:   ; CODE XREF: jim_projectile_collision+118   j
                tst.b   (a2)
                beq.w   jim_projectile_collision_add_hex56_a2
                cmpi.b  #OBJ_ID_CONTINUE,(a2) ; 'O'
                bcc.w   jim_projectile_collision_add_hex56_a2
                tst.l   OBJ_FRAME_PTR_OFFSET(a2)
                beq.w   jim_projectile_collision_add_hex56_a2
                movea.l OBJ_FRAME_PTR_OFFSET(a2),a4
                clr.w   d0
                move.b  FRAME_RIGHT_OFFSET(a3),d0
                add.w   OBJ_X_OFFSET(a1),d0
                clr.w   d2
                move.b  FRAME_LEFT_OFFSET(a4),d2
                tst.b   OBJ_FLIP_X_OFFSET(a2)
                beq.s   jim_projectile_collision_add_2_a2_mem_d2
                move.b  FRAME_RIGHT_OFFSET(a4),d2
                neg.b   d2
jim_projectile_collision_add_2_a2_mem_d2:  ; CODE XREF: jim_projectile_collision+6A   j
                add.w   OBJ_X_OFFSET(a2),d2
                cmp.w   d2,d0
                bcs.w   jim_projectile_collision_add_hex56_a2
                clr.w   d1
                move.b  FRAME_BOTTOM_OFFSET(a3),d1
                add.w   OBJ_Y_OFFSET(a1),d1
                clr.w   d3
                move.b  FRAME_TOP_OFFSET(a4),d3
                tst.b   OBJ_FLIP_Y_OFFSET(a2)
                beq.s   jim_projectile_collision_add_4_a2_mem_d3
                move.b  FRAME_BOTTOM_OFFSET(a4),d3
                neg.b   d3
jim_projectile_collision_add_4_a2_mem_d3:  ; CODE XREF: jim_projectile_collision+90   j
                add.w   OBJ_Y_OFFSET(a2),d3
                cmp.w   d3,d1
                bcs.w   jim_projectile_collision_add_hex56_a2
                clr.w   d0
                move.b  FRAME_LEFT_OFFSET(a3),d0
                add.w   OBJ_X_OFFSET(a1),d0
                clr.w   d2
                move.b  FRAME_RIGHT_OFFSET(a4),d2
                tst.b   OBJ_FLIP_X_OFFSET(a2)
                beq.s   jim_projectile_collision_add_2_a2_mem_d2_2
                move.b  FRAME_LEFT_OFFSET(a4),d2
                neg.b   d2
jim_projectile_collision_add_2_a2_mem_d2_2:  ; CODE XREF: jim_projectile_collision+B6   j
                add.w   OBJ_X_OFFSET(a2),d2
                cmp.w   d2,d0
                bcc.w   jim_projectile_collision_add_hex56_a2
                clr.w   d1
                move.b  FRAME_TOP_OFFSET(a3),d1
                add.w   OBJ_Y_OFFSET(a1),d1
                clr.w   d3
                move.b  FRAME_BOTTOM_OFFSET(a4),d3
                tst.b   OBJ_FLIP_Y_OFFSET(a2)
                beq.s   jim_projectile_collision_add_4_a2_mem_d3_2
                move.b  FRAME_TOP_OFFSET(a4),d3
                neg.b   d3
jim_projectile_collision_add_4_a2_mem_d3_2:  ; CODE XREF: jim_projectile_collision+DC   j
                add.w   OBJ_Y_OFFSET(a2),d3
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
                cmpi.b  #OBJ_ID_JIM,(a1)
                bcc.w   jim_projectile_collision_add_hex56_a1
                cmpi.b  #OBJ_COLLISION_ID_SPLIT,(a1) ; 'z'
                bcs.w   jim_projectile_collision_add_hex56_a1
jim_projectile_collision_add_hex56_a2:  ; CODE XREF: jim_projectile_collision+3E   j
                                        ; jim_projectile_collision+46   j ...
                adda.w  #OBJ_SLOT_SIZE,a2 ; 'V'
                dbf     d4,jim_projectile_collision_test_a2_mem
jim_projectile_collision_add_hex56_a1:  ; CODE XREF: jim_projectile_collision+12   j
                                        ; jim_projectile_collision+1A   j ...
                adda.w  #OBJ_SLOT_SIZE,a1 ; 'V'
                dbf     d5,jim_projectile_collision_test_a1_mem
                rts
; End of function jim_projectile_collision
