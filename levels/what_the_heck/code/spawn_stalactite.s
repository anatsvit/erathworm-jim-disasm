spawn_stalactite:                           ; DATA XREF: ROM:001B39EE   o
                                        ; ROM:001B3A08   o ...
                jsr     (find_free_obj_slot_ad06).l
                bne.w   locret_258FE0
                lea     (object_stalactite).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                tst.b   (stalactite_rain_pattern).l
                beq.w   spawn_stalactite_test_stalactite_spawn_index
                cmpi.b  #STALACTITE_PATTERN_RIGHT,(stalactite_rain_pattern).l
                beq.w   spawn_stalactite_test_stalactite_spawn_index_2
                move.b  #STALACTITE_ALTERNATE_STEP_X,(stalactite_spawn_step_x).l
                tst.b   (stalactite_spawn_index).l
                beq.w   spawn_stalactite_clear_stalactite_spawn_vel_y
                cmpi.b  #STALACTITE_REVERSE_INDEX,(stalactite_spawn_index).l
                bcs.w   spawn_stalactite_clear_d7
                beq.w   spawn_stalactite_clear_stalactite_spawn_vel_y_2
                cmpi.b  #STALACTITE_RESET_INDEX,(stalactite_spawn_index).l
                bcs.w   spawn_stalactite_clear_d7_2
                move.b  #STALACTITE_BEFORE_FIRST,(stalactite_spawn_index).l
                bra.w   spawn_stalactite_clear_d7_2
; ---------------------------------------------------------------------------
spawn_stalactite_clear_stalactite_spawn_vel_y:  ; CODE XREF: spawn_stalactite+3A   j
                clr.w   (stalactite_spawn_vel_y).l
                bra.w   spawn_stalactite_set_d7_to_hex140
; ---------------------------------------------------------------------------
spawn_stalactite_clear_stalactite_spawn_vel_y_2:  ; CODE XREF: spawn_stalactite+4A   j
                clr.w   (stalactite_spawn_vel_y).l
                bra.w   spawn_stalactite_load_camera_x_into_d7
; ---------------------------------------------------------------------------
spawn_stalactite_test_stalactite_spawn_index:  ; CODE XREF: spawn_stalactite+1C   j
                tst.b   (stalactite_spawn_index).l
                bne.w   spawn_stalactite_clear_d7
                move.b  #STALACTITE_SINGLE_STEP_X,(stalactite_spawn_step_x).l
                move.w  #STALACTITE_FIRST_SPEED_Y,(stalactite_spawn_vel_y).l
spawn_stalactite_set_d7_to_hex140:      ; CODE XREF: spawn_stalactite+6C   j
                move.w  #STALACTITE_RIGHT_BASE_X,d7
                add.w   (camera_x).l,d7
                move.w  d7,(stalactite_spawn_x).l
spawn_stalactite_clear_d7:              ; CODE XREF: spawn_stalactite+46   j
                                        ; spawn_stalactite+80   j
                clr.w   d7
                move.b  (stalactite_spawn_step_x).l,d7
                sub.w   d7,(stalactite_spawn_x).l
                move.w  (stalactite_spawn_x).l,OBJ_X_OFFSET(a5)
                bra.w   spawn_stalactite_write_4_a5_mem
; ---------------------------------------------------------------------------
spawn_stalactite_test_stalactite_spawn_index_2:  ; CODE XREF: spawn_stalactite+28   j
                tst.b   (stalactite_spawn_index).l
                bne.w   spawn_stalactite_clear_d7_2
                move.b  #STALACTITE_SINGLE_STEP_X,(stalactite_spawn_step_x).l
                move.w  #STALACTITE_FIRST_SPEED_Y,(stalactite_spawn_vel_y).l
spawn_stalactite_load_camera_x_into_d7:  ; CODE XREF: spawn_stalactite+76   j
                move.w  (camera_x).l,d7
                subi.w  #STALACTITE_LEFT_MARGIN,d7
                move.w  d7,(stalactite_spawn_x).l
spawn_stalactite_clear_d7_2:            ; CODE XREF: spawn_stalactite+56   j
                                        ; spawn_stalactite+62   j ...
                clr.w   d7
                move.b  (stalactite_spawn_step_x).l,d7
                add.w   d7,(stalactite_spawn_x).l
                move.w  (stalactite_spawn_x).l,OBJ_X_OFFSET(a5)
                bra.w   *+M68K_BRANCH_W_BYTES
; ---------------------------------------------------------------------------
spawn_stalactite_write_4_a5_mem:        ; CODE XREF: spawn_stalactite+BA   j
                                        ; spawn_stalactite+FE   j
                move.w  (camera_y).l,OBJ_Y_OFFSET(a5)
                addi.w  #STALACTITE_SPAWN_OFFSET_Y,OBJ_Y_OFFSET(a5)
                move.w  (stalactite_spawn_vel_y).l,OBJ_SPEED_Y_OFFSET(a5)
                addi.w  #STALACTITE_SPEED_Y_STEP,(stalactite_spawn_vel_y).l
                addq.b  #STALACTITE_INDEX_STEP,(stalactite_spawn_index).l
                move.b  #STALACTITE_RAIN_DELAY,(stalactite_rain_cooldown).l
locret_258FE0:                          ; CODE XREF: spawn_stalactite+6   j
                rts
; End of function spawn_stalactite
