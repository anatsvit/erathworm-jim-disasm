scmd_0E_jim_default_anim:                             ; CODE XREF: apply_jim_velocity_and_drag+11A   p
                                        ; andy_control_rocket+27C   p
                                        ; DATA XREF: ...
                clr.b   (jim_state).l
                clr.b   (jim_idle_anim_delay).l
                tst.b   (is_continue_screen).l
                beq.s   scmd_0e_jim_default_anim_test_is_jim_sliding
                lea     (anim_jim_idle).l,a2
                move.b  #4,(jim_state).l
                rts
; ---------------------------------------------------------------------------
scmd_0e_jim_default_anim_test_is_jim_sliding:  ; CODE XREF: scmd_0E_jim_default_anim+12   j
                tst.b   (is_jim_sliding).l
                beq.s   scmd_0e_jim_default_anim_compare_jim_ride_obj_id_with_hex5f
                lea     (anim_jim_slope_slide).l,a2
                move.b  #9,(jim_state).l
                tst.b   (is_jim_upping).l
                beq.s   locret_2497C2
                lea     (anim_jim_slope_climb).l,a2
                move.b  #$A,(jim_state).l
locret_2497C2:                          ; CODE XREF: scmd_0E_jim_default_anim+40   j
                rts
; ---------------------------------------------------------------------------
scmd_0e_jim_default_anim_compare_jim_ride_obj_id_with_hex5f:  ; CODE XREF: scmd_0E_jim_default_anim+2A   j
                cmpi.b  #$5F,(jim_ride_obj_id).l ; '_'
                beq.s   scmd_0e_jim_default_anim_address_of_anim_jim_zipline_tandem_pulley_hang
                cmpi.b  #$5E,(jim_ride_obj_id).l ; '^'
                bne.s   scmd_0e_jim_default_anim_test_is_jim_on_chain
scmd_0e_jim_default_anim_address_of_anim_jim_zipline_tandem_pulley_hang:  ; CODE XREF: scmd_0E_jim_default_anim+5A   j
                lea     (anim_jim_zipline_tandem_pulley_hang).l,a2
                move.b  #$21,(jim_state).l ; '!'
                rts
; ---------------------------------------------------------------------------
scmd_0e_jim_default_anim_test_is_jim_on_chain:  ; CODE XREF: scmd_0E_jim_default_anim+64   j
                tst.b   (is_jim_on_chain).l
                beq.s   scmd_0e_jim_default_anim_test_platform_type_under_jim
                lea     (anim_jim_chain_idle).l,a2
                move.b  #1,(jim_state).l
                rts
; ---------------------------------------------------------------------------
scmd_0e_jim_default_anim_test_platform_type_under_jim:  ; CODE XREF: scmd_0E_jim_default_anim+7C   j
                tst.b   (platform_type_under_jim).l
                beq.w   scmd_0e_jim_default_anim_compare_selectedleveloption_with_hexb
                tst.b   (jim_walking_direction).l
                beq.s   scmd_0e_jim_default_anim_test_is_jim_crouching
                lea     (anim_jim_run).l,a2
                move.b  #8,(jim_state).l
                rts
; ---------------------------------------------------------------------------
scmd_0e_jim_default_anim_test_is_jim_crouching:  ; CODE XREF: scmd_0E_jim_default_anim+9E   j
                tst.b   (is_jim_crouching).l
                beq.w   scmd_0e_jim_default_anim_test_is_jim_ropejumper
                tst.b   (naked_worm_enable).l
                bne.s   select_naked_worm_crouch_loop
                lea     (anim_jim_crouch_loop).l,a2
                move.b  #$23,(jim_state).l ; '#'
                rts
; ---------------------------------------------------------------------------
select_naked_worm_crouch_loop:                             ; CODE XREF: scmd_0E_jim_default_anim+C0   j
                lea     (anim_naked_worm_crouch_loop).l,a2
                move.b  #$23,(jim_state).l ; '#'
                rts
; ---------------------------------------------------------------------------
scmd_0e_jim_default_anim_test_is_jim_ropejumper:  ; CODE XREF: scmd_0E_jim_default_anim+B6   j
                tst.b   (is_jim_ropejumper).l
                beq.s   scmd_0e_jim_default_anim_address_of_anim_jim_idle
                lea     (anim_jim_ropejumper).l,a2
                move.b  #0,(jim_state).l
                rts
; ---------------------------------------------------------------------------
scmd_0e_jim_default_anim_address_of_anim_jim_idle:  ; CODE XREF: scmd_0E_jim_default_anim+E8   j
                lea     (anim_jim_idle).l,a2
                move.b  #4,(jim_state).l
                tst.b   (naked_worm_enable).l
                beq.s   locret_249890
                lea     (anim_naked_worm_idle).l,a2
                move.b  #4,(jim_state).l
locret_249890:                          ; CODE XREF: scmd_0E_jim_default_anim+10E   j
                rts
; ---------------------------------------------------------------------------
scmd_0e_jim_default_anim_compare_selectedleveloption_with_hexb:  ; CODE XREF: scmd_0E_jim_default_anim+94   j
                cmpi.b  #$B,(selectedLevelOption).l
                bne.s   scmd_0e_jim_default_anim_address_of_anim_jim_airborne_transition
                lea     (anim_jim_chicken_boss_hit_spin).l,a2
                move.b  #$10,(jim_state).l
                rts
; ---------------------------------------------------------------------------
scmd_0e_jim_default_anim_address_of_anim_jim_airborne_transition:  ; CODE XREF: scmd_0E_jim_default_anim+128   j
                lea     (anim_jim_airborne_transition).l,a2
                move.b  #3,(jim_state).l
                tst.b   (naked_worm_enable).l
                beq.s   locret_2498D0
                lea     (anim_naked_worm_fall).l,a2
                move.b  #3,(jim_state).l
locret_2498D0:                          ; CODE XREF: scmd_0E_jim_default_anim+14E   j
                rts
; End of function scmd_0E_jim_default_anim
