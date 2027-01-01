update_frog_anim:                             ; DATA XREF: ROM:object_frog   o
                move.w  (frog_anim_pos).l,d7
                lea     (frog_phase_anims).l,a6
                move.l  (a6,d7.w),d7
                move.l  d7,OBJ_ANIM_PTR_OFFSET(a1)
                rts
; End of function update_frog_anim


update_frog2_anim:                             ; DATA XREF: spawn_frog_2+C   o
                move.w  (frog2_anim_pos).l,d7
                lea     (frog2_phase_anims).l,a6
                move.l  (a6,d7.w),d7
                move.l  d7,OBJ_ANIM_PTR_OFFSET(a1)
                rts
; End of function update_frog2_anim


fire_to_frog_plasma_only:                             ; DATA XREF: ROM:000038D4   o
                tst.b   (is_current_gun_plasma).l
                beq.s   locret_252482
                jsr     (spawn_hit_effect).l
                clr.b   (a2)
                jsr     free_obj_vram_a2(pc)
                rts
; ---------------------------------------------------------------------------
locret_252482:                          ; CODE XREF: fire_to_frog_plasma_only+6   j
                rts
; End of function fire_to_frog_plasma_only


fire_to_frog:                             ; DATA XREF: ROM:000038D0   o
                jsr     (spawn_hit_effect).l
                tst.b   (is_current_gun_plasma).l
                beq.s   whip_to_frog
                clr.b   (a2)
                jsr     free_obj_vram_a2(pc)
                rts
; ---------------------------------------------------------------------------
whip_to_frog:                             ; CODE XREF: fire_to_frog+C   j
                                        ; DATA XREF: ROM:00003A0C   o
                clr.b   (a2)
                bsr.w   free_obj_vram_a2
locret_2524A0:                          ; DATA XREF: ROM:00003A10   o
                rts
; End of function fire_to_frog


collision_with_frog:                             ; DATA XREF: ROM:000036E8   o
                                        ; ROM:000036EC   o
                bsr.w   do_damage_from_enemy
                move.w  (jim_x).l,d7
                cmp.w   OBJ_X_OFFSET(a1),d7
                bcs.s   collision_with_frog_set_jim_delta_x_speed_to_fc00
                move.w  #KNOCKBACK_RIGHT,(jim_delta_x_speed).l
                rts
; ---------------------------------------------------------------------------
collision_with_frog_set_jim_delta_x_speed_to_fc00:  ; CODE XREF: collision_with_frog+E   j
                move.w  #KNOCKBACK_LEFT,(jim_delta_x_speed).l
                rts
; End of function collision_with_frog
