andy_spawn_bubble:                             ; CODE XREF: andy_parse_map_row+26   p
                tst.w   (obj_01_tunnel_dist).l
                bpl.s   andy_spawn_bubble_call_find_free_obj_slot_ad66
                move.w  d7,-(sp)
                jsr     random_function(pc)
                move.w  d7,d0
                move.w  (sp)+,d7
                andi.w  #ANDY_BUBBLE_CHANCE_MASK,d0
                bne.s   locret_24FCCC
andy_spawn_bubble_call_find_free_obj_slot_ad66:  ; CODE XREF: andy_spawn_bubble+6   j
                jsr     find_free_obj_slot_ad66(pc)
                bne.s   locret_24FCCC
                lea     (object_andy_bubble).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  d1,OBJ_TUNNEL_ANGLE_OFFSET(a5)
                clr.w   OBJ_TUNNEL_DIST_OFFSET(a5)
locret_24FCCC:                          ; CODE XREF: andy_spawn_bubble+16   j
                                        ; andy_spawn_bubble+1C   j
                rts
; End of function andy_spawn_bubble


andy_spawn_asteroid:                             ; CODE XREF: andy_parse_map_row+18   p
                jsr     find_free_obj_slot_ad66(pc)
                bne.s   locret_24FCE2
                lea     (object_andy_asteroid).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  d1,OBJ_TUNNEL_ANGLE_OFFSET(a5)
locret_24FCE2:                          ; CODE XREF: andy_spawn_asteroid+4   j
                rts
; End of function andy_spawn_asteroid


andy_spawn_super_bubble:                             ; CODE XREF: andy_parse_map_row+50   p
                jsr     find_free_obj_slot_ad66(pc)
                bne.s   locret_24FCF8
                lea     (object_andy_super_bubble).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  d1,OBJ_TUNNEL_ANGLE_OFFSET(a5)
locret_24FCF8:                          ; CODE XREF: andy_spawn_super_bubble+4   j
                rts
; End of function andy_spawn_super_bubble


andy_spawn_speed_bubble:                             ; CODE XREF: andy_parse_map_row+42   p
                tst.w   (obj_01_tunnel_dist).l
                bpl.s   andy_spawn_speed_bubble_call_find_free_obj_slot_ad66
                move.w  d7,-(sp)
                jsr     random_function(pc)
                move.w  d7,d0
                move.w  (sp)+,d7
                andi.w  #ANDY_SPEED_BUBBLE_CHANCE_MASK,d0
                bne.s   locret_24FD26
andy_spawn_speed_bubble_call_find_free_obj_slot_ad66:  ; CODE XREF: andy_spawn_speed_bubble+6   j
                jsr     find_free_obj_slot_ad66(pc)
                bne.s   locret_24FD26
                lea     (object_andy_speed_bubble).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  d1,OBJ_TUNNEL_ANGLE_OFFSET(a5)
locret_24FD26:                          ; CODE XREF: andy_spawn_speed_bubble+16   j
                                        ; andy_spawn_speed_bubble+1C   j
                rts
; End of function andy_spawn_speed_bubble
