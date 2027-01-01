update_andy_asteroid:                             ; DATA XREF: ROM:object_andy_asteroid   o
                movem.l d0-d7/a0-a6,-(sp)
                clr.w   d0
                move.b  (andy_flight_speed).l,d0
                add.w   d0,OBJ_TUNNEL_DIST_OFFSET(a1)
                jsr     (project_tunnel_obj).l
                lea     (andy_asteroid_scale_anims).w,a0
                jsr     set_scale_anim_by_dist(pc)
                move.w  OBJ_TUNNEL_DIST_OFFSET(a1),d0
                cmpi.w  #TUNNEL_HIDE_DIST,d0
                bcs.s   update_andy_asteroid_restore_registers
                clr.b   (a1)
                jsr     (free_obj_vram_a1).l
update_andy_asteroid_restore_registers:  ; CODE XREF: update_andy_asteroid+26   j
                movem.l (sp)+,d0-d7/a0-a6
                rts
; End of function update_andy_asteroid


collision_with_asteroid:                             ; DATA XREF: ROM:000035E8   o
                                        ; ROM:00003628   o
                tst.b   (invincibility_timer).l
                bne.w   locret_2589DC
                clr.b   (a1)
                jsr     (free_obj_vram_a1).l
                move.w  OBJ_TUNNEL_DIST_OFFSET(a1),-(sp)
                move.w  OBJ_TUNNEL_ANGLE_OFFSET(a1),-(sp)
                lea     (object_collision_explosion).l,a6
                movea.l a1,a5
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  (sp)+,OBJ_TUNNEL_ANGLE_OFFSET(a5)
                move.w  (sp)+,OBJ_TUNNEL_DIST_OFFSET(a5)
                movea.l a5,a4
                move.w  #ASTEROID_SHARDS_DBF,d2
collision_with_asteroid_call_find_free_obj_slot_ad66:  ; CODE XREF: collision_with_asteroid+82   j
                jsr     (find_free_obj_slot_ad66).l
                bne.s   collision_with_asteroid_test_super_bubble_timer
                lea     (object_asteroid_shard).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                jsr     (random_function).l
                andi.w  #ASTEROID_SHARD_SPEED_MASK,d7
                addi.w  #ASTEROID_SHARD_SPEED_BASE,d7
                move.w  d7,d0
                move.w  OBJ_TUNNEL_ANGLE_OFFSET(a4),OBJ_TUNNEL_ANGLE_OFFSET(a5)
                move.w  OBJ_TUNNEL_DIST_OFFSET(a4),OBJ_TUNNEL_DIST_OFFSET(a5)
                jsr     (random_function).l
                andi.w  #RANDOM_11BIT_MASK,d7
                subi.w  #ASTEROID_ANGLE_BIAS,d7
                add.w   d7,OBJ_TUNNEL_ANGLE_OFFSET(a5)
                tst.w   d7
                bpl.s   collision_with_asteroid_write_hex18_a5_mem
                neg.w   d0
collision_with_asteroid_write_hex18_a5_mem:  ; CODE XREF: collision_with_asteroid+7A   j
                move.w  d0,OBJ_SPEED_X_OFFSET(a5)
                dbf     d2,collision_with_asteroid_call_find_free_obj_slot_ad66
collision_with_asteroid_test_super_bubble_timer:  ; CODE XREF: collision_with_asteroid+3C   j
                tst.w   (super_bubble_timer).l
                bne.s   collision_with_asteroid_test_sound_fx_enable
                tst.b   (sound_fx_enable).l
                beq.s   collision_with_asteroid_call_damage_jim_10_invul
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_RUMBLE_2).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
collision_with_asteroid_call_damage_jim_10_invul:  ; CODE XREF: collision_with_asteroid+94   j
                jsr     (damage_jim_10_invul).l
                move.b  #ANDY_ASTEROID_HIT_SPEED,(andy_flight_speed).l
                move.w  #ANDY_ASTEROID_HIT_ACTIVE_WORD,(andy_asteroid_hit_active).l
                clr.w   (andy_side_speed).l
                move.l  #anim_andy_asteroid_hit_1,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                move.w  (jim_tunnel_angle).l,d7
                subi.w  #ANDY_ASTEROID_HIT_ANGLE_START,d7
                cmpi.w  #ANDY_ASTEROID_HIT_ANGLE_WIDTH,d7
                bcs.s   locret_2589DC
                move.l  #anim_andy_asteroid_hit_2,(jim_anim_offset).l
locret_2589DC:                          ; CODE XREF: collision_with_asteroid+6   j
                                        ; collision_with_asteroid+EA   j
                rts
; ---------------------------------------------------------------------------
collision_with_asteroid_test_sound_fx_enable:  ; CODE XREF: collision_with_asteroid+8C   j
                tst.b   (sound_fx_enable).l
                beq.s   locret_258A00
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_DESTROY).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
locret_258A00:                          ; CODE XREF: collision_with_asteroid+FE   j
                rts
; End of function collision_with_asteroid
