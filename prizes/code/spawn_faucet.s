spawn_valve_gifter:                             ; DATA XREF: ROM:00005350   o
                lea     (object_prize_faucet).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad06(pc)
                bne.s   spawn_prize_faucet_return
                addi.w  #FAUCET_SPAWN_X,OBJ_X_OFFSET(a5)
                addi.w  #FAUCET_SPAWN_Y,OBJ_Y_OFFSET(a5)
spawn_prize_faucet_return:                          ; CODE XREF: spawn_valve_gifter+A   j
                rts
; End of function spawn_valve_gifter
