; Что-то связанное с боссом ведром на NJC
update_bucket_boss:                             ; DATA XREF: ROM:object_bucket_boss   o
                jsr     (ammo_prize_fall).l
                cmpi.b  #BUCKET_PHASE_DRIVE,(bucket_boss_phase).l
                bne.s   bucket_boss_check_pose
                move.b  OBJ_ACTIVITY_OFFSET(a1),d7
                cmpi.b  #BUCKET_ACTIVITY_UNFLIP,d7
                beq.s   bucket_boss_clear_flip_x
                cmpi.b  #BUCKET_ACTIVITY_FLIP,d7
                bne.s   bucket_boss_check_pose
                move.b  #OBJ_FLIP_ON,OBJ_FLIP_X_OFFSET(a1)
                bra.s   bucket_boss_check_pose
; ---------------------------------------------------------------------------
bucket_boss_clear_flip_x:                             ; CODE XREF: update_bucket_boss+18   j
                move.b  #OBJ_FLIP_OFF,OBJ_FLIP_X_OFFSET(a1)
bucket_boss_check_pose:                             ; CODE XREF: update_bucket_boss+E   j
                                        ; update_bucket_boss+1E   j ...
                btst    #FRAME_PARITY_BIT,(frame_counter).l
                beq.w   bucket_boss_move_parts
                tst.w   (bucket_boss_pose).l
                beq.w   bucket_boss_move_parts
                movem.l d0-d7/a0-a6,-(sp)
                move.w  OBJ_X_OFFSET(a1),d2
                move.w  OBJ_Y_OFFSET(a1),d3
                move.w  (bucket_boss_pose).l,d0
                add.w   d0,d0
                add.w   d0,d0
                lea     (bucket_boss_pose_tbl).l,a0
                movea.l (a0,d0.w),a0
                lea     (bucket_boss_part_anims).l,a4
                clr.w   d4
                move.b  (a0)+,d4
                subq.b  #BOSS_PART_COUNT_SUB,d4
                lea     (obj_01).l,a5
bucket_boss_apply_pose_loop:                             ; CODE XREF: update_bucket_boss+F4   j
                clr.w   d7
                move.b  (a0)+,d7
                movea.l OBJ_FRAME_PTR_OFFSET(a5),a2
                tst.b   OBJ_FLIP_X_OFFSET(a1)
                beq.s   bucket_boss_position_part
                neg.b   d7
bucket_boss_position_part:                             ; CODE XREF: update_bucket_boss+82   j
                add.w   d2,d7
                subi.w  #BUCKET_POSE_X_BIAS,d7
                move.w  d7,OBJ_X_OFFSET(a5)
                clr.w   d7
                move.b  (a0)+,d7
                add.w   d3,d7
                subi.w  #BUCKET_POSE_Y_BIAS,d7 ; 'p'
                move.w  d7,OBJ_Y_OFFSET(a5)
                bset    #OBJ_DRAW_BIT_HIDDEN,OBJ_DRAW_FLAGS_OFFSET(a5)
                clr.w   d7
                move.b  (a0)+,d7
                beq.s   bucket_boss_apply_part_flip_x
                add.w   d7,d7
                add.w   d7,d7
                move.l  (a4,d7.w),OBJ_ANIM_PTR_OFFSET(a5)
                bclr    #OBJ_DRAW_BIT_HIDDEN,OBJ_DRAW_FLAGS_OFFSET(a5)
bucket_boss_apply_part_flip_x:                             ; CODE XREF: update_bucket_boss+A8   j
                move.b  (a0)+,d7
                tst.b   OBJ_FLIP_X_OFFSET(a1)
                bne.s   bucket_boss_mirror_part_flip_x
                clr.b   OBJ_FLIP_X_OFFSET(a5)
                btst    #BUCKET_PART_BIT_FLIP_X,d7
                beq.s   bucket_boss_part_flip_x_done
                st      OBJ_FLIP_X_OFFSET(a5)
bucket_boss_part_flip_x_done:                             ; CODE XREF: update_bucket_boss+CA   j
                bra.s   bucket_boss_apply_part_flip_y
; ---------------------------------------------------------------------------
bucket_boss_mirror_part_flip_x:                             ; CODE XREF: update_bucket_boss+C0   j
                clr.b   OBJ_FLIP_X_OFFSET(a5)
                btst    #BUCKET_PART_BIT_FLIP_X,d7
                bne.s   bucket_boss_apply_part_flip_y
                st      OBJ_FLIP_X_OFFSET(a5)
bucket_boss_apply_part_flip_y:                             ; CODE XREF: update_bucket_boss:bucket_boss_part_flip_x_done   j
                                        ; update_bucket_boss+DA   j
                clr.b   OBJ_FLIP_Y_OFFSET(a5)
                btst    #BUCKET_PART_BIT_FLIP_Y,d7
                beq.s   bucket_boss_next_pose_part
                st      OBJ_FLIP_Y_OFFSET(a5)
bucket_boss_next_pose_part:                             ; CODE XREF: update_bucket_boss+E8   j
                adda.l  #OBJ_SLOT_SIZE,a5 ; 'V'
                dbf     d4,bucket_boss_apply_pose_loop
                clr.w   (bucket_boss_pose).l
                movem.l (sp)+,d0-d7/a0-a6
                rts
; ---------------------------------------------------------------------------
bucket_boss_move_parts:                             ; CODE XREF: update_bucket_boss+36   j
                                        ; update_bucket_boss+40   j
                movem.l d4/d6-d7/a0/a5,-(sp)
                lea     (bucket_boss_pose_01).l,a0
                clr.w   d4
                move.b  (a0),d4
                subq.b  #BOSS_PART_COUNT_SUB,d4
                lea     (obj_01).l,a5
                move.b  OBJ_DELTA_X_OFFSET(a1),d6
                ext.w   d6
                move.b  OBJ_DELTA_Y_OFFSET(a1),d7
                ext.w   d7
bucket_boss_move_parts_loop:                             ; CODE XREF: update_bucket_boss+134   j
                add.w   d6,OBJ_X_OFFSET(a5)
                add.w   d7,OBJ_Y_OFFSET(a5)
                adda.l  #OBJ_SLOT_SIZE,a5 ; 'V'
                dbf     d4,bucket_boss_move_parts_loop
                movem.l (sp)+,d4/d6-d7/a0/a5
                rts
; End of function update_bucket_boss
