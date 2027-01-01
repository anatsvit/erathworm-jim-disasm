update_andy_super_bubble:                             ; DATA XREF: ROM:object_andy_super_bubble   o
                movem.l d0-d7/a0-a6,-(sp)
                clr.w   d0
                move.b  (andy_flight_speed).l,d0
                add.w   d0,OBJ_TUNNEL_DIST_OFFSET(a1)
                jsr     (project_tunnel_obj).l
                lea     (andy_super_bubble_scale_anims).w,a0
                jsr     (set_scale_anim_by_dist).l
                move.w  OBJ_TUNNEL_DIST_OFFSET(a1),d0
                cmpi.w  #TUNNEL_HIDE_DIST,d0
                bcs.s   update_andy_super_bubble_restore_registers
                clr.b   (a1)
                jsr     free_obj_vram_a1(pc)
update_andy_super_bubble_restore_registers:  ; CODE XREF: update_andy_super_bubble+28   j
                movem.l (sp)+,d0-d7/a0-a6
                rts
; End of function update_andy_super_bubble


update_andy_speed_bubble:                             ; DATA XREF: ROM:object_andy_speed_bubble   o
                movem.l d0-d7/a0-a6,-(sp)
                clr.w   d0
                move.b  (andy_flight_speed).l,d0
                add.w   d0,OBJ_TUNNEL_DIST_OFFSET(a1)
                jsr     (project_tunnel_obj).l
                lea     (andy_speed_bubble_scale_anims).w,a0
                jsr     (set_scale_anim_by_dist).l
                move.w  OBJ_TUNNEL_DIST_OFFSET(a1),d0
                cmpi.w  #TUNNEL_HIDE_DIST,d0
                bcs.s   update_andy_speed_bubble_restore_registers
                clr.b   (a1)
                jsr     free_obj_vram_a1(pc)
update_andy_speed_bubble_restore_registers:  ; CODE XREF: update_andy_speed_bubble+28   j
                movem.l (sp)+,d0-d7/a0-a6
                rts
; End of function update_andy_speed_bubble
