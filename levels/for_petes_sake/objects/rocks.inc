object_small_skyrock:    dc.b OBJ_ID_SMALL_SKYROCK ; obj_id
                                        ; DATA XREF: pete_level_events+3A   o
                                        ; pete_level_events+4E   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_SKIP_FALL_GROUND_STOP ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l pete_small_rock_fall        ; move_script
                dc.w SAT_PALETTE_0      ; sprite_attr
                dc.l anim_small_skyrock     ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_pete_medium_rock:    dc.b OBJ_ID_PETE_MEDIUM_ROCK ; obj_id
                                        ; DATA XREF: pete_level_events+5A   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_SKIP_FALL_GROUND_STOP ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l pete_medium_rock_fall        ; move_script
                dc.w SAT_PALETTE_0      ; sprite_attr
                dc.l anim_rock_2        ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_big_skyrock:    dc.b OBJ_ID_BIG_SKYROCK ; obj_id
                                        ; DATA XREF: pete_level_events+66   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_SKIP_FALL_GROUND_STOP ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l pete_large_rock_fall        ; move_script
                dc.w SAT_PALETTE_0      ; sprite_attr
                dc.l anim_big_skyrock   ; anim_address
                dc.b 9                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
