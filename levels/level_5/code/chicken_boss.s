update_chicken_boss:                             ; DATA XREF: ROM:object_chicken_boss   o
                                        ; ROM:object_chicken_boss_flying   o
                btst    #FRAME_PARITY_BIT,(frame_counter).l
                beq.w   update_chicken_boss_save_registers
                tst.w   (chicken_boss_pose).l
                beq.w   update_chicken_boss_save_registers
                movem.l d0-d7/a0-a6,-(sp)
                move.w  OBJ_X_OFFSET(a1),d2
                move.w  OBJ_Y_OFFSET(a1),d3
                move.w  (chicken_boss_pose).l,d0
                add.w   d0,d0
                add.w   d0,d0
                lea     (chicken_boss_pose_tbl).l,a0
                movea.l (a0,d0.w),a0
                lea     (chicken_boss_part_anims).l,a4
                clr.w   d4
                move.b  (a0)+,d4
                subq.b  #BOSS_PART_COUNT_SUB,d4
                lea     (obj_01).l,a5
update_chicken_boss_clear_d7:           ; CODE XREF: update_chicken_boss+C6   j
                clr.w   d7
                move.b  (a0)+,d7
                movea.l OBJ_FRAME_PTR_OFFSET(a5),a2
                tst.b   OBJ_FLIP_X_OFFSET(a1)
                beq.s   update_chicken_boss_add_d2_d7
                neg.b   d7
update_chicken_boss_add_d2_d7:          ; CODE XREF: update_chicken_boss+54   j
                add.w   d2,d7
                subi.w  #CHICKEN_POSE_X_BIAS,d7
                move.w  d7,OBJ_X_OFFSET(a5)
                clr.w   d7
                move.b  (a0)+,d7
                add.w   d3,d7
                subi.w  #CHICKEN_POSE_Y_BIAS,d7 ; 'p'
                move.w  d7,OBJ_Y_OFFSET(a5)
                bset    #OBJ_DRAW_BIT_HIDDEN,OBJ_DRAW_FLAGS_OFFSET(a5)
                clr.w   d7
                move.b  (a0)+,d7
                beq.s   update_chicken_boss_load_a0_mem_into_d7
                add.w   d7,d7
                add.w   d7,d7
                move.l  (a4,d7.w),OBJ_ANIM_PTR_OFFSET(a5)
                bclr    #OBJ_DRAW_BIT_HIDDEN,OBJ_DRAW_FLAGS_OFFSET(a5)
update_chicken_boss_load_a0_mem_into_d7:  ; CODE XREF: update_chicken_boss+7A   j
                move.b  (a0)+,d7
                tst.b   OBJ_FLIP_X_OFFSET(a1)
                bne.s   update_chicken_boss_clear_9_a5_mem
                clr.b   OBJ_FLIP_X_OFFSET(a5)
                btst    #CHICKEN_PART_BIT_FLIP_X,d7
                beq.s   chicken_boss_jump_to_clear_field_35
                st      OBJ_FLIP_X_OFFSET(a5)
chicken_boss_jump_to_clear_field_35:    ; CODE XREF: update_chicken_boss+9C   j
                bra.s   update_chicken_boss_clear_hex35_a5_mem
; ---------------------------------------------------------------------------
update_chicken_boss_clear_9_a5_mem:     ; CODE XREF: update_chicken_boss+92   j
                clr.b   OBJ_FLIP_X_OFFSET(a5)
                btst    #CHICKEN_PART_BIT_FLIP_X,d7
                bne.s   update_chicken_boss_clear_hex35_a5_mem
                st      OBJ_FLIP_X_OFFSET(a5)
update_chicken_boss_clear_hex35_a5_mem:  ; CODE XREF: update_chicken_boss:chicken_boss_jump_to_clear_field_35   j
                                        ; update_chicken_boss+AC   j
                clr.b   OBJ_FLIP_Y_OFFSET(a5)
                btst    #CHICKEN_PART_BIT_FLIP_Y,d7
                beq.s   update_chicken_boss_add_hex56_a5
                st      OBJ_FLIP_Y_OFFSET(a5)
update_chicken_boss_add_hex56_a5:       ; CODE XREF: update_chicken_boss+BA   j
                adda.l  #OBJ_SLOT_SIZE,a5 ; 'V'
                dbf     d4,update_chicken_boss_clear_d7
                clr.w   (chicken_boss_pose).l
                movem.l (sp)+,d0-d7/a0-a6
                bra.s   update_chicken_boss_test_is_chicken_boss_fight
