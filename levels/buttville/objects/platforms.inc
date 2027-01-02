object_queen_butt_hazard:    dc.b OBJ_ID_QUEEN_HAZARD ; obj_id
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_0      ; sprite_attr
                dc.l anim_queen_butt_hazard         ; anim_address
                dc.b 5                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_FIRST_PASS_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_queen_butt_platform         ; update_proc
object_queen_butt_platform:    dc.b OBJ_ID_MOVING_PLATFORM ; obj_id
                                        ; DATA XREF: activity_init_queen_butt_arena:init_queen_butt_platform   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_INTERACT ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_0      ; sprite_attr
                dc.l anim_queen_butt_platform         ; anim_address
                dc.b 5                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_FIRST_PASS_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_queen_butt_platform         ; update_proc
object_moving_platform:    dc.b OBJ_ID_MOVING_PLATFORM ; obj_id
                                        ; DATA XREF: spawn_moving_platform+8   o
                                        ; spawn_moving_platform_right+8   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_INTERACT ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l moving_platform_cycle        ; move_script
                dc.w SAT_PALETTE_2      ; sprite_attr
                dc.l anim_moving_platform         ; anim_address
                dc.b 4                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_FIRST_PASS_KEEP_OFFSCREEN_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
