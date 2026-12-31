update_asteroid_shard:                             ; DATA XREF: ROM:object_asteroid_shard   o
                movem.l d0-d7/a0-a6,-(sp)
                clr.w   d0
                move.b  (andy_flight_speed).l,d0
                addq.w  #8,d0
                add.w   d0,$52(a1)
                move.w  $18(a1),d0
                add.w   d0,$50(a1)
                jsr     project_tunnel_obj(pc)
                move.w  $52(a1),d0
                cmpi.w  #$6A0,d0
                bcs.s   update_asteroid_shard_restore_registers
                clr.b   (a1)
                jsr     (free_obj_vram_a1).l
update_asteroid_shard_restore_registers:  ; CODE XREF: update_asteroid_shard+26   j
                movem.l (sp)+,d0-d7/a0-a6
                rts
; End of function update_asteroid_shard
