spawn_fan:                             ; DATA XREF: ROM:000053D4   o
                                        ; ROM:000053E0   o ...
                lea     (object_fan).l,a6
                jsr     spawn_object(pc)
                bne.s   locret_250B5A
                addi.w  #LAB_FAN_SPAWN_Y,OBJ_Y_OFFSET(a5)
locret_250B5A:                          ; CODE XREF: spawn_fan+A   j
                rts
; End of function spawn_fan
