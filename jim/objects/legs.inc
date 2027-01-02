object_jim_legs:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: collision_with_butt_crab_32+A6   o
                                        ; collision_with_water_monster+A0   o
                dc.b 0                  ; health
                dc.b OBJ_GRAVITY_MASK   ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_jim_legs      ; anim_address
                dc.b 6                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_KEEP_OFFSCREEN_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l check_fall_death_if_ropejumping         ; update_proc
