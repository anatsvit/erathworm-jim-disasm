update_jim_bungee_rope:                             ; DATA XREF: ROM:object_jim_bungee_rope   o
                cmpi.b  #OBJ_ID_BUNGEE_SPLASH,(jim_obj_id).l
                bne.s   jim_bungee_rope_select_flip
                clr.b   (a1)
                jsr     (free_obj_vram_a1).l
                rts
; ---------------------------------------------------------------------------
jim_bungee_rope_select_flip:                             ; CODE XREF: update_jim_bungee_rope+8   j
                move.b  #OBJ_FLIP_OFF,d7
                tst.b   (rope_anim_index).l
                bpl.s   jim_bungee_rope_apply_flip
                move.b  #OBJ_FLIP_ON,d7
jim_bungee_rope_apply_flip:                             ; CODE XREF: update_jim_bungee_rope+1E   j
                move.b  d7,OBJ_FLIP_X_OFFSET(a1)
                move.b  (rope_anim_index).l,d7
                andi.w  #ROPE_ANIM_INDEX_MASK,d7
                add.w   d7,d7
                add.w   d7,d7
                move.l  a0,-(sp)
                lea     (jim_bungee_rope_anims).l,a0
                move.l  (a0,d7.w),d7
                move.l  d7,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                movea.l (sp)+,a0
                rts
; End of function update_jim_bungee_rope
