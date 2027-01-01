try_drop_intestinal_boss_ammo:                             ; CODE XREF: update_intestinal_boss_ammo   p
                movem.w d0-d1,-(sp)
                cmpi.w  #AMMO_DROP_BUFFER_LIMIT,(ammo_adding_buffer).l
                bcc.s   try_drop_intestinal_boss_ammo_restore_registers
                cmpi.l  #AMMO_DROP_THRESHOLD_ASCII,(bullets_count).l
                bcc.s   try_drop_intestinal_boss_ammo_restore_registers
                move.b  #OBJ_ID_GUN,d0 ; 'S'
                jsr     (find_obj_slot_by_id).l
                beq.s   try_drop_intestinal_boss_ammo_restore_registers
                jsr     (find_free_obj_slot_ad06).l
                bne.s   try_drop_intestinal_boss_ammo_restore_registers
                lea     (object_gun).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.l  #prize_landing_script,OBJ_MOVE_PTR_OFFSET(a5)
                move.b  #OBJ_GROUND_STOP_MASK,OBJ_FLAGS_OFFSET(a5)
                move.w  OBJ_X_OFFSET(a1),d7
                move.w  d7,OBJ_X_OFFSET(a5)
                move.w  (camera_y).l,d7
                addi.w  #INTESTINAL_AMMO_DROP_Y,d7
                move.w  d7,OBJ_Y_OFFSET(a5)
try_drop_intestinal_boss_ammo_restore_registers:  ; CODE XREF: try_drop_intestinal_boss_ammo+C   j
                                        ; try_drop_intestinal_boss_ammo+18   j ...
                movem.w (sp)+,d0-d1
                rts
; End of function try_drop_intestinal_boss_ammo
