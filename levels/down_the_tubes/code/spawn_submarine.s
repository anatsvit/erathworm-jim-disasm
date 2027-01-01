spawn_submarine:                             ; DATA XREF: ROM:00005514   o
                movem.l d0-d1/a5,-(sp)
                move.b  #RIDE_ID_SUBMARINE,d0 ; '@'
                jsr     find_obj_slot_by_id(pc)
                beq.w   spawn_submarine_restore_registers
                move.b  #SUB_TURBINE_START,(submarine_turbines_angle).l
                clr.b   (submarine_turbines_angle_prev).l
                move.w  #SUB_START_AIR_SEC,(submarine_air_seconds_left).l
                move.b  #SUBMARINE_AIR_TICK_PERIOD,(submarine_air_tick_timer).l ; 'A'
                lea     (obj_submarine).l,a6
                jsr     spawn_object(pc)
                bne.w   spawn_submarine_restore_registers_2
                clr.b   SUB_DAMAGE_STAGE_OFFSET(a5)
                move.l  a5,(submarine_obj_ptr).l
                move.l  a1,-(sp)
                movea.l a5,a1
                jsr     find_free_obj_slot_ad36(pc)  ; При отключении не рисует огонь, и нет звука стрельбы
                bne.w   spawn_submarine_pop_a1
                lea     (obj_submarine_air).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.l  a5,(submarine_air_left_ptr).l
                move.w  OBJ_X_OFFSET(a1),d7
                addi.w  #SUB_LEFT_X,d7
                move.w  d7,OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a1),d7
                addi.w  #SUB_PART_Y,d7
                move.w  d7,OBJ_Y_OFFSET(a5)
                jsr     find_free_obj_slot_ad36(pc)  ; При отключении не рисует огонь, и нет звука стрельбы
                bne.w   spawn_submarine_pop_a1
                lea     (obj_submarine_air).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.l  a5,(submarine_air_right_ptr).l
                move.w  OBJ_X_OFFSET(a1),d7
                addi.w  #SUB_RIGHT_X,d7 ; '*'
                move.w  d7,OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a1),d7
                addi.w  #SUB_PART_Y,d7
                move.w  d7,OBJ_Y_OFFSET(a5)
                st      OBJ_FLIP_X_OFFSET(a5)
                jsr     find_free_obj_slot_ad36(pc)  ; При отключении не рисует огонь, и нет звука стрельбы
                bne.w   spawn_submarine_pop_a1
                lea     (obj_submarine_turbine).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.l  a5,(submarine_turbine_left_ptr).l
                move.b  #OBJ_ID_SUB_TURBINE_LEFT,(a5)
                move.w  OBJ_X_OFFSET(a1),d7
                addi.w  #SUB_LEFT_X,d7
                move.w  d7,OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a1),d7
                addi.w  #SUB_PART_Y,d7
                move.w  d7,OBJ_Y_OFFSET(a5)
                jsr     find_free_obj_slot_ad36(pc)  ; При отключении не рисует огонь, и нет звука стрельбы
                bne.w   spawn_submarine_pop_a1
                lea     (obj_submarine_turbine).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.l  a5,(submarine_turbine_right_ptr).l
                move.b  #OBJ_ID_SUB_TURBINE_RIGHT,(a5)
                move.w  OBJ_X_OFFSET(a1),d7
                addi.w  #SUB_RIGHT_X,d7 ; '*'
                move.w  d7,OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a1),d7
                addi.w  #SUB_PART_Y,d7
                move.w  d7,OBJ_Y_OFFSET(a5)
                st      OBJ_FLIP_X_OFFSET(a5)
                bsr.w   submarine_update_turbines
                bsr.w   submarine_show_air
                movea.l (sp)+,a1
spawn_submarine_restore_registers:      ; CODE XREF: spawn_submarine+C   j
                movem.l (sp)+,d0-d1/a5
                rts
; ---------------------------------------------------------------------------
spawn_submarine_pop_a1:                 ; CODE XREF: spawn_submarine+4E   j
                                        ; spawn_submarine+7E   j ...
                movea.l (sp)+,a1
spawn_submarine_restore_registers_2:    ; CODE XREF: spawn_submarine+38   j
                movem.l (sp)+,d0-d1/a5
spawn_submarine_halt:                   ; CODE XREF: spawn_submarine:spawn_submarine_halt   j
                jmp     spawn_submarine_halt(pc)
; End of function spawn_submarine
