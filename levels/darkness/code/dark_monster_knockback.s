dark_monster_knockback:                             ; CODE XREF: collision_with_dark_monster   p
                tst.b   (platform_type_under_jim).l
                bne.s   dark_monster_knockback_test_9_a1_mem
                move.l  #anim_jim_knockback,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
dark_monster_knockback_test_9_a1_mem:   ; CODE XREF: dark_monster_knockback+6   j
                tst.b   OBJ_FLIP_X_OFFSET(a1)
                bmi.s   dark_monster_knockback_set_jim_delta_x_speed_to_fa00
                move.w  #DARK_KNOCKBACK_RIGHT,(jim_delta_x_speed).l
                rts
; ---------------------------------------------------------------------------
dark_monster_knockback_set_jim_delta_x_speed_to_fa00:  ; CODE XREF: dark_monster_knockback+1C   j
                move.w  #DARK_KNOCKBACK_LEFT,(jim_delta_x_speed).l
                rts
; End of function dark_monster_knockback
