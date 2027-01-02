object_intestinal_wheel:    dc.b OBJ_ID_INTESTINAL_WHEEL ; obj_id
                                        ; DATA XREF: ROM:001AD67E   o
                                        ; try_spawn_intestinal_ball_or_wheel+3A   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_RESTORE_GROUND_STOP ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_2      ; sprite_attr
                dc.l anim_intestinal_wheel         ; anim_address
                dc.b 5                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_KEEP_OFFSCREEN_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_intestinal_wheel         ; update_proc
object_intestinal_ball:    dc.b OBJ_ID_INTESTINAL_BALL ; obj_id
                                        ; DATA XREF: try_spawn_intestinal_ball_or_wheel+2E   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_RESTORE_GROUND_STOP ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_2      ; sprite_attr
                dc.l anim_intestinal_ball         ; anim_address
                dc.b 3                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_KEEP_OFFSCREEN_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_intestinal_ball         ; update_proc
