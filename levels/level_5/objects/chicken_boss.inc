object_lever_chicken_boss:    dc.b OBJ_ID_LEVER_CHICKEN_BOSS ; obj_id
                                        ; DATA XREF: activity_start_chicken_boss+66   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_RESTORE  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_lever         ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b OBJ_FLIP_ON        ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_chicken_lever_needle_egg:    dc.b OBJ_ID_CHICKEN_LEVER_NEEDLE_EGG ; obj_id
                                        ; DATA XREF: whip_to_chicken_boss_lever+9C   o
                dc.b 0                  ; health
                dc.b OBJ_GROUND_STOP_MASK ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l needle_egg_fall        ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_egg_with_needles; anim_address
                dc.b 2                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_chicken_boss_egg:    dc.b OBJ_ID_CHICKEN_EGG ; obj_id
                                        ; DATA XREF: ROM:001A529E   o
                                        ; ROM:001A532A   o ...
                dc.b 0                  ; health
                dc.b OBJ_GROUND_STOP_MASK ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l chicken_egg_wait_for_ground        ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_chicken_egg   ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_chicken_egg_rocket:    dc.b OBJ_ID_CHICKEN_EGG ; obj_id
                                        ; DATA XREF: chicken_boss_launch_egg_rocket+48   o
                                        ; fire_to_chicken_fly_boss+5E   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l egg_rocket_move        ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_egg_stay      ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l set_egg_anim_by_direction         ; update_proc
object_chicken_boss_part:    dc.b OBJ_ID_CHICKEN_BOSS_PART ; obj_id
                                        ; DATA XREF: activity_start_chicken_boss:activity_start_chicken_boss_address_of_object_chicken_boss_part   o
                                        ; lvl5_chi_level_init:lvl5_chi_level_init_address_of_object_chicken_boss_part   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_2      ; sprite_attr
                dc.l chicken_boss_part_anim_01      ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_KEEP_OFFSCREEN_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_chicken_boss:    dc.b OBJ_ID_CHICKEN_BOSS ; obj_id
                                        ; DATA XREF: activity_start_chicken_boss+C2   o
                dc.b CHICKEN_BOSS_START_HP ; health
                dc.b OBJ_FLAGS_RESTORE_GROUND_STOP ; obj_flags
                dc.b OBJ_DRAW_HIDDEN_MASK ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l chicken_boss_start        ; move_script
                dc.w SAT_PALETTE_2      ; sprite_attr
                dc.l anim_chicken_boss_hitbox    ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_KEEP_OFFSCREEN_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_chicken_boss         ; update_proc
