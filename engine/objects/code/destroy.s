destroy_all_objects:                             ; CODE XREF: handle_level_end+72   p
                                        ; restore_respawn_point+7E   p ...
                lea     (jim_obj_id).l,a1
                move.w  #OBJ_ALL_DBF,d4 ; '%'
                bra.s   destroy_objects_except_jim_test_a1_mem
; End of function destroy_all_objects


destroy_objects_except_jim:                             ; CODE XREF: game_main+114   p
                                        ; handle_jim_death_and_respawn+7C   p ...
                lea     (obj_01).l,a1
                move.w  #OBJ_OTHERS_DBF,d4 ; '$'
destroy_objects_except_jim_test_a1_mem:  ; CODE XREF: destroy_all_objects+A   j
                                        ; destroy_objects_except_jim+38   j ...
                tst.b   (a1)
                beq.s   destroy_objects_except_jim_add_hex56_a1
                clr.b   (a1)
                bsr.w   free_obj_vram_a1
                btst    #OBJ_FLAG_BIT_RESTORE_SPAWNER,OBJ_FLAGS_OFFSET(a1)
                beq.s   destroy_objects_except_jim_add_hex56_a1
                move.b  OBJ_SPAWNER_ID_OFFSET(a1),d1
                beq.s   destroy_objects_except_jim_add_hex56_a1
                lea     (block_spawner_ids).l,a3
                move.w  OBJ_SPAWNER_INDEX_OFFSET(a1),d0
                move.b  OBJ_SPAWNER_ID_OFFSET(a1),d1
                move.b  d1,(a3,d0.w)
destroy_objects_except_jim_add_hex56_a1:  ; CODE XREF: destroy_objects_except_jim+C   j
                                        ; destroy_objects_except_jim+1A   j ...
                adda.w  #OBJ_SLOT_SIZE,a1 ; 'V'
                dbf     d4,destroy_objects_except_jim_test_a1_mem
                rts
; End of function destroy_objects_except_jim
