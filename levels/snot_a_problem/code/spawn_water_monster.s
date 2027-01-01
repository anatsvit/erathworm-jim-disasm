spawn_water_monster:                             ; DATA XREF: ROM:000052BC   o
                lea     (object_water_monster).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad06(pc)
                bne.s   spawn_water_monster_return
                move.b  (selectedLevelOption).l,d0
                cmpi.b  #LEVEL_ID_SNOT_1,d0
                bne.s   water_monster_check_spawn_mode_6
                move.l  #anim_water_monster_chase_loop,OBJ_ANIM_PTR_OFFSET(a5)
                bra.s   spawn_water_monster_return
; ---------------------------------------------------------------------------
water_monster_check_spawn_mode_6:                             ; CODE XREF: spawn_water_monster+16   j
                cmpi.b  #LEVEL_ID_SNOT_3,d0
                bne.s   spawn_water_monster_return
                move.w  #WATER_MONSTER_X_RANGE,d7
                jsr     random_in_range(pc)
                addi.w  #WATER_MONSTER_X_BASE,d7
                move.w  d7,OBJ_X_OFFSET(a5)
spawn_water_monster_return:                          ; CODE XREF: spawn_water_monster+A   j
                                        ; spawn_water_monster+20   j ...
                rts
; End of function spawn_water_monster
