object_bomb:    dc.b $86                ; obj_id
                                        ; DATA XREF: fire_to_chicken_fly_boss+78   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l bomb_flight_loop        ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_bomb_2         ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_chicken_boss_flying:    dc.b $27                ; obj_id
                                        ; DATA XREF: lvl5_chi_level_init+44   o
                dc.b $13                ; health
                dc.b 0                  ; obj_flags
                dc.b $20                ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l flying_chicken_boss_start        ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_chicken_boss_flying_hitbox         ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_chicken_boss         ; update_proc
