collision_with_sphere_electro:                             ; DATA XREF: ROM:00003770   o
                tst.w   (jim_y_speed).l
                bmi.s   locret_253052
                tst.b   (platform_type_under_jim).l
                beq.s   locret_253052
                move.b  #$86,(a1)
                move.l  #anim_sphere_electro_cooldown,$20(a1)
                clr.b   $37(a1)
                jsr     (find_free_obj_slot_ad06).l
                bne.s   locret_253052
                lea     (object_sphere_electro_zap).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  2(a1),2(a5)
                move.w  4(a1),4(a5)
locret_253052:                          ; CODE XREF: collision_with_sphere_electro+6   j
                                        ; collision_with_sphere_electro+E   j ...
                rts
; End of function collision_with_sphere_electro


collision_with_sphere_electro_zap:                             ; DATA XREF: ROM:00003774   o
                tst.w   (jim_y_speed).l
                bmi.s   locret_253068
                tst.b   (platform_type_under_jim).l
                beq.s   locret_253068
                jsr     apply_electric_shock_to_jim(pc)
locret_253068:                          ; CODE XREF: collision_with_sphere_electro_zap+6   j
                                        ; collision_with_sphere_electro_zap+E   j
                rts
; End of function collision_with_sphere_electro_zap


collision_with_electrical_charge:                             ; DATA XREF: ROM:00003778   o
                tst.b   (is_chain_activity_under_jim).l
                bne.w   collision_with_electrical_charge_set_is_jim_jumping
                tst.w   (jim_y_speed).l
                bmi.s   locret_253088
                tst.b   (platform_type_under_jim).l
                beq.s   locret_253088
                jsr     apply_electric_shock_to_jim(pc)
locret_253088:                          ; CODE XREF: collision_with_electrical_charge+10   j
                                        ; collision_with_electrical_charge+18   j
                rts
; ---------------------------------------------------------------------------
collision_with_electrical_charge_set_is_jim_jumping:  ; CODE XREF: collision_with_electrical_charge+6   j
                st      (is_jim_jumping).l
                move.w  #1,(jim_y_speed).l
                jsr     apply_electric_shock_to_jim(pc)
                move.b  #$E,(jim_state).l
                move.l  #anim_jim_electric_shock_body,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                rts
; End of function collision_with_electrical_charge
