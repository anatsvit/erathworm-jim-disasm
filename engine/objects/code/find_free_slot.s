find_free_obj_slot_ad06:                             ; CODE XREF: andy_control_rocket+4C   p
                                        ; scmd_0B_spawn_obj:scmd_0b_spawn_obj_call_find_free_obj_slot_ad06   p ...
                lea     (obj_pool_ad06).l,a5
                move.w  #OBJ_FREE_SCAN_22_DBF,d0
find_free_obj_slot_ad06_loop_test_a5_mem:  ; CODE XREF: find_free_obj_slot_ad06+12   j
                                        ; spawn_ufo+C   p
                                        ; DATA XREF: ...
                tst.b   (a5)
                beq.s   locret_24AD1C
                adda.w  #OBJ_SLOT_SIZE,a5 ; 'V'
                dbf     d0,find_free_obj_slot_ad06_loop_test_a5_mem
locret_24AD1C:                          ; CODE XREF: find_free_obj_slot_ad06+C   j
                rts
; End of function find_free_obj_slot_ad06


find_free_obj_slot_ad1e:                             ; CODE XREF: spawn_air_refiller_99_sec:spawn_air_refiller_main   p
                                        ; spawn_plant+2   p ...
                lea     (obj_pool_ad1e).l,a5
                move.w  #OBJ_AD1E_FREE_DBF,d0
find_free_obj_slot_ad1e_loop_test_a5_mem:  ; CODE XREF: find_free_obj_slot_ad1e+12   j
                tst.b   (a5)
                beq.s   locret_24AD34
                adda.w  #OBJ_SLOT_SIZE,a5 ; 'V'
                dbf     d0,find_free_obj_slot_ad1e_loop_test_a5_mem
locret_24AD34:                          ; CODE XREF: find_free_obj_slot_ad1e+C   j
                rts
; End of function find_free_obj_slot_ad1e


; При отключении не рисует огонь, и нет звука стрельбы
find_free_obj_slot_ad36:                             ; CODE XREF: jim_fire+25A   p
                                        ; scmd_0B_spawn_obj:scmd_0b_spawn_obj_call_find_free_obj_slot_ad36   p ...
                lea     (obj_01).l,a5
                move.w  #OBJ_DISPATCH_DBF,d0
find_free_obj_slot_ad36_loop_test_a5_mem:  ; CODE XREF: find_free_obj_slot_ad36+12   j
                tst.b   (a5)
                beq.s   locret_24AD4C
                adda.w  #OBJ_SLOT_SIZE,a5 ; 'V'
                dbf     d0,find_free_obj_slot_ad36_loop_test_a5_mem
locret_24AD4C:                          ; CODE XREF: find_free_obj_slot_ad36+C   j
                rts
; End of function find_free_obj_slot_ad36


find_free_obj_slot_ad4e:                             ; CODE XREF: spawn_object   p
                                        ; activity_start_chicken_boss+BA   p ...
                lea     (obj_pool_ad4e).l,a5
                move.w  #OBJ_DISPATCH_DBF,d0
find_free_obj_slot_ad4e_loop_test_a5_mem:  ; CODE XREF: find_free_obj_slot_ad4e+12   j
                tst.b   (a5)
                beq.s   locret_24AD64
                suba.w  #OBJ_SLOT_SIZE,a5 ; 'V'
                dbf     d0,find_free_obj_slot_ad4e_loop_test_a5_mem
locret_24AD64:                          ; CODE XREF: find_free_obj_slot_ad4e+C   j
                rts
; End of function find_free_obj_slot_ad4e


find_free_obj_slot_ad66:                             ; CODE XREF: scmd_0B_spawn_obj:scmd_0b_spawn_obj_call_find_free_obj_slot_ad66   p
                                        ; spawn_object:spawn_object_call_find_free_obj_slot_ad66   p ...
                lea     (obj_pool_ad66).l,a5
                move.w  #OBJ_FREE_SCAN_22_DBF,d0
find_free_obj_slot_ad66_loop_test_a5_mem:  ; CODE XREF: find_free_obj_slot_ad66+12   j
                tst.b   (a5)
                beq.s   locret_24AD7C
                suba.w  #OBJ_SLOT_SIZE,a5 ; 'V'
                dbf     d0,find_free_obj_slot_ad66_loop_test_a5_mem
locret_24AD7C:                          ; CODE XREF: find_free_obj_slot_ad66+C   j
                rts
; End of function find_free_obj_slot_ad66


find_free_obj_slot_ad7e:
                lea     (obj_01).l,a5
                move.w  #OBJ_OTHERS_DBF,d0 ; '$'
find_free_obj_slot_ad7e_loop_test_a5_mem:  ; CODE XREF: find_free_obj_slot_ad7e+12   j
                tst.b   (a5)
                beq.s   locret_24AD94
                adda.w  #OBJ_SLOT_SIZE,a5 ; 'V'
                dbf     d0,find_free_obj_slot_ad7e_loop_test_a5_mem
locret_24AD94:                          ; CODE XREF: find_free_obj_slot_ad7e+C   j
                rts
; End of function find_free_obj_slot_ad7e


find_free_obj_slot_ad96:                             ; CODE XREF: scmd_0B_spawn_obj:scmd_0b_spawn_obj_call_find_free_obj_slot_ad96   p
                lea     (obj_pool_ad96).l,a5
                move.w  #OBJ_AD96_FREE_DBF,d0
find_free_obj_slot_ad96_loop_test_a5_mem:  ; CODE XREF: find_free_obj_slot_ad96+12   j
                tst.b   (a5)
                beq.s   locret_24ADAC
                adda.w  #OBJ_SLOT_SIZE,a5 ; 'V'
                dbf     d0,find_free_obj_slot_ad96_loop_test_a5_mem
locret_24ADAC:                          ; CODE XREF: find_free_obj_slot_ad96+C   j
                rts
; End of function find_free_obj_slot_ad96
