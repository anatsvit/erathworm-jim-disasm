activity_init_queen_butt_arena:         ; DATA XREF: ROM:00005830   o
                tst.b   (camera_disable_value).l
                bne.w   queen_butt_arena_init_return
                tst.b   (is_queen_butt_defeated).l
                bne.w   queen_butt_arena_init_return
                st      (camera_disable_value).l
                move.w  #CAM_TARGET_X_QUEEN,(camera_target_x).l
                move.w  #CAM_TARGET_Y_QUEEN,(camera_target_y).l
                move.w  #QUEEN_PLATFORM_START_Y,(queen_butt_platform_base_y).l
                move.w  #QUEEN_PLATFORM_SPAWN_DBF,d4
                move.w  #QUEEN_PLATFORM_START_X,d2
                move.w  #QUEEN_PLATFORM_START_Y,d3
                move.l  #queen_butt_platform_y_offsets,d1
queen_butt_platform_spawn_loop:                             ; CODE XREF: activity_init_queen_butt_arena+96   j
                bsr.w   find_free_obj_slot_ad36      ; При отключении не рисует огонь, и нет звука стрельбы
                bne.s   queen_butt_arena_init_return
                clr.b   QUEEN_HAZARD_COUNTER_OFFSET(a5)
                btst    #QUEEN_HAZARD_GROUP_BIT,d4
                bne.s   init_queen_butt_platform
                bsr.w   random_function
                andi.b  #QUEEN_HAZARD_DELAY_MASK,d7
                addq.b  #QUEEN_HAZARD_DELAY_BASE,d7
                move.b  d7,QUEEN_HAZARD_COUNTER_OFFSET(a5)
init_queen_butt_platform:                             ; CODE XREF: activity_init_queen_butt_arena+52   j
                lea     (object_queen_butt_platform).l,a6
                bsr.w   load_sprite_struct ; При отключении нет спрайтов и объектов на уровнях
                move.w  d2,OBJ_X_OFFSET(a5)
                move.w  d3,OBJ_Y_OFFSET(a5)
                move.w  #QUEEN_PLATFORM_SPEED_INIT,QUEEN_PLATFORM_SPEED_OFFSET(a5)
                move.l  d1,QUEEN_PLATFORM_WAVE_PTR_OFFSET(a5)
                addi.l  #QUEEN_PLATFORM_PHASE_STEP,d1
                cmpi.l  #QUEEN_PLATFORM_PHASE_END_EXCL,d1
                bcs.s   queen_butt_platform_spawn_next
                subi.l  #QUEEN_PLATFORM_PHASE_WRAP,d1
queen_butt_platform_spawn_next:                             ; CODE XREF: activity_init_queen_butt_arena+8A   j
                addi.w  #QUEEN_PLATFORM_SPACING,d2 ; ','
                dbf     d4,queen_butt_platform_spawn_loop
queen_butt_arena_init_return:                          ; CODE XREF: activity_init_queen_butt_arena+6   j
                                        ; activity_init_queen_butt_arena+10   j ...
                rts
; End of function activity_init_queen_butt_arena
