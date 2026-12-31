activity_init_queen_butt_arena:         ; DATA XREF: ROM:00005830   o
                tst.b   (camera_disable_value).l
                bne.w   queen_butt_arena_init_return
                tst.b   (is_queen_butt_defeated).l
                bne.w   queen_butt_arena_init_return
                st      (camera_disable_value).l
                move.w  #$1729,(camera_target_x).l
                move.w  #$172,(camera_target_y).l
                move.w  #$338,(queen_butt_platform_base_y).l
                move.w  #7,d4
                move.w  #$1744,d2
                move.w  #$338,d3
                move.l  #queen_butt_platform_y_offsets,d1
queen_butt_platform_spawn_loop:                             ; CODE XREF: activity_init_queen_butt_arena+96   j
                bsr.w   find_free_obj_slot_ad36      ; При отключении не рисует огонь, и нет звука стрельбы
                bne.s   queen_butt_arena_init_return
                clr.b   $55(a5)
                btst    #1,d4
                bne.s   init_queen_butt_platform
                bsr.w   random_function
                andi.b  #7,d7
                addq.b  #3,d7
                move.b  d7,$55(a5)
init_queen_butt_platform:                             ; CODE XREF: activity_init_queen_butt_arena+52   j
                lea     (object_queen_butt_platform).l,a6
                bsr.w   load_sprite_struct ; При отключении нет спрайтов и объектов на уровнях
                move.w  d2,OBJ_X_OFFSET(a5)
                move.w  d3,OBJ_Y_OFFSET(a5)
                move.w  #$FE00,$50(a5)
                move.l  d1,$48(a5)
                addi.l  #$1C,d1
                cmpi.l  #$C900,d1
                bcs.s   queen_butt_platform_spawn_next
                subi.l  #$E4,d1
queen_butt_platform_spawn_next:                             ; CODE XREF: activity_init_queen_butt_arena+8A   j
                addi.w  #$2C,d2 ; ','
                dbf     d4,queen_butt_platform_spawn_loop
queen_butt_arena_init_return:                          ; CODE XREF: activity_init_queen_butt_arena+6   j
                                        ; activity_init_queen_butt_arena+10   j ...
                rts
; End of function activity_init_queen_butt_arena
