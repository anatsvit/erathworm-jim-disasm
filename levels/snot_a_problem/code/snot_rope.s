update_snot_rope:                             ; DATA XREF: ROM:object_snot_rope   o
                move.l  a2,-(sp)
                movea.l (snot_obj_ptr).l,a2
                tst.b   (a2)
                beq.s   delete_snot_rope
                cmpi.b  #OBJ_ID_BUNGEE_SPLASH,(a2)
                beq.s   delete_snot_rope
                move.b  (is_snot_defeated).l,d7
                beq.s   snot_rope_check_camera
                cmpi.b  #SNOT_DEFEAT_COPY_Y,d7
                beq.s   snot_rope_copy_y
                tst.b   OBJ_FLIP_Y_OFFSET(a1)
                bne.s   delete_snot_rope
                move.l  #anim_snot_rope_after_defeat,OBJ_ANIM_PTR_OFFSET(a1)
                addq.b  #SNOT_DEFEAT_PHASE_STEP,(is_snot_defeated).l
snot_rope_copy_y:                             ; CODE XREF: update_snot_rope+1E   j
                move.w  OBJ_Y_OFFSET(a2),OBJ_Y_OFFSET(a1)
                move.w  OBJ_X_OFFSET(a2),OBJ_X_OFFSET(a1)
                movea.l (sp)+,a2
                rts
; ---------------------------------------------------------------------------
snot_rope_check_camera:                             ; CODE XREF: update_snot_rope+18   j
                move.w  (camera_y).l,d0
                sub.w   (camera_y_prev).l,d0
                addi.w  #SNOT_ROPE_CAMERA_BIAS_Y,d0
                move.w  OBJ_Y_OFFSET(a2),d7
                subi.w  #SNOT_ROPE_OFFSET_UP,d7
                move.w  d7,OBJ_Y_OFFSET(a1)
                sub.w   d0,d7
                bcs.s   snot_rope_copy_x
                cmp.w   (camera_y).l,d7
                bcs.s   snot_rope_copy_x
                move.w  (camera_y).l,d7
                add.w   d0,d7
                move.w  d7,OBJ_Y_OFFSET(a1)
snot_rope_copy_x:                             ; CODE XREF: update_snot_rope+62   j
                                        ; update_snot_rope+6A   j
                move.w  OBJ_X_OFFSET(a2),OBJ_X_OFFSET(a1)
                movea.l (sp)+,a2
                rts
; ---------------------------------------------------------------------------
delete_snot_rope:                             ; CODE XREF: update_snot_rope+A   j
                                        ; update_snot_rope+10   j ...
                clr.b   (a1)
                jsr     (free_obj_vram_a1).l
                movea.l (sp)+,a2
                rts
; End of function update_snot_rope
