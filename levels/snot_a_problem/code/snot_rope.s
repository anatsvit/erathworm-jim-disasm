update_snot_rope:                             ; DATA XREF: ROM:object_snot_rope   o
                move.l  a2,-(sp)
                movea.l (snot_obj_ptr).l,a2
                tst.b   (a2)
                beq.s   delete_snot_rope
                cmpi.b  #$93,(a2)
                beq.s   delete_snot_rope
                move.b  (is_snot_defeated).l,d7
                beq.s   snot_rope_check_camera
                cmpi.b  #2,d7
                beq.s   snot_rope_copy_y
                tst.b   $35(a1)
                bne.s   delete_snot_rope
                move.l  #anim_snot_rope_after_defeat,$20(a1)
                addq.b  #1,(is_snot_defeated).l
snot_rope_copy_y:                             ; CODE XREF: update_snot_rope+1E   j
                move.w  4(a2),4(a1)
                move.w  2(a2),2(a1)
                movea.l (sp)+,a2
                rts
; ---------------------------------------------------------------------------
snot_rope_check_camera:                             ; CODE XREF: update_snot_rope+18   j
                move.w  (camera_y).l,d0
                sub.w   (camera_y_prev).l,d0
                addi.w  #$170,d0
                move.w  4(a2),d7
                subi.w  #$80,d7
                move.w  d7,4(a1)
                sub.w   d0,d7
                bcs.s   snot_rope_copy_x
                cmp.w   (camera_y).l,d7
                bcs.s   snot_rope_copy_x
                move.w  (camera_y).l,d7
                add.w   d0,d7
                move.w  d7,4(a1)
snot_rope_copy_x:                             ; CODE XREF: update_snot_rope+62   j
                                        ; update_snot_rope+6A   j
                move.w  2(a2),2(a1)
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