; ---------------------------------------------------------------------------
update_chicken_boss_save_registers:     ; CODE XREF: update_chicken_boss+8   j
                                        ; update_chicken_boss+12   j
                movem.l d4/d6-d7/a0/a5,-(sp)
                lea     (chicken_boss_pose_01).l,a0
                clr.w   d4
                move.b  (a0),d4
                subq.b  #BOSS_PART_COUNT_SUB,d4
                lea     (obj_01).l,a5
                move.b  OBJ_DELTA_X_OFFSET(a1),d6
                ext.w   d6
                move.b  OBJ_DELTA_Y_OFFSET(a1),d7
                ext.w   d7
update_chicken_boss_loop_add_d6_2_a5_mem:  ; CODE XREF: update_chicken_boss+106   j
                add.w   d6,OBJ_X_OFFSET(a5)
                add.w   d7,OBJ_Y_OFFSET(a5)
                adda.l  #OBJ_SLOT_SIZE,a5 ; 'V'
                dbf     d4,update_chicken_boss_loop_add_d6_2_a5_mem
                movem.l (sp)+,d4/d6-d7/a0/a5
update_chicken_boss_test_is_chicken_boss_fight:  ; CODE XREF: update_chicken_boss+D4   j
                tst.b   (is_chicken_boss_fight).l
                bne.w   update_chicken_boss_compare_chicken_boss_anim_id_with_hexa
                cmpi.b  #CHICKEN_ACTIVITY_A,OBJ_ACTIVITY_OFFSET(a1)
                bne.s   update_chicken_boss_compare_hex3d_a1_mem_with_hex84
                cmpi.b  #CHICKEN_ANIM_PRE_FIGHT_A,(chicken_boss_anim_id).l
                beq.s   update_chicken_boss_compare_chicken_boss_anim_id_with_1
                move.b  #CHICKEN_ANIM_PRE_FIGHT_A,(chicken_boss_anim_id).l
                move.l  #byte_1A4B98,OBJ_MOVE_PTR_OFFSET(a1)
                clr.b   OBJ_MOVE_DELAY_OFFSET(a1)
                bra.s   update_chicken_boss_compare_chicken_boss_anim_id_with_1
; ---------------------------------------------------------------------------
update_chicken_boss_compare_hex3d_a1_mem_with_hex84:  ; CODE XREF: update_chicken_boss+11E   j
                cmpi.b  #CHICKEN_ACTIVITY_B,OBJ_ACTIVITY_OFFSET(a1)
                bne.s   update_chicken_boss_compare_chicken_boss_anim_id_with_1
                cmpi.b  #CHICKEN_ANIM_PRE_FIGHT_B,(chicken_boss_anim_id).l
                beq.s   update_chicken_boss_compare_chicken_boss_anim_id_with_1
                move.b  #CHICKEN_ANIM_PRE_FIGHT_B,(chicken_boss_anim_id).l
                move.l  #byte_1A4B3A,OBJ_MOVE_PTR_OFFSET(a1)
                clr.b   OBJ_MOVE_DELAY_OFFSET(a1)
update_chicken_boss_compare_chicken_boss_anim_id_with_1:  ; CODE XREF: update_chicken_boss+128   j
                                        ; update_chicken_boss+13E   j ...
                cmpi.b  #CHICKEN_ANIM_GROUND_TRACK,(chicken_boss_anim_id).l
                bne.s   locret_2569FA
                move.w  (jim_x).l,d7
                tst.b   OBJ_FLIP_X_OFFSET(a1)
                beq.s   update_chicken_boss_compare_d7_with_2_a1_mem
                cmp.w   OBJ_X_OFFSET(a1),d7
                bcc.s   update_chicken_boss_set_hexa_a1_mem_to_byte_1a5402
                bra.s   locret_2569F8
; ---------------------------------------------------------------------------
update_chicken_boss_compare_d7_with_2_a1_mem:  ; CODE XREF: update_chicken_boss+17A   j
                cmp.w   OBJ_X_OFFSET(a1),d7
                bcs.s   update_chicken_boss_set_hexa_a1_mem_to_byte_1a5402
                bra.s   locret_2569F8
; ---------------------------------------------------------------------------
update_chicken_boss_set_hexa_a1_mem_to_byte_1a5402:  ; CODE XREF: update_chicken_boss+180   j
                                        ; update_chicken_boss+188   j
                move.l  #byte_1A5402,OBJ_MOVE_PTR_OFFSET(a1)
                clr.b   OBJ_MOVE_DELAY_OFFSET(a1)
                move.b  #CHICKEN_ANIM_GROUND_TURN,(chicken_boss_anim_id).l
                rts
