obj_submarine: dc.b OBJ_ID_SUBMARINE   ; obj_id
                                        ; DATA XREF: spawn_submarine+2E   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_RESTORE_INTERACT ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_1      ; sprite_attr
                dc.l anim_submarine_damage_0     ; anim_address
                dc.b $1C                ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_FIRST_PASS_SUB_CLEANUP_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
obj_submarine_turbine: dc.b OBJ_ID_SUB_TURBINE_LEFT ; obj_id
                                        ; DATA XREF: spawn_submarine+B6   o
                                        ; spawn_submarine+EA   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_1      ; sprite_attr
                dc.l anim_submarine_turbine_0F     ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_FIRST_PASS_SUB_CLEANUP_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
obj_submarine_air: dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: spawn_submarine+52   o
                                        ; spawn_submarine+82   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_1      ; sprite_attr
                dc.l anim_submarine_air_00 ; anim_address
                dc.b 1                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_FIRST_PASS_SUB_CLEANUP_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
