activity_disable_submarine_collision:   ; DATA XREF: ROM:000056C0   o
                clr.b   (timer_whip_blocking).l
                move.b  #SUB_EXIT_FIRE_FLAG,(is_jim_fire).l
                movea.l (submarine_obj_ptr).l,a5
                cmpi.b  #RIDE_ID_SUBMARINE,(a5) ; '@'
                bne.s   locret_24E85A
                move.b  #OBJ_ID_GENERIC,(a5)
locret_24E85A:                          ; CODE XREF: activity_disable_submarine_collision+18   j
                rts
; End of function activity_disable_submarine_collision
