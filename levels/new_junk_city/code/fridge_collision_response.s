collision_with_diamond_load_jim_x_into_d7:  ; CODE XREF: collision_with_diamond+348   j
                                        ; collision_with_diamond+34A   j
                move.w  (jim_x).l,d7
                cmp.w   OBJ_X_OFFSET(a1),d7
                bcs.s   collision_with_diamond_set_is_wall_right
                st      (is_wall_left).l
                rts
; ---------------------------------------------------------------------------
collision_with_diamond_set_is_wall_right:  ; CODE XREF: collision_with_diamond+330   j
                st      (is_wall_right).l
                rts
; ---------------------------------------------------------------------------
collision_with_diamond_test_jim_y_speed:  ; CODE XREF: collision_with_diamond+314   j
                tst.w   (jim_y_speed).l
                bmi.s   collision_with_diamond_load_jim_x_into_d7
                beq.s   collision_with_diamond_load_jim_x_into_d7
                rts
; ---------------------------------------------------------------------------
collision_with_diamond_set_is_wall_up:  ; CODE XREF: collision_with_diamond+324   j
                st      (is_wall_up).l
                cmpi.b  #COW_SCENE_CAMERA_LOCK,(cow_scene_state).l
                bne.s   locret_253A84
                tst.b   OBJ_HEALTH_OFFSET(a1)
                bne.s   collision_with_diamond_sub_1_1_a1_mem
                move.w  #FRIDGE_HIT_SPEED_Y,OBJ_SPEED_Y_OFFSET(a1)
                bset    #OBJ_FLAG_BIT_GRAVITY,OBJ_FLAGS_OFFSET(a1)
                move.b  #COW_SCENE_FRIDGE_RELEASE,(cow_scene_state).l
                bra.s   locret_253A84
; ---------------------------------------------------------------------------
collision_with_diamond_sub_1_1_a1_mem:  ; CODE XREF: collision_with_diamond+362   j
                subq.b  #FRIDGE_HIT_COUNT_STEP,OBJ_HEALTH_OFFSET(a1)
locret_253A84:                          ; CODE XREF: collision_with_diamond+302   j
                                        ; collision_with_diamond+35C   j ...
                rts
