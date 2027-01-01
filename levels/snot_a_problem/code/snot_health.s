update_snot_bungee_health:                             ; DATA XREF: ROM:object_snot_bungee_health_bar   o
                move.l  a2,-(sp)
                movea.l (snot_obj_ptr).l,a2
                move.b  OBJ_HEALTH_OFFSET(a2),d7
                cmp.b   (snot_bungee_health_shown).l,d7
                beq.w   snot_bungee_health_restore_a2
                andi.w  #SNOT_HEALTH_INDEX_MASK,d7
                move.b  d7,(snot_bungee_health_shown).l
                add.w   d7,d7
                add.w   d7,d7
                lea     (snot_bungee_health_anims).l,a2
                move.l  (a2,d7.w),d7
                move.l  d7,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
snot_bungee_health_restore_a2:                             ; CODE XREF: update_snot_bungee_health+12   j
                movea.l (sp)+,a2
                rts
; End of function update_snot_bungee_health
