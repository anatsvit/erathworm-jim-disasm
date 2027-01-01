jim_whip_collision:                             ; CODE XREF: game_main+278   p
                st      (is_whip_attack).l
                tst.b   (whip_hitbox_active).l
                beq.w   locret_2490B2
                lea     (jim_obj_id).l,a1
                tst.b   (a1)
                beq.w   locret_2490B2
                tst.l   OBJ_FRAME_PTR_OFFSET(a1)
                beq.w   locret_2490B2
                movea.l OBJ_FRAME_PTR_OFFSET(a1),a3
                clr.w   d0
                move.b  FRAME_WHIP_X_OFFSET(a3),d0
                tst.b   OBJ_FLIP_X_OFFSET(a1)
                beq.s   jim_whip_collision_add_2_a1_mem_d0
                neg.b   d0
jim_whip_collision_add_2_a1_mem_d0:     ; CODE XREF: jim_whip_collision+32   j
                add.w   OBJ_X_OFFSET(a1),d0
                subq.w  #WHIP_HITBOX_RADIUS,d0
                move.w  d0,d5
                addi.w  #WHIP_HITBOX_SIZE,d5
                clr.w   d1
                move.b  FRAME_WHIP_Y_OFFSET(a3),d1
                tst.b   OBJ_FLIP_Y_OFFSET(a1)
                beq.s   jim_whip_collision_add_4_a1_mem_d1
                neg.b   d1
jim_whip_collision_add_4_a1_mem_d1:     ; CODE XREF: jim_whip_collision+4C   j
                add.w   OBJ_Y_OFFSET(a1),d1
                subq.w  #WHIP_HITBOX_RADIUS,d1
                move.w  d1,d6
                addi.w  #WHIP_HITBOX_SIZE,d6
                lea     (obj_01).l,a2
                move.w  #OBJ_DISPATCH_DBF,d4
jim_whip_collision_test_a2_mem:         ; CODE XREF: jim_whip_collision+130   j
                tst.b   (a2)
                beq.w   jim_whip_collision_add_hex56_a2
                cmpi.b  #WHIP_TARGET_ID_LIMIT,(a2) ; 'O'
                bcc.w   jim_whip_collision_add_hex56_a2
                tst.l   OBJ_FRAME_PTR_OFFSET(a2)
                beq.w   jim_whip_collision_add_hex56_a2
                movea.l OBJ_FRAME_PTR_OFFSET(a2),a4
                tst.b   OBJ_FLIP_X_OFFSET(a2)
                beq.s   jim_whip_collision_clear_d2
                clr.w   d2
                move.b  FRAME_RIGHT_OFFSET(a4),d2
                neg.b   d2
                add.w   OBJ_X_OFFSET(a2),d2
                cmp.w   d2,d5
                bcs.w   jim_whip_collision_add_hex56_a2
                clr.w   d3
                move.b  FRAME_TOP_OFFSET(a4),d3
                add.w   OBJ_Y_OFFSET(a2),d3
                cmp.w   d3,d6
                bcs.w   jim_whip_collision_add_hex56_a2
                clr.w   d2
                move.b  FRAME_LEFT_OFFSET(a4),d2
                neg.b   d2
                add.w   OBJ_X_OFFSET(a2),d2
                cmp.w   d2,d5
                bcc.w   jim_whip_collision_add_hex56_a2
                clr.w   d3
                move.b  FRAME_BOTTOM_OFFSET(a4),d3
                add.w   OBJ_Y_OFFSET(a2),d3
                cmp.w   d3,d6
                bcc.w   jim_whip_collision_add_hex56_a2
                bra.w   jim_whip_collision_address_of_whip_to_table
; ---------------------------------------------------------------------------
jim_whip_collision_clear_d2:            ; CODE XREF: jim_whip_collision+84   j
                clr.w   d2
                move.b  FRAME_LEFT_OFFSET(a4),d2
                add.w   OBJ_X_OFFSET(a2),d2
                cmp.w   d2,d5
                bcs.w   jim_whip_collision_add_hex56_a2
                clr.w   d3
                move.b  FRAME_TOP_OFFSET(a4),d3
                add.w   OBJ_Y_OFFSET(a2),d3
                cmp.w   d3,d6
                bcs.w   jim_whip_collision_add_hex56_a2
                clr.w   d2
                move.b  FRAME_RIGHT_OFFSET(a4),d2
                add.w   OBJ_X_OFFSET(a2),d2
                cmp.w   d2,d0
                bcc.w   jim_whip_collision_add_hex56_a2
                clr.w   d3
                move.b  FRAME_BOTTOM_OFFSET(a4),d3
                add.w   OBJ_Y_OFFSET(a2),d3
                cmp.w   d3,d1
                bcc.w   jim_whip_collision_add_hex56_a2
jim_whip_collision_address_of_whip_to_table:  ; CODE XREF: jim_whip_collision+CA   j
                lea     (whip_to_table).w,a5
                clr.w   d7
                move.b  (a2),d7
                add.w   d7,d7
                add.w   d7,d7
                movea.l (a5,d7.w),a5    ; Zadampil
                movem.w d0-d1,-(sp)
                movea.l d4,a0
                jsr     (a5)
                move.l  a0,d4
                movem.w (sp)+,d0-d1
jim_whip_collision_add_hex56_a2:        ; CODE XREF: jim_whip_collision+68   j
                                        ; jim_whip_collision+70   j ...
                adda.w  #OBJ_SLOT_SIZE,a2 ; 'V'
                dbf     d4,jim_whip_collision_test_a2_mem
locret_2490B2:                          ; CODE XREF: jim_whip_collision+C   j
                                        ; jim_whip_collision+18   j ...
                rts
; End of function jim_whip_collision
