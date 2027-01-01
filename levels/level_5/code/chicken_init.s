lvl5_chi_level_init:                             ; DATA XREF: ROM:0025BEAC   o
                st      (is_chicken_boss_fight).l
                st      (is_jim_on_rocket).l
                move.w  #SHOT_ANGLE_HORIZONTAL,(shot_angle_current).l
                move.w  #SHOT_ANGLE_HORIZONTAL,(shot_angle_target).l
                move.l  #bomb_flight_loop,(jim_move_script_ptr).l
                move.b  #PAL2_CHICKEN,(palette2_index).l
                lea     (obj_01).l,a1
                move.w  #OBJ_DISPATCH_DBF,d4
                jsr     destroy_objects_except_jim_test_a1_mem(pc)
                move.b  #CHICKEN_ANIM_FLY,(chicken_boss_anim_id).l
                lea     (object_chicken_boss_flying).l,a6
                lea     (obj_pool_ad4e).l,a5
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  #CHICKEN_FLY_START_X,OBJ_X_OFFSET(a5)
                move.w  #CHICKEN_FLY_START_Y,OBJ_Y_OFFSET(a5)
                movea.w a5,a2
                lea     (chicken_boss_pose_01).l,a0
                lea     (chicken_boss_part_anims).l,a1
                clr.w   d4
                move.b  (a0)+,d4
                subq.b  #BOSS_PART_COUNT_SUB,d4
                lea     (obj_01).l,a5
lvl5_chi_level_init_address_of_object_chicken_boss_part:  ; CODE XREF: lvl5_chi_level_init+D8   j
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
                beq.s   lvl5_chi_level_init_load_a0_mem_into_d7
                add.w   d7,d7
                add.w   d7,d7
                move.l  (a1,d7.w),OBJ_ANIM_PTR_OFFSET(a5)
lvl5_chi_level_init_load_a0_mem_into_d7:  ; CODE XREF: lvl5_chi_level_init+A8   j
                move.b  (a0)+,d7
                clr.b   OBJ_FLIP_X_OFFSET(a5)
                btst    #CHICKEN_PART_BIT_FLIP_X,d7
                beq.s   lvl5_chi_level_init_clear_hex35_a5_mem
                st      OBJ_FLIP_X_OFFSET(a5)
lvl5_chi_level_init_clear_hex35_a5_mem:  ; CODE XREF: lvl5_chi_level_init+BE   j
                clr.b   OBJ_FLIP_Y_OFFSET(a5)
                btst    #CHICKEN_PART_BIT_FLIP_Y,d7
                beq.s   lvl5_chi_level_init_add_hex56_a5
                st      OBJ_FLIP_Y_OFFSET(a5)
lvl5_chi_level_init_add_hex56_a5:       ; CODE XREF: lvl5_chi_level_init+CC   j
                adda.l  #OBJ_SLOT_SIZE,a5 ; 'V'
                dbf     d4,lvl5_chi_level_init_address_of_object_chicken_boss_part
                rts
; End of function lvl5_chi_level_init
