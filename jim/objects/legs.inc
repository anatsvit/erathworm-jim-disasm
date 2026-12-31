object_jim_legs:    dc.b $86                ; obj_id
                                        ; DATA XREF: collision_with_butt_crab_32+A6   o
                                        ; collision_with_water_monster+A0   o
                dc.b 0                  ; health
                dc.b $40                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_jim_legs      ; anim_address
                dc.b 6                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l check_fall_death_if_ropejumping         ; update_proc
