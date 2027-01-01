update_andy_collision_explosion:                             ; DATA XREF: ROM:object_collision_explosion   o
                movem.l d0-d7/a0-a6,-(sp)
                clr.w   d0
                move.b  (andy_flight_speed).l,d0
                add.w   d0,OBJ_TUNNEL_DIST_OFFSET(a1)
                jsr     (project_tunnel_obj).l
                move.w  OBJ_TUNNEL_DIST_OFFSET(a1),d0
                cmpi.w  #TUNNEL_HIDE_DIST,d0
                bcs.s   update_andy_collision_explosion_restore_registers
                clr.b   (a1)
                jsr     (free_obj_vram_a1).l
update_andy_collision_explosion_restore_registers:  ; CODE XREF: update_andy_collision_explosion+1E   j
                movem.l (sp)+,d0-d7/a0-a6
                rts
; End of function update_andy_collision_explosion