; ---------------------------------------------------------------------------
locret_2569F8:                          ; CODE XREF: update_chicken_boss+182   j
                                        ; update_chicken_boss+18A   j
                rts
; ---------------------------------------------------------------------------
locret_2569FA:                          ; CODE XREF: update_chicken_boss+16E   j
                rts
; ---------------------------------------------------------------------------
update_chicken_boss_compare_chicken_boss_anim_id_with_hexa:  ; CODE XREF: update_chicken_boss+114   j
                cmpi.b  #CHICKEN_ANIM_FLY,(chicken_boss_anim_id).l
                bne.s   update_chicken_boss_compare_2_a1_mem_with_hex94
                move.w  (jim_x).l,d7
                tst.b   OBJ_FLIP_X_OFFSET(a1)
                beq.s   update_chicken_boss_compare_d7_with_2_a1_mem_2
                cmp.w   OBJ_X_OFFSET(a1),d7
                bcc.s   update_chicken_boss_set_hexa_a1_mem_to_byte_1a51fc
                bra.s   update_chicken_boss_compare_2_a1_mem_with_hex94
; ---------------------------------------------------------------------------
update_chicken_boss_compare_d7_with_2_a1_mem_2:  ; CODE XREF: update_chicken_boss+1BA   j
                cmp.w   OBJ_X_OFFSET(a1),d7
                bcs.s   update_chicken_boss_set_hexa_a1_mem_to_byte_1a51fc
                bra.s   update_chicken_boss_compare_2_a1_mem_with_hex94
; ---------------------------------------------------------------------------
update_chicken_boss_set_hexa_a1_mem_to_byte_1a51fc:  ; CODE XREF: update_chicken_boss+1C0   j
                                        ; update_chicken_boss+1C8   j
                move.l  #byte_1A51FC,OBJ_MOVE_PTR_OFFSET(a1)
                clr.b   OBJ_MOVE_DELAY_OFFSET(a1)
                move.b  #CHICKEN_ANIM_FLY_TURN,(chicken_boss_anim_id).l
                rts
; ---------------------------------------------------------------------------
update_chicken_boss_compare_2_a1_mem_with_hex94:  ; CODE XREF: update_chicken_boss+1AE   j
                                        ; update_chicken_boss+1C2   j ...
                cmpi.w  #CHICKEN_ARENA_MIN_X,OBJ_X_OFFSET(a1)
                bcs.s   update_chicken_boss_clear_hex18_a1_mem
                cmpi.w  #CHICKEN_ARENA_END_X,OBJ_X_OFFSET(a1)
                bcs.w   locret_256AFA
                clr.w   OBJ_SPEED_X_OFFSET(a1)
                move.w  #CHICKEN_ARENA_MAX_X,OBJ_X_OFFSET(a1)
                jsr     (find_free_obj_slot_ad06).l
                bne.w   locret_256AFA
                lea     (object_small_explode).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  OBJ_X_OFFSET(a1),d7
                addi.w  #CHICKEN_WALL_BLAST_OFFSET,d7
                move.w  d7,OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a1),OBJ_Y_OFFSET(a5)
                jsr     drop_health_atom_from_a2(pc)
                tst.b   (sound_fx_enable).l
                beq.s   update_chicken_boss_jump_locret_256afa
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_DESTROY).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
update_chicken_boss_jump_locret_256afa:  ; CODE XREF: update_chicken_boss+230   j
                bra.s   locret_256AFA
; ---------------------------------------------------------------------------
update_chicken_boss_clear_hex18_a1_mem:  ; CODE XREF: update_chicken_boss+1E8   j
                clr.w   OBJ_SPEED_X_OFFSET(a1)
                move.w  #CHICKEN_ARENA_MIN_X,OBJ_X_OFFSET(a1)
                jsr     (find_free_obj_slot_ad06).l
                bne.s   locret_256AFA
                lea     (object_small_explode).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  OBJ_X_OFFSET(a1),d7
                subi.w  #CHICKEN_WALL_BLAST_OFFSET,d7
                move.w  d7,OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a1),OBJ_Y_OFFSET(a5)
                tst.b   (sound_fx_enable).l
                beq.s   update_chicken_boss_call_drop_health_atom_from_a2
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_DESTROY).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
update_chicken_boss_call_drop_health_atom_from_a2:  ; CODE XREF: update_chicken_boss+284   j
                jsr     drop_health_atom_from_a2(pc)
locret_256AFA:                          ; CODE XREF: update_chicken_boss+1F0   j
                                        ; update_chicken_boss+204   j ...
                rts
; End of function update_chicken_boss
