object_plasma_shot_id_86:    dc.b OBJ_ID_GENERIC     ; obj_id
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_plasma_shot   ; anim_address
                dc.b $B                 ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l apply_ropejumper_obj_delta_y         ; update_proc
object_plasma_shot:    dc.b OBJ_ID_PLASMA_SHOT ; obj_id
                                        ; DATA XREF: ROM:001AE1FE   o
                                        ; anim_jim_stand_plasma_horizontal+C   o ...
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_plasma_shot   ; anim_address
                dc.b $B                 ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l apply_ropejumper_obj_delta_y         ; update_proc
object_gunfire:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: anim_jim_stand_shoot_horizontal_loop+2   o
                                        ; ROM:001AE878   o ...
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_gunfire       ; anim_address
                dc.b 5                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l apply_ropejumper_obj_delta_y         ; update_proc
object_jim_gunfire_2:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: jim_fire+260   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_gunfire_2     ; anim_address
                dc.b 9                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_shell_casing:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: anim_jim_stand_shoot_horizontal_loop+24   o
                                        ; anim_jim_stand_shoot_down_loop+24   o ...
                dc.b 0                  ; health
                dc.b OBJ_GROUND_STOP_MASK ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l debris_launch_up        ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_shell_casing  ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_jim_shot_hitbox:    dc.b OBJ_ID_SHOT_HITBOX ; obj_id
                                        ; DATA XREF: jim_fire:select_jim_shot_hitbox   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b OBJ_DRAW_HIDDEN_MASK ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_air_part      ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_KEEP_OFFSCREEN_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l apply_ropejumper_obj_delta_y         ; update_proc
object_jim_plasma_hitbox:    dc.b OBJ_ID_SHOT_HITBOX ; obj_id
                                        ; DATA XREF: jim_fire+164   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b OBJ_DRAW_HIDDEN_MASK ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_air_part_2    ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_KEEP_OFFSCREEN_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l apply_ropejumper_obj_delta_y         ; update_proc
