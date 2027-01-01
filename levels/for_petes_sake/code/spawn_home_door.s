spawn_petes_home_door:                             ; DATA XREF: ROM:00005540   o
                lea     (object_petes_home_door).l,a6
                jsr     spawn_object(pc)
                bne.s   locret_25054E
                addq.w  #PETE_DOOR_OFFSET_X,OBJ_X_OFFSET(a5)
                addq.w  #PETE_DOOR_OFFSET_Y,OBJ_Y_OFFSET(a5)
locret_25054E:                          ; CODE XREF: spawn_petes_home_door+A   j
                rts
; End of function spawn_petes_home_door
