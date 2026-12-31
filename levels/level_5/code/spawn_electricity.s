spawn_sphere_electro:                             ; DATA XREF: ROM:000053B0   o
                lea     (object_sphere_electro).l,a6
                jsr     spawn_object(pc)
                bne.s   locret_2511AA
                addq.w  #3,2(a5)
                addi.w  #$23,4(a5) ; '#'
locret_2511AA:                          ; CODE XREF: spawn_sphere_electro+A   j
                rts
; End of function spawn_sphere_electro


spawn_electro_up_down:                             ; DATA XREF: ROM:000053B4   o
                lea     (object_electro_up_down).l,a6
                jsr     spawn_object(pc)
                bne.s   locret_2511D0
                addq.w  #3,2(a5)
                subi.w  #$23,4(a5) ; '#'
                cmpi.b  #$60,(jim_ride_obj_id).l ; '`'
                bne.s   locret_2511D0
                move.b  #$86,(a5)
locret_2511D0:                          ; CODE XREF: spawn_electro_up_down+A   j
                                        ; spawn_electro_up_down+1E   j
                rts
; End of function spawn_electro_up_down
