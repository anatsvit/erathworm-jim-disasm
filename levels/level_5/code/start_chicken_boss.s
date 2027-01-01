activity_start_chicken_boss:                             ; DATA XREF: ROM:0000575C   o
                tst.b   (chicken_boss_started).l
                bne.w   locret_24DE7A
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_DOWN_TUBES).w
                jsr     (gems_stop_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
                tst.b   (sound_fx_enable).l
                beq.s   activity_start_chicken_boss_set_camera_target_x_to_f90
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_END_1).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
activity_start_chicken_boss_set_camera_target_x_to_f90:  ; CODE XREF: activity_start_chicken_boss+24   j
                move.w  #CAM_TARGET_X_CHICKEN,(camera_target_x).l
                move.w  #CAM_TARGET_Y_CHICKEN,(camera_target_y).l
                st      (camera_disable_value).l
                st      (chicken_boss_started).l
                bsr.w   destroy_objects_except_jim
                lea     (obj_pool_ad4e).l,a5
                lea     (object_lever_chicken_boss).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  #CHICKEN_LEVER_X,OBJ_X_OFFSET(a5)
                move.w  #CHICKEN_LEVER_Y,OBJ_Y_OFFSET(a5)
                lea     (unk_FFAF38).l,a5
                lea     (object_small_explode).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  #CHICKEN_LEVER_X,OBJ_X_OFFSET(a5)
                move.w  #CHICKEN_LEVER_Y,OBJ_Y_OFFSET(a5)
                move.b  #PAL2_CHICKEN,(palette2_index).l
                lea     (chicken_boss_pose_01).l,a0
                clr.w   d4
                move.b  (a0)+,d4
                subq.b  #BOSS_PART_COUNT_SUB,d4
                lea     (obj_01).l,a1
                move.b  #CHICKEN_ANIM_START,(chicken_boss_anim_id).l
                jsr     find_free_obj_slot_ad4e(pc)
                bne.w   locret_24DE7A
                lea     (object_chicken_boss).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  #CHICKEN_BOSS_START_X,OBJ_X_OFFSET(a5)
                move.w  #CHICKEN_BOSS_START_Y,OBJ_Y_OFFSET(a5)
                movea.l a5,a2
                lea     (chicken_boss_pose_01).l,a0
                lea     (chicken_boss_part_anims).l,a1
                clr.w   d4
                move.b  (a0)+,d4
                subq.b  #BOSS_PART_COUNT_SUB,d4
                lea     (obj_01).l,a5
activity_start_chicken_boss_test_a5_mem:  ; CODE XREF: activity_start_chicken_boss+15E   j
                tst.b   (a5)
                beq.s   activity_start_chicken_boss_address_of_object_chicken_boss_part
                move.l  a1,-(sp)
                movea.l a5,a1
                jsr     free_obj_vram_a1(pc)
                movea.l (sp)+,a1
activity_start_chicken_boss_address_of_object_chicken_boss_part:  ; CODE XREF: activity_start_chicken_boss+F4   j
                lea     (object_chicken_boss_part).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                clr.w   d7
                move.b  (a0)+,d7
                add.w   OBJ_X_OFFSET(a2),d7
                subi.w  #CHICKEN_PART_INIT_BIAS,d7
                move.w  d7,OBJ_X_OFFSET(a5)
                clr.w   d7
                move.b  (a0)+,d7
                add.w   OBJ_Y_OFFSET(a2),d7
                subi.w  #CHICKEN_PART_INIT_BIAS,d7
                move.w  d7,OBJ_Y_OFFSET(a5)
                clr.w   d7
                move.b  (a0)+,d7
                beq.s   activity_start_chicken_boss_load_a0_mem_into_d7
                add.w   d7,d7
                add.w   d7,d7
                move.l  (a1,d7.w),OBJ_ANIM_PTR_OFFSET(a5)
activity_start_chicken_boss_load_a0_mem_into_d7:  ; CODE XREF: activity_start_chicken_boss+12E   j
                move.b  (a0)+,d7
                clr.b   OBJ_FLIP_X_OFFSET(a5)
                btst    #CHICKEN_PART_BIT_FLIP_X,d7
                beq.s   activity_start_chicken_boss_clear_hex35_a5_mem
                st      OBJ_FLIP_X_OFFSET(a5)
activity_start_chicken_boss_clear_hex35_a5_mem:  ; CODE XREF: activity_start_chicken_boss+144   j
                clr.b   OBJ_FLIP_Y_OFFSET(a5)
                btst    #CHICKEN_PART_BIT_FLIP_Y,d7
                beq.s   activity_start_chicken_boss_add_hex56_a5
                st      OBJ_FLIP_Y_OFFSET(a5)
activity_start_chicken_boss_add_hex56_a5:  ; CODE XREF: activity_start_chicken_boss+152   j
                adda.l  #OBJ_SLOT_SIZE,a5 ; 'V'
                dbf     d4,activity_start_chicken_boss_test_a5_mem
locret_24DE7A:                          ; CODE XREF: activity_start_chicken_boss+6   j
                                        ; activity_start_chicken_boss+BE   j
                rts
; End of function activity_start_chicken_boss
