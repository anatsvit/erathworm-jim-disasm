dog_try_stop_run:                             ; DATA XREF: ROM:object_dog   o
                tst.l   OBJ_MOVE_PTR_OFFSET(a1)
                beq.s   locret_25221E
                cmpi.b  #DOG_STOP_WHEN_FLIPPED,OBJ_ACTIVITY_OFFSET(a1)
                beq.s   dog_try_stop_run_test_9_a1_mem
                cmpi.b  #DOG_STOP_WHEN_UNFLIPPED,OBJ_ACTIVITY_OFFSET(a1)
                bne.s   locret_25221E
                tst.b   OBJ_FLIP_X_OFFSET(a1)
                bne.s   locret_25221E
dog_try_stop_run_clear_hexa_a1_mem:     ; CODE XREF: dog_try_stop_run+32   j
                clr.l   OBJ_MOVE_PTR_OFFSET(a1)
                move.l  #anim_dog,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                rts
; ---------------------------------------------------------------------------
dog_try_stop_run_test_9_a1_mem:         ; CODE XREF: dog_try_stop_run+C   j
                tst.b   OBJ_FLIP_X_OFFSET(a1)
                bne.s   dog_try_stop_run_clear_hexa_a1_mem
locret_25221E:                          ; CODE XREF: dog_try_stop_run+4   j
                                        ; dog_try_stop_run+14   j ...
                rts
; End of function dog_try_stop_run


dog_try_start_run:                           ; DATA XREF: ROM:001B3632   o
                                        ; ROM:001B3660   o ...
                tst.l   OBJ_MOVE_PTR_OFFSET(a1)
                bne.s   locret_25225C
                cmpi.b  #DOG_STOP_WHEN_FLIPPED,OBJ_ACTIVITY_OFFSET(a1)
                beq.s   dog_try_start_run_test_9_a1_mem_2
                cmpi.b  #DOG_STOP_WHEN_UNFLIPPED,OBJ_ACTIVITY_OFFSET(a1)
                beq.s   dog_try_start_run_test_9_a1_mem
dog_try_start_run_address_of_anim_dog_run:  ; CODE XREF: dog_try_start_run+32   j
                                        ; dog_try_start_run+3A   j
                lea     (anim_dog_run).l,a2
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                move.l  #dog_run_accelerate,OBJ_MOVE_PTR_OFFSET(a1)
                clr.b   OBJ_MOVE_DELAY_OFFSET(a1)
                rts
; ---------------------------------------------------------------------------
dog_try_start_run_test_9_a1_mem:        ; CODE XREF: dog_try_start_run+14   j
                tst.b   OBJ_FLIP_X_OFFSET(a1)
                bne.s   dog_try_start_run_address_of_anim_dog_run
                rts
; ---------------------------------------------------------------------------
dog_try_start_run_test_9_a1_mem_2:      ; CODE XREF: dog_try_start_run+C   j
                tst.b   OBJ_FLIP_X_OFFSET(a1)
                beq.s   dog_try_start_run_address_of_anim_dog_run
locret_25225C:                          ; CODE XREF: dog_try_start_run+4   j
                rts
; End of function dog_try_start_run
