fire_to_dog:                             ; DATA XREF: ROM:000037D4   o
                jsr     spawn_hit_effect(pc)
                tst.b   (is_current_gun_plasma).l
                beq.s   whip_to_dog
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                rts
; ---------------------------------------------------------------------------
whip_to_dog:                             ; CODE XREF: fire_to_dog+A   j
                                        ; DATA XREF: ROM:00003910   o
                tst.b   OBJ_HEALTH_OFFSET(a2)
                beq.s   destroy_dog_with_debris
                move.b  #OBJ_ID_GENERIC,(a2)
                subq.b  #OBJ_HIT_DAMAGE_UNIT,OBJ_HEALTH_OFFSET(a2)
                move.l  #anim_dog_hit,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                clr.l   OBJ_MOVE_PTR_OFFSET(a2)
                jsr     (drop_health_atom_from_a2).l
                rts
; ---------------------------------------------------------------------------
destroy_dog_with_debris:                             ; CODE XREF: fire_to_dog+1A   j
                jsr     (spawn_dog_eye).l
                jsr     (spawn_dog_eye).l
                jsr     (spawn_dog_bone).l
                jsr     (spawn_dog_bone).l
                jsr     (spawn_dog_bone).l
                jsr     (spawn_dog_bone).l
                jsr     (spawn_dog_bone).l
                jsr     (spawn_dog_bone).l
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                rts
; End of function fire_to_dog


spawn_dog_eye:                             ; CODE XREF: destroy_dog_with_debris   p
                                        ; fire_to_dog+42   p
                move.l  d0,-(sp)
                jsr     (find_free_obj_slot_ad06).l
                bne.s   spawn_dog_eye_pop_d0
                lea     (object_dog_debris).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  OBJ_X_OFFSET(a2),OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a2),OBJ_Y_OFFSET(a5)
                move.l  #anim_rotate_egg,OBJ_ANIM_PTR_OFFSET(a5)
                jsr     random_function(pc)
                andi.w  #RANDOM_11BIT_MASK,d7
                addi.w  #DOG_EYE_BASE_Y,d7
                neg.w   d7
                move.w  d7,OBJ_SPEED_Y_OFFSET(a5)
                jsr     random_function(pc)
                andi.w  #RANDOM_11BIT_MASK,d7
                subi.w  #DOG_EYE_BIAS_X,d7
                move.w  d7,OBJ_SPEED_X_OFFSET(a5)
spawn_dog_eye_pop_d0:                   ; CODE XREF: spawn_dog_eye+8   j
                move.l  (sp)+,d0
                rts
; End of function spawn_dog_eye


spawn_dog_bone:                             ; CODE XREF: fire_to_dog+48   p
                                        ; fire_to_dog+4E   p ...
                move.l  d0,-(sp)
                jsr     (find_free_obj_slot_ad06).l
                bne.s   spawn_dog_bone_done
                lea     (object_dog_debris).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  OBJ_X_OFFSET(a2),OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a2),OBJ_Y_OFFSET(a5)
                move.l  #anim_dog_bone,OBJ_ANIM_PTR_OFFSET(a5)
                jsr     random_function(pc)
                andi.w  #RANDOM_11BIT_MASK,d7
                addi.w  #DOG_BONE_BASE_Y,d7
                neg.w   d7
                move.w  d7,OBJ_SPEED_Y_OFFSET(a5)
                jsr     random_function(pc)
                andi.w  #RANDOM_12BIT_MASK,d7
                subi.w  #DOG_BONE_BIAS_X,d7
                move.w  d7,OBJ_SPEED_X_OFFSET(a5)
spawn_dog_bone_done:                             ; CODE XREF: spawn_dog_bone+8   j
                move.l  (sp)+,d0
                rts
; End of function spawn_dog_bone
