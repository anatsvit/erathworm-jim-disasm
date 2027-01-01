spawn_snot_parts_left:                             ; CODE XREF: collision_with_snot:collision_with_snot_call_spawn_snot_parts_left   p
                                        ; snot_collided_with_walls:snot_collided_with_walls_call_spawn_snot_parts_left   p
                                        ; DATA XREF: ...
                move.w  #OBJ_ID_SNOT_PART,d0
                jsr     (count_obj_slots_by_id).l
                cmpi.w  #SNOT_PART_SINGLE_AT,d7
                beq.s   spawn_snot_parts_left_call_spawn_snot_part_left
                cmpi.w  #SNOT_PART_LIMIT,d7
                bcc.s   locret_257A04
                jsr     (spawn_snot_part_left).l
spawn_snot_parts_left_call_spawn_snot_part_left:  ; CODE XREF: spawn_snot_parts_left+E   j
                jsr     (spawn_snot_part_left).l
                move.l  #anim_snot_part_small,OBJ_ANIM_PTR_OFFSET(a5)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a5)
                addq.w  #SNOT_SMALL_PART_OFFSET_Y,OBJ_Y_OFFSET(a5)
locret_257A04:                          ; CODE XREF: spawn_snot_parts_left+14   j
                rts
; End of function spawn_snot_parts_left


spawn_snot_parts_right:                             ; CODE XREF: collision_with_snot+240   p
                                        ; snot_collided_with_walls+76   p
                                        ; DATA XREF: ...
                move.w  #OBJ_ID_SNOT_PART,d0
                jsr     (count_obj_slots_by_id).l
                cmpi.w  #SNOT_PART_SINGLE_AT,d7
                beq.s   spawn_snot_parts_right_call_spawn_snot_part_right
                cmpi.w  #SNOT_PART_LIMIT,d7
                bcc.s   locret_257A38
                jsr     (spawn_snot_part_right).l
spawn_snot_parts_right_call_spawn_snot_part_right:  ; CODE XREF: spawn_snot_parts_right+E   j
                jsr     (spawn_snot_part_right).l
                move.l  #anim_snot_part_small,OBJ_ANIM_PTR_OFFSET(a5)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a5)
                addq.w  #SNOT_SMALL_PART_OFFSET_Y,OBJ_Y_OFFSET(a5)
locret_257A38:                          ; CODE XREF: spawn_snot_parts_right+14   j
                rts
; End of function spawn_snot_parts_right


spawn_snot_part_left:                             ; CODE XREF: spawn_snot_parts_left+16   p
                                        ; spawn_snot_parts_left:spawn_snot_parts_left_call_spawn_snot_part_left   p
                jsr     (find_free_obj_slot_ad66).l
                bne.w   locret_257A9A
                lea     (object_snot_part).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  OBJ_X_OFFSET(a1),d7
                subq.w  #SNOT_PART_OFFSET_LEFT,d7
                move.w  d7,OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a1),OBJ_Y_OFFSET(a5)
                move.b  (jim_ropejumper_obj_delta_y).l,d7
                ext.w   d7
                jsr     (shift_d7_word_left_8).l
                move.w  d7,d0
                jsr     (random_function).l
                andi.w  #RANDOM_10BIT_MASK,d7
                neg.w   d7
                add.w   d0,d7
                subi.w  #SNOT_PART_BIAS_Y,d7
                move.w  d7,OBJ_SPEED_Y_OFFSET(a5)
                jsr     (random_function).l
                andi.w  #RANDOM_10BIT_MASK,d7
                addi.w  #SNOT_PART_BASE_X,d7
                neg.w   d7
                move.w  d7,OBJ_SPEED_X_OFFSET(a5)
locret_257A9A:                          ; CODE XREF: spawn_snot_part_left+6   j
                rts
; End of function spawn_snot_part_left


spawn_snot_part_right:                             ; CODE XREF: spawn_snot_parts_right+16   p
                                        ; spawn_snot_parts_right:spawn_snot_parts_right_call_spawn_snot_part_right   p
                jsr     (find_free_obj_slot_ad66).l
                bne.w   locret_257AFE
                lea     (object_snot_part).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  OBJ_X_OFFSET(a1),d7
                addi.w  #SNOT_PART_OFFSET_RIGHT,d7
                move.w  d7,OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a1),OBJ_Y_OFFSET(a5)
                move.b  (jim_ropejumper_obj_delta_y).l,d7
                ext.w   d7
                jsr     (shift_d7_word_left_8).l
                move.w  d7,d0
                jsr     (random_function).l
                andi.w  #RANDOM_10BIT_MASK,d7
                neg.w   d7
                add.w   d0,d7
                subi.w  #SNOT_PART_BIAS_Y,d7
                move.w  d7,OBJ_SPEED_Y_OFFSET(a5)
                jsr     (random_function).l
                andi.w  #RANDOM_10BIT_MASK,d7
                addi.w  #SNOT_PART_BASE_X,d7
                neg.w   d7
                move.w  d7,OBJ_SPEED_X_OFFSET(a5)
locret_257AFE:                          ; CODE XREF: spawn_snot_part_right+6   j
                rts
; End of function spawn_snot_part_right
